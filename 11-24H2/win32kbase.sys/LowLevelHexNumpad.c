/*
 * XREFs of ?LowLevelHexNumpad@@YAXGEHG@Z
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall LowLevelHexNumpad(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  unsigned int v5; // ebp
  int v6; // ebx
  __int64 v7; // r14
  char *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // al
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int16 v21; // di
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int16 v28; // r15
  unsigned int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  unsigned int v38; // ebx
  int (*v39)(void); // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int (__fastcall *v44)(_QWORD, _QWORD); // rax

  v5 = (unsigned __int8)a2;
  v6 = a3;
  v7 = (unsigned __int16)a1;
  v8 = (char *)(W32GetUserSessionState(a1, a2, a3) + 15728);
  if ( (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15360) & 0x10) == 0 )
  {
    v15 = *v8;
    if ( (*v8 & 1) == 0 )
    {
      return;
    }
    goto LABEL_3;
  }
  if ( !v6 )
  {
    v15 = *v8;
    if ( (*v8 & 1) != 0 || (_DWORD)v7 == 78 || (_DWORD)v7 == 83 )
    {
      if ( (a4 & 0x100) != 0 )
      {
LABEL_3:
        *v8 = v15 & 0xFE;
        return;
      }
      v16 = *(_BYTE *)(W32GetUserSessionState(v13, v12, v14) + 15360) & 0x10;
      LOBYTE(v20) = *(_BYTE *)(W32GetUserSessionState(v18, v17, v19) + 15360) & 1;
      v21 = (unsigned __int8)v20;
      UserSessionState = W32GetUserSessionState(v20, v22, v23);
      v27 = 65526LL;
      v28 = v21 | (v16 != 0 ? 4 : 0) | (2 * (*(_BYTE *)(UserSessionState + 15361) & 4));
      if ( ((v28 - 4) & 0xFFF6) != 0 )
      {
        *v8 &= ~1u;
      }
      else
      {
        LOBYTE(v27) = *v8;
        if ( (*v8 & 1) != 0 )
        {
          if ( ((unsigned __int16)(v7 - 71) > 0xBu || aVkNumpad[v7 - 71] == 0xFF)
            && (unsigned __int8)(v5 - 65) > 5u
            && (unsigned __int8)(v5 - 48) > 9u )
          {
            *v8 = v27 & 0xFE;
          }
        }
        else
        {
          v29 = (4 * (v28 & 1)) | ((*(_BYTE *)(W32GetUserSessionState(v27, v25, v26) + 15360) & 4 | 2u) >> 1);
          if ( (*(_BYTE *)(W32GetUserSessionState(v31, v30, v32) + 15378) & 0x40) != 0
            || (*(_BYTE *)(W32GetUserSessionState(v34, v33, v35) + 15379) & 1) != 0 )
          {
            v37 = 8;
          }
          else
          {
            v37 = 0;
          }
          v38 = v37 | v29;
          v39 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34, v33, v35, v36) + 48) + 5896LL);
          if ( !v39
            || v39() < 0
            || (v44 = *(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                    v41,
                                                                                    v40,
                                                                                    v42,
                                                                                    v43)
                                                                                + 48)
                                                                    + 5904LL)) == 0LL
            || !v44(v38, v5) )
          {
            *v8 |= 1u;
          }
        }
      }
    }
  }
}
