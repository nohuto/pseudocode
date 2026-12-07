/*
 * XREFs of EtwTraceRetrievePostMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceRetrievePostMessage(__int64 a1, char a2)
{
  int v4; // r12d
  _QWORD *v5; // rax
  __int64 v6; // rcx
  char v7; // bp
  __int64 v8; // rdi
  char v9; // r14
  __int64 v10; // rbx
  char CallbackCount; // al
  __int64 v12; // rcx
  __int64 v13; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v5 = (_QWORD *)(a1 + 32);
    v6 = *(unsigned int *)(a1 + 24);
    v7 = 112;
    if ( (_DWORD)v6 == 274 && *v5 == 61808LL )
    {
      v9 = 18;
    }
    else
    {
      LOBYTE(v8) = 0;
      v9 = 0;
      if ( (_DWORD)v6 != 274 || *v5 != 61808LL )
      {
        v7 = 0;
LABEL_5:
        v10 = *(_QWORD *)(a1 + 16);
        CallbackCount = GetCallbackCount(v6);
        McTemplateK0cppppqqq_EtwWriteTransfer(
          v12,
          &RetrievePostMessage,
          v13,
          CallbackCount,
          a1,
          v10,
          v7,
          v8,
          v9,
          v4,
          a2);
        return;
      }
    }
    v8 = *(_QWORD *)(a1 + 40);
    goto LABEL_5;
  }
}
