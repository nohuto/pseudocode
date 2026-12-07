/*
 * XREFs of EtwTraceBeginSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqqqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginSendMessage(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rbx
  char v6; // bp
  char ThreadId; // r12
  __int64 v8; // rcx
  int v9; // r13d
  char v10; // r14
  __int64 v11; // r15
  __int64 *v12; // rax
  char CallbackCount; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // [rsp+C8h] [rbp+20h]

  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x400000000400000LL) != 0 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
      && (qword_1402ADDC0 & 0x400000000400000LL) != 0
      && (qword_1402ADDC8 & 0x400000000400000LL) == qword_1402ADDC8 )
    {
      LOBYTE(v5) = 0;
      if ( a2 )
      {
        if ( a3 && *(_DWORD *)(a3 + 36) )
        {
          LOBYTE(v4) = 3;
        }
      }
      else
      {
        v4 = a3 != 0 ? 2 : 0;
      }
      if ( (Microsoft_Windows_Win32kEnableBits & 0x800) != 0 )
      {
        v6 = 112;
        ThreadId = (unsigned __int8)PsGetThreadId(**(PETHREAD **)(a1 + 40));
        v16 = *(_DWORD *)(a1 + 80);
        v8 = *(unsigned int *)(a1 + 104);
        v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 464LL) + 56LL);
        if ( (_DWORD)v8 == 274 && *(_QWORD *)(a1 + 88) == 61808LL )
        {
          v10 = 18;
        }
        else
        {
          v10 = 0;
          if ( (_DWORD)v8 != 274 || *(_QWORD *)(a1 + 88) != 61808LL )
          {
            LOBYTE(v11) = 0;
            if ( (_DWORD)v8 != 274 || *(_QWORD *)(a1 + 88) != 61808LL )
            {
              v6 = 0;
            }
            goto LABEL_12;
          }
        }
        v11 = *(_QWORD *)(a1 + 96);
LABEL_12:
        v12 = *(__int64 **)(a1 + 112);
        if ( v12 )
        {
          v5 = *v12;
        }
        CallbackCount = GetCallbackCount(v8);
        McTemplateK0cppppqqqqq_EtwWriteTransfer(
          v16,
          v14,
          v15,
          CallbackCount,
          a1,
          v5,
          v6,
          v11,
          v10,
          v16,
          v4,
          v9,
          ThreadId);
      }
    }
  }
}
