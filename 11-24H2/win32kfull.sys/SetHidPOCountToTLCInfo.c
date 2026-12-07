/*
 * XREFs of ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 * Callers:
 *     ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     FreeHidTLCInfo
 */

void __fastcall SetHidPOCountToTLCInfo(__int64 a1, int a2, int a3)
{
  __int16 v5; // r14
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  _BOOL8 v9; // rsi
  _QWORD *v10; // rcx
  _QWORD *v11; // rdi

  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  v8 = 0LL;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v8 = UserSessionState + 96;
    RIMLockExclusive(UserSessionState + 96);
  }
  v9 = a3 && !a2;
  v11 = *(_QWORD **)(W32GetUserSessionState(v7) + 184);
  while ( v11 != (_QWORD *)(W32GetUserSessionState(v10) + 184) )
  {
    v10 = v11;
    v11 = (_QWORD *)*v11;
    if ( *((_WORD *)v10 + 8) == v5 )
    {
      *((_DWORD *)v10 + 8) = a2;
      if ( v9 && !(a2 | *((_DWORD *)v10 + 5) | *((_DWORD *)v10 + 6) | *((_DWORD *)v10 + 9)) )
      {
        FreeHidTLCInfo(v10, a2 | *((_DWORD *)v10 + 5) | (unsigned int)(*((_DWORD *)v10 + 6) | *((_DWORD *)v10 + 9)));
      }
    }
  }
  if ( v8 )
  {
    RIMUnlockExclusive(v8);
  }
}
