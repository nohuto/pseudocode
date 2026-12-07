/*
 * XREFs of GuessMonitorOverrideForCoordinateConversions
 * Callers:
 *     NtUserClipCursor
 *     NtUserGetClipCursor
 *     NtUserLockCursor
 * Callees:
 *     _guard_dispatch_icall
 *     HMValidateSharedHandleNoRip
 */

__int64 __fastcall GuessMonitorOverrideForCoordinateConversions(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  _DWORD **v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 (__fastcall *v16)(__int64 *, __int64); // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp+8h] BYREF

  v21 = a1;
  v4 = a2;
  v5 = 0LL;
  v7 = *(_DWORD ***)(W32GetUserSessionState(a1, a2) + 44480);
  if ( **v7 > 1u )
  {
    v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 3936LL);
    if ( v11 )
    {
      if ( v11() >= 0 )
      {
        v16 = *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15)
                                                                       + 48)
                                                           + 3944LL);
        if ( v16 )
        {
          v18 = 18LL;
          if ( !a3 )
          {
            v18 = v4;
          }
          v19 = v16(&v21, v18);
        }
        else
        {
          v19 = 0LL;
        }
        if ( v19 )
        {
          v20 = *(_QWORD *)(v19 + 40);
          if ( (((unsigned __int16)(v4 >> 8) ^ (unsigned __int16)(*(_DWORD *)(v20 + 288) >> 8)) & 0x1FF) == 0 )
          {
            return HMValidateSharedHandleNoRip(*(_QWORD *)(v20 + 256), 511LL, v17);
          }
        }
      }
    }
  }
  return v5;
}
