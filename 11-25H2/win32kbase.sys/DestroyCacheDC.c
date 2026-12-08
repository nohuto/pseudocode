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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // edi
  int v13; // eax
  int v14; // edi
  unsigned __int64 v15; // rcx
  struct HOBJ__ *v16; // rcx
  struct HOBJ__ *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  __int64 UserSessionState; // rax
  __int64 v29; // r10
  _QWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 CurrentProcessWin32Process; // rax

  i = Buffer;
  v6 = 0;
  v7 = 0;
  if ( !Buffer )
  {
    W32GetUserSessionState(0LL, a2, a3);
    GreLockVisRgn();
    v7 = 1;
    Buffer = *(_QWORD **)(W32GetUserSessionState(v9, v8, v10) + 44480);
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
    W32GetUserSessionState(Buffer, a2, a3);
    GreUnlockVisRgn();
    return 0LL;
  }
  v12 = *((_DWORD *)i + 12);
  v13 = v12 | 0x400000;
  v14 = v12 & 0x400000;
  *((_DWORD *)i + 12) = v13;
  if ( (v13 & 0x40000) == 0 )
  {
    v15 = i[3];
    if ( v15 > 2 )
    {
      GreMarkDeletableRgn(v15);
    }
    DeleteMaybeSpecialRgn((struct HOBJ__ *)i[3], a2, a3, a4);
    i[3] = 0LL;
  }
  v16 = (struct HOBJ__ *)i[4];
  if ( v16 )
  {
    GreDeleteObject(v16, a2, a3, a4);
    i[4] = 0LL;
  }
  v17 = (struct HOBJ__ *)i[5];
  if ( v17 )
  {
    GreDeleteObject(v17, a2, a3, a4);
    i[5] = 0LL;
  }
  if ( !(unsigned int)GreSetDCOwnerEx((struct HOBJ__ *)i[2], 2147483650LL, 1LL, 0LL) )
  {
    goto LABEL_35;
  }
  if ( (i[6] & 0x4000) != 0 )
  {
    if ( !v14 && !i[12] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2107);
    }
    if ( (int)IsGreSelectRedirectionBitmapSupported(v19, v18, v20, v21) >= 0 )
    {
      GreSelectRedirectionBitmap(i[2], 0LL, v22, v23);
    }
    *((_DWORD *)i + 12) &= ~0x4000u;
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
  }
  if ( !(unsigned int)GrepDeleteDC((HDC)i[2], 0x400000LL, v20, v21) )
  {
    GreSetDCOwnerEx((struct HOBJ__ *)i[2], 2147483666LL, 1LL, 0LL);
LABEL_35:
    tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
    tagDCE::SetPwndClip((tagDCE *)i, 0LL);
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
    v34 = i[2];
    i[9] = 0LL;
    GreMarkPendingDestroyDC(v34, v35, v36, v37);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v38);
    if ( CurrentProcessWin32Process )
    {
      v32 = -*(_QWORD *)CurrentProcessWin32Process;
      v31 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v31;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 12) |= 0x200u;
    goto LABEL_38;
  }
  v27 = *((_DWORD *)i + 12);
  if ( (v27 & 2) != 0 && (v27 & 0x1000) == 0 )
  {
    UserSessionState = W32GetUserSessionState(v25, v24, v26);
    --*(_DWORD *)(UserSessionState + 20844);
  }
  tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
  tagDCE::SetPwndClip((tagDCE *)i, 0LL);
  tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
  v29 = *i;
  if ( (_QWORD *)*i != i )
  {
    if ( *(_QWORD **)(v29 + 8) != i || (v30 = (_QWORD *)i[1], (_QWORD *)*v30 != i) )
    {
      __fastfail(3u);
    }
    *v30 = v29;
    *(_QWORD *)(v29 + 8) = v30;
  }
  GreDeleteFastMutex((char *)i);
  v6 = 1;
LABEL_38:
  if ( v7 )
  {
    W32GetUserSessionState(v32, v31, v33);
    GreUnlockVisRgn();
  }
  return v6;
}
