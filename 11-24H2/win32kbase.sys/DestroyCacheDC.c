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

__int64 __fastcall DestroyCacheDC(_QWORD *Buffer, __int64 a2, __int64 a3)
{
  _QWORD *i; // rbx
  unsigned int v5; // esi
  int v6; // ebp
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  int v13; // edi
  int v14; // eax
  int v15; // edi
  unsigned __int64 v16; // rcx
  struct HOBJ__ *v17; // rcx
  struct HOBJ__ *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r10
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v32; // rax

  i = Buffer;
  v5 = 0;
  v6 = 0;
  if ( !Buffer )
  {
    UserSessionState = W32GetUserSessionState(0LL, a2, a3);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v6 = 1;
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
    v11 = W32GetUserSessionState(Buffer, a2, a3);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 48LL));
    return 0LL;
  }
  v13 = *((_DWORD *)i + 12);
  v14 = v13 | 0x400000;
  v15 = v13 & 0x400000;
  *((_DWORD *)i + 12) = v14;
  if ( (v14 & 0x40000) == 0 )
  {
    v16 = i[3];
    if ( v16 > 2 )
    {
      GreMarkDeletableRgn(v16);
    }
    DeleteMaybeSpecialRgn((struct HOBJ__ *)i[3]);
    i[3] = 0LL;
  }
  v17 = (struct HOBJ__ *)i[4];
  if ( v17 )
  {
    GreDeleteObject(v17);
    i[4] = 0LL;
  }
  v18 = (struct HOBJ__ *)i[5];
  if ( v18 )
  {
    GreDeleteObject(v18);
    i[5] = 0LL;
  }
  if ( !(unsigned int)GreSetDCOwnerEx((struct HOBJ__ *)i[2], -2147483646, 1, 0) )
  {
    goto LABEL_35;
  }
  if ( (i[6] & 0x4000) != 0 )
  {
    if ( !v15 && !i[12] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2107);
    }
    if ( (int)IsGreSelectRedirectionBitmapSupported() >= 0 )
    {
      GreSelectRedirectionBitmap(i[2], 0LL);
    }
    *((_DWORD *)i + 12) &= ~0x4000u;
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
  }
  if ( !(unsigned int)GrepDeleteDC((HDC)i[2]) )
  {
    GreSetDCOwnerEx((struct HOBJ__ *)i[2], -2147483630, 1, 0);
LABEL_35:
    tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
    tagDCE::SetPwndClip((tagDCE *)i, 0LL);
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
    v29 = i[2];
    i[9] = 0LL;
    GreMarkPendingDestroyDC(v29);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v30);
    if ( CurrentProcessWin32Process )
    {
      v27 = -*(_QWORD *)CurrentProcessWin32Process;
      v26 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v26;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 12) |= 0x200u;
    goto LABEL_38;
  }
  v22 = *((_DWORD *)i + 12);
  if ( (v22 & 2) != 0 && (v22 & 0x1000) == 0 )
  {
    v23 = W32GetUserSessionState(v20, v19, v21);
    --*(_DWORD *)(v23 + 20844);
  }
  tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
  tagDCE::SetPwndClip((tagDCE *)i, 0LL);
  tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
  v24 = *i;
  if ( (_QWORD *)*i != i )
  {
    if ( *(_QWORD **)(v24 + 8) != i || (v25 = (_QWORD *)i[1], (_QWORD *)*v25 != i) )
    {
      __fastfail(3u);
    }
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
  }
  GreDeleteFastMutex((char *)i);
  v5 = 1;
LABEL_38:
  if ( v6 )
  {
    v32 = W32GetUserSessionState(v27, v26, v28);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v32 + 44480) + 48LL));
  }
  return v5;
}
