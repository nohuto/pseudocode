/*
 * XREFs of ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callers:
 *     NtUserSetProcessDpiAwarenessContext
 * Callees:
 *     _guard_dispatch_icall
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateSharedHandleNoRip
 */

void __fastcall UpdateWindowTreeDpiAwareness(struct tagPROCESSINFO *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD, __int64); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rsi
  _QWORD *v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r12
  __int64 v28; // rbp
  __int64 v29; // rbx
  int (*v30)(void); // rax
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  void (__fastcall *v36)(__int64, __int64); // rax
  __int64 (__fastcall *v37)(__int64, __int64, _QWORD, __int64); // [rsp+60h] [rbp+18h]

  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3992LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v10 = BuildHwndList((__int64)a2, v7, v8, v9);
      v15 = (__int64)v10;
      if ( v10 )
      {
        v16 = (_QWORD *)((char *)v10 + 32);
        v17 = *((_QWORD *)v10 + 4);
        if ( v17 != 1 )
        {
          v37 = v10;
          do
          {
            PsGetCurrentThreadWin32Thread(v12);
            v12 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 21056);
            if ( (unsigned __int64)(unsigned __int16)v17 < *(_QWORD *)(v12 + 8) )
            {
              UserSessionState = W32GetUserSessionState(v12, v11);
              v23 = *(_DWORD *)(W32GetUserSessionState(v22, v21) + 21080) * (unsigned int)(unsigned __int16)v17;
              v24 = v23 + *(_QWORD *)(UserSessionState + 21072);
              v26 = W32GetUserSessionState(v23, v25);
              LOWORD(v17) = WORD1(v17) & 0x7FFF;
              v27 = *(_QWORD *)(v26 + 21016);
              v12 = (unsigned int)((v24 - *(_QWORD *)(v26 + 21072)) >> 5);
              v28 = 5 * v12;
              if ( ((WORD1(v17) & 0x7FFF) == *(_WORD *)(v24 + 26)
                 || (_WORD)v17 == 0x7FFF
                 || !(_WORD)v17 && PsGetCurrentProcessWow64Process())
                && (*(_BYTE *)(v24 + 25) & 1) == 0
                && *(_BYTE *)(v24 + 24) == 1 )
              {
                v29 = *(_QWORD *)(v27 + 8 * v28);
                if ( v29 )
                {
                  v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 48);
                  v30 = *(int (**)(void))(v12 + 4008);
                  if ( v30 )
                  {
                    if ( v30() >= 0 && *(struct tagPROCESSINFO **)(*(_QWORD *)(v29 + 16) + 464LL) == a1 )
                    {
                      *(_DWORD *)(*(_QWORD *)(v29 + 40) + 288LL) = *((_DWORD *)a1 + 67);
                      v31 = HMValidateSharedHandleNoRip(*(_QWORD *)(*(_QWORD *)(v29 + 40) + 256LL), v11, v13);
                      v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 48);
                      v36 = *(void (__fastcall **)(__int64, __int64))(v11 + 4016);
                      if ( v36 )
                      {
                        v36(v29, v31);
                      }
                    }
                  }
                }
              }
            }
            v17 = *++v16;
          }
          while ( *v16 != 1LL );
          v15 = (__int64)v37;
        }
        FreeHwndList(v15, v11, v13, v14);
      }
    }
  }
}
