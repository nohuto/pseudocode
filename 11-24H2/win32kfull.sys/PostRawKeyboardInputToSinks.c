/*
 * XREFs of ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 * Callers:
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 * Callees:
 *     AllocateHidData
 *     FreeHidData
 *     PostInputMessage
 *     PtiKbdFromQ
 */

void __fastcall PostRawKeyboardInputToSinks(
        __int64 a1,
        void *a2,
        struct _KEYBOARD_INPUT_DATA *a3,
        int a4,
        unsigned __int16 a5,
        int a6)
{
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 *v13; // rdi
  __int64 v14; // rcx
  __int64 i; // rsi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 HidData; // rax
  __int64 v28; // rbx
  __int64 v29; // r8
  InputTransform *v30; // rdx
  __int64 v31; // [rsp+20h] [rbp-B8h]
  __int64 v32; // [rsp+80h] [rbp-58h]
  __int64 v33; // [rsp+90h] [rbp-48h] BYREF
  int v34; // [rsp+98h] [rbp-40h]
  int v35; // [rsp+E0h] [rbp+8h]

  v35 = a1;
  v8 = 0LL;
  v9 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v10);
    v8 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(UserSessionState + 20064)) + 464);
    v9 = *(_QWORD *)(W32GetUserSessionState(v12) + 20064);
  }
  v13 = *(__int64 **)(W32GetUserSessionState(v10) + 216);
  for ( i = W32GetUserSessionState(v14) + 216; v13 != (__int64 *)i; v13 = (__int64 *)*v13 )
  {
    v16 = *((unsigned int *)v13 + 25);
    if ( (v16 & 0x40) != 0 )
    {
      v17 = v13[9];
      if ( v17 )
      {
        v18 = *(_QWORD *)(v17 + 40);
        if ( *(char *)(v18 + 20) >= 0 && *(char *)(v18 + 19) >= 0 )
        {
          v19 = *(_QWORD *)(W32GetUserSessionState(v16) + 20328);
          v20 = v13[9];
          if ( *(_QWORD *)(v20 + 24) == v19 )
          {
            if ( !v8
              || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                    (*(_QWORD *)(*(_QWORD *)(v20 + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 464LL) != 0LL),
                                    v9,
                                    0LL)
              || (v21 = *(_QWORD *)(v13[9] + 16), *(int *)(*(_QWORD *)(v21 + 464) + 12LL) < 0) )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v13[9] + 16) + 464LL) != v8 && ((*((_DWORD *)v13 + 25) & 0x80u) == 0 || !a6) )
              {
                HidData = AllocateHidData(a2, 1, 16LL, 1LL, (__int64 *)v13[9]);
                v28 = HidData;
                if ( !HidData )
                {
                  return;
                }
                v29 = *(_QWORD *)HidData;
                v30 = *(InputTransform **)(HidData + 24);
                *(_WORD *)(HidData + 80) = a3->MakeCode;
                *(_WORD *)(HidData + 82) = a3->Flags;
                *(_WORD *)(HidData + 84) = a3->Reserved;
                *(_DWORD *)(HidData + 88) = a4;
                *(_WORD *)(HidData + 86) = a5;
                *(_DWORD *)(HidData + 92) = a3->ExtraInformation;
                if ( !(unsigned int)PostInputMessage(
                                      *(struct tagQ **)(*((_QWORD *)v30 + 2) + 472LL),
                                      v30,
                                      0xFFu,
                                      1LL,
                                      v29,
                                      v35,
                                      0LL,
                                      a3->ExtraInformation,
                                      0,
                                      0LL,
                                      (__int64)a2,
                                      0LL,
                                      0,
                                      0,
                                      0LL,
                                      -1LL) )
                {
                  FreeHidData(v28);
                }
              }
            }
            else
            {
              v22 = *(_DWORD *)(v9 + 8);
              v32 = *(_QWORD *)v9;
              v23 = W32GetUserSessionState(v21);
              v24 = v13[9];
              v33 = v32;
              v25 = *(_QWORD *)(v23 + 20064);
              v26 = *(_QWORD *)(v24 + 16);
              v34 = v22;
              LODWORD(v31) = 5;
              EtwTraceUIPIInputError(v26, 0LL, v25, (__int64)&v33, v31);
            }
          }
        }
      }
    }
  }
}
