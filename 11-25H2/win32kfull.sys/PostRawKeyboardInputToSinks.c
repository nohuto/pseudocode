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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 i; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 HidData; // rax
  __int64 v32; // rbx
  __int64 v33; // r8
  InputTransform *v34; // rdx
  __int64 v35; // [rsp+20h] [rbp-B8h]
  __int64 v36; // [rsp+80h] [rbp-58h]
  __int64 v37; // [rsp+90h] [rbp-48h] BYREF
  int v38; // [rsp+98h] [rbp-40h]
  int v39; // [rsp+E0h] [rbp+8h]

  v39 = a1;
  v8 = 0LL;
  v9 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v11, v10);
    v8 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(UserSessionState + 20064)) + 464);
    v9 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064);
  }
  v15 = *(__int64 **)(W32GetUserSessionState(v11, v10) + 216);
  for ( i = W32GetUserSessionState(v17, v16) + 216; v15 != (__int64 *)i; v15 = (__int64 *)*v15 )
  {
    v20 = *((unsigned int *)v15 + 25);
    if ( (v20 & 0x40) != 0 )
    {
      v21 = v15[9];
      if ( v21 )
      {
        v22 = *(_QWORD *)(v21 + 40);
        if ( *(char *)(v22 + 20) >= 0 && *(char *)(v22 + 19) >= 0 )
        {
          v23 = *(_QWORD *)(W32GetUserSessionState(v20, v18) + 20328);
          v24 = v15[9];
          if ( *(_QWORD *)(v24 + 24) == v23 )
          {
            if ( !v8
              || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                    (*(_QWORD *)(*(_QWORD *)(v24 + 16) + 464LL) + 296LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v24 + 16) + 464LL) != 0LL),
                                    v9,
                                    0LL)
              || (v25 = *(_QWORD *)(v15[9] + 16), *(int *)(*(_QWORD *)(v25 + 464) + 12LL) < 0) )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v15[9] + 16) + 464LL) != v8 && ((*((_DWORD *)v15 + 25) & 0x80u) == 0 || !a6) )
              {
                HidData = AllocateHidData(a2, 1LL, 16LL, 1LL, (__int64 *)v15[9]);
                v32 = HidData;
                if ( !HidData )
                {
                  return;
                }
                v33 = *(_QWORD *)HidData;
                v34 = *(InputTransform **)(HidData + 24);
                *(_WORD *)(HidData + 80) = a3->MakeCode;
                *(_WORD *)(HidData + 82) = a3->Flags;
                *(_WORD *)(HidData + 84) = a3->Reserved;
                *(_DWORD *)(HidData + 88) = a4;
                *(_WORD *)(HidData + 86) = a5;
                *(_DWORD *)(HidData + 92) = a3->ExtraInformation;
                if ( !(unsigned int)PostInputMessage(
                                      *(struct tagQ **)(*((_QWORD *)v34 + 2) + 472LL),
                                      v34,
                                      0xFFu,
                                      1LL,
                                      v33,
                                      v39,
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
                  FreeHidData(v32);
                }
              }
            }
            else
            {
              v26 = *(_DWORD *)(v9 + 8);
              v36 = *(_QWORD *)v9;
              v27 = W32GetUserSessionState(v25, v18);
              v28 = v15[9];
              v37 = v36;
              v29 = *(_QWORD *)(v27 + 20064);
              v30 = *(_QWORD *)(v28 + 16);
              v38 = v26;
              LODWORD(v35) = 5;
              EtwTraceUIPIInputError(v30, 0LL, v29, (__int64)&v37, v35);
            }
          }
        }
      }
    }
  }
}
