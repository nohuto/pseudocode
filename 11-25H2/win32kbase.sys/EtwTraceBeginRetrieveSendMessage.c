/*
 * XREFs of EtwTraceBeginRetrieveSendMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginRetrieveSendMessage(__int64 a1)
{
  int v2; // r15d
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  char v6; // si
  char v7; // bp
  __int64 v8; // r14
  __int64 *v9; // rax
  char CallbackCount; // al
  __int64 v11; // rcx
  __int64 v12; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) == 0 )
  {
    return;
  }
  v2 = *(_DWORD *)(a1 + 80);
  v3 = (_QWORD *)(a1 + 88);
  v4 = *(unsigned int *)(a1 + 104);
  LOBYTE(v5) = 0;
  v6 = 112;
  if ( (_DWORD)v4 == 274 && *v3 == 61808LL )
  {
    v7 = 18;
  }
  else
  {
    v7 = 0;
    if ( (_DWORD)v4 != 274 || *v3 != 61808LL )
    {
      LOBYTE(v8) = 0;
      if ( (_DWORD)v4 != 274 || *v3 != 61808LL )
      {
        v6 = 0;
      }
      goto LABEL_6;
    }
  }
  v8 = *(_QWORD *)(a1 + 96);
LABEL_6:
  v9 = *(__int64 **)(a1 + 112);
  if ( v9 )
  {
    v5 = *v9;
  }
  CallbackCount = GetCallbackCount(v4);
  McTemplateK0cppppqq_EtwWriteTransfer(v11, &BeginRetrieveSendMessage, v12, CallbackCount, a1, v5, v6, v8, v7, v2);
}
