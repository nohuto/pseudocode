/*
 * XREFs of AllocateAndLinkHidTLCInfo
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AllocateAndLinkHidTLCInfo(__int64 a1, __int16 a2)
{
  __int16 v3; // bp
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *i; // rsi

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  v5 = 0LL;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v5 = UserSessionState + 96;
    RIMLockExclusive(UserSessionState + 96);
  }
  v6 = Win32AllocPoolZInit(48LL, 1416131413LL);
  v8 = v6;
  if ( v6 )
  {
    *(_WORD *)(v6 + 16) = v3;
    *(_WORD *)(v6 + 18) = a2;
    v9 = W32GetUserSessionState(v7) + 184;
    v10 = *(_QWORD *)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v8 = v10;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *(_QWORD *)v9 = v8;
    for ( i = *(__int64 **)(W32GetUserSessionState(v10) + 200);
          i != (__int64 *)(W32GetUserSessionState(v11) + 200);
          i = (__int64 *)*i )
    {
      if ( *((_WORD *)i + 8) == v3 )
      {
        *(_DWORD *)(v8 + 32) = *((_DWORD *)i + 5);
        break;
      }
    }
    if ( v5 )
    {
      RIMUnlockExclusive(v5);
    }
    return v8;
  }
  else
  {
    if ( v5 )
    {
      RIMUnlockExclusive(v5);
    }
    return 0LL;
  }
}
