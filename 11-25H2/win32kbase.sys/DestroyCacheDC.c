/*
 * XREFs of DestroyCacheDC
 * Callers:
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     _GetDCEx
 *     DelayedDestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     ReleaseCacheDC
 * Callees:
 *     ?SetPwndClip@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndOrg@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     DeleteMaybeSpecialRgn
 *     GreDeleteFastMutex
 *     GreDeleteObject
 *     GreLockVisRgn
 *     GreMarkDeletableRgn
 *     GreMarkPendingDestroyDC
 *     GrepDeleteDC
 *     GreSelectRedirectionBitmap
 *     GreSetDCOwnerEx
 *     GreUnlockVisRgn
 *     IsGreSelectRedirectionBitmapSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall DestroyCacheDC(_QWORD *Buffer, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *i; // rbx
  unsigned int v6; // esi
  int v7; // ebp
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  int v14; // edi
  int v15; // eax
  int v16; // edi
  unsigned __int64 v17; // rcx
  struct HOBJ__ *v18; // rcx
  struct HOBJ__ *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // r10
  _QWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v42; // rax

  i = Buffer;
  v6 = 0;
  v7 = 0;
  if ( !Buffer )
  {
    UserSessionState = W32GetUserSessionState(0LL, a2, a3);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v7 = 1;
    Buffer = *(_QWORD **)(W32GetUserSessionState(v10, v9, v11) + 44480);
    for ( i = (_QWORD *)Buffer[3]; ; i = (_QWORD *)*i )
    {
      Buffer = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(Buffer, a2, a3) + 44480) + 24LL);
      if ( i == Buffer )
      {
        break;
      }
      if ( i[2] == a2 )
      {
        goto LABEL_7;
      }
    }
    goto LABEL_6;
  }
LABEL_7:
  if ( !i )
  {
LABEL_6:
    v12 = W32GetUserSessionState(Buffer, a2, a3);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v12 + 44480) + 48LL));
    return 0LL;
  }
  v14 = *((_DWORD *)i + 12);
  v15 = v14 | 0x400000;
  v16 = v14 & 0x400000;
  *((_DWORD *)i + 12) = v15;
  if ( (v15 & 0x40000) == 0 )
  {
    v17 = i[3];
    if ( v17 > 2 )
    {
      GreMarkDeletableRgn(v17);
    }
    DeleteMaybeSpecialRgn((struct HOBJ__ *)i[3], a2, a3, a4);
    i[3] = 0LL;
  }
  v18 = (struct HOBJ__ *)i[4];
  if ( v18 )
  {
    GreDeleteObject(v18, a2, a3, a4);
    i[4] = 0LL;
  }
  v19 = (struct HOBJ__ *)i[5];
  if ( v19 )
  {
    GreDeleteObject(v19, a2, a3, a4);
    i[5] = 0LL;
  }
  if ( !(unsigned int)GreSetDCOwnerEx((struct HOBJ__ *)i[2], 2147483650LL, 1LL, 0LL) )
  {
    goto LABEL_35;
  }
  if ( (i[6] & 0x4000) != 0 )
  {
    if ( !v16 && !i[12] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2107);
    }
    if ( (int)IsGreSelectRedirectionBitmapSupported(v21, v20, v22, v23) >= 0 )
    {
      GreSelectRedirectionBitmap(i[2], 0LL, v24, v25);
    }
    *((_DWORD *)i + 12) &= ~0x4000u;
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
  }
  if ( !(unsigned int)GrepDeleteDC((HDC)i[2], 0x400000LL, v22, v23) )
  {
    GreSetDCOwnerEx((struct HOBJ__ *)i[2], 2147483666LL, 1LL, 0LL);
LABEL_35:
    tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
    tagDCE::SetPwndClip((tagDCE *)i, 0LL);
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
    v36 = i[2];
    i[9] = 0LL;
    GreMarkPendingDestroyDC(v36, v37, v38, v39);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v40);
    if ( CurrentProcessWin32Process )
    {
      v34 = -*(_QWORD *)CurrentProcessWin32Process;
      v33 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v33;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 12) |= 0x200u;
    goto LABEL_38;
  }
  v29 = *((_DWORD *)i + 12);
  if ( (v29 & 2) != 0 && (v29 & 0x1000) == 0 )
  {
    v30 = W32GetUserSessionState(v27, v26, v28);
    --*(_DWORD *)(v30 + 20844);
  }
  tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
  tagDCE::SetPwndClip((tagDCE *)i, 0LL);
  tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
  v31 = *i;
  if ( (_QWORD *)*i != i )
  {
    if ( *(_QWORD **)(v31 + 8) != i || (v32 = (_QWORD *)i[1], (_QWORD *)*v32 != i) )
    {
      __fastfail(3u);
    }
    *v32 = v31;
    *(_QWORD *)(v31 + 8) = v32;
  }
  GreDeleteFastMutex((char *)i);
  v6 = 1;
LABEL_38:
  if ( v7 )
  {
    v42 = W32GetUserSessionState(v34, v33, v35);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v42 + 44480) + 48LL));
  }
  return v6;
}
