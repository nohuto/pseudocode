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
  __int64 v10; // rax
  int v12; // edi
  int v13; // eax
  int v14; // edi
  unsigned __int64 v15; // rcx
  struct HOBJ__ *v16; // rcx
  struct HOBJ__ *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r10
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v29; // rax

  i = Buffer;
  v5 = 0;
  v6 = 0;
  if ( !Buffer )
  {
    UserSessionState = W32GetUserSessionState(0LL, a2);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v6 = 1;
    Buffer = *(_QWORD **)(W32GetUserSessionState(v9, v8) + 44480);
    for ( i = (_QWORD *)Buffer[3]; ; i = (_QWORD *)*i )
    {
      Buffer = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(Buffer, a2) + 44480) + 24LL);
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
    v10 = W32GetUserSessionState(Buffer, a2);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v10 + 44480) + 48LL));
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
    DeleteMaybeSpecialRgn((struct HOBJ__ *)i[3]);
    i[3] = 0LL;
  }
  v16 = (struct HOBJ__ *)i[4];
  if ( v16 )
  {
    GreDeleteObject(v16);
    i[4] = 0LL;
  }
  v17 = (struct HOBJ__ *)i[5];
  if ( v17 )
  {
    GreDeleteObject(v17);
    i[5] = 0LL;
  }
  if ( !(unsigned int)GreSetDCOwnerEx((struct HOBJ__ *)i[2], -2147483646, 1, 0) )
  {
    goto LABEL_35;
  }
  if ( (i[6] & 0x4000) != 0 )
  {
    if ( !v14 && !i[12] )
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
  if ( !(unsigned int)GrepDeleteDC((HDC)i[2], 0x400000u) )
  {
    GreSetDCOwnerEx((struct HOBJ__ *)i[2], -2147483630, 1, 0);
LABEL_35:
    tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
    tagDCE::SetPwndClip((tagDCE *)i, 0LL);
    tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
    v26 = i[2];
    i[9] = 0LL;
    GreMarkPendingDestroyDC(v26);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v27);
    if ( CurrentProcessWin32Process )
    {
      v25 = -*(_QWORD *)CurrentProcessWin32Process;
      v24 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v24;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 12) |= 0x200u;
    goto LABEL_38;
  }
  v20 = *((_DWORD *)i + 12);
  if ( (v20 & 2) != 0 && (v20 & 0x1000) == 0 )
  {
    v21 = W32GetUserSessionState(v19, v18);
    --*(_DWORD *)(v21 + 20844);
  }
  tagDCE::SetPwndOrg((tagDCE *)i, 0LL);
  tagDCE::SetPwndClip((tagDCE *)i, 0LL);
  tagDCE::SetPwndRedirect((tagDCE *)i, 0LL);
  v22 = *i;
  if ( (_QWORD *)*i != i )
  {
    if ( *(_QWORD **)(v22 + 8) != i || (v23 = (_QWORD *)i[1], (_QWORD *)*v23 != i) )
    {
      __fastfail(3u);
    }
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
  }
  GreDeleteFastMutex((char *)i);
  v5 = 1;
LABEL_38:
  if ( v6 )
  {
    v29 = W32GetUserSessionState(v25, v24);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v29 + 44480) + 48LL));
  }
  return v5;
}
