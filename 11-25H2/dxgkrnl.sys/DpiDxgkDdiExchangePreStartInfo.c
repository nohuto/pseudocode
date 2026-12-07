/*
 * XREFs of DpiDxgkDdiExchangePreStartInfo
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiExchangePreStartInfo(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 1144) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(*a3, &EventEnterDdiExchangePreStartInfo, (__int64)a3, a2, *a3, 0);
    }
    v8 = (*(int (__fastcall **)(__int64, unsigned int *))(a1 + 1144))(a2, a3);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v14) = v8;
      LODWORD(v13) = a3[1];
      McTemplateK0pqq_EtwWriteTransfer(v7, &EventExitDdiExchangePreStartInfo, v9, a2, v13, v14);
    }
    v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6);
    v10[3] = a1;
    v10[4] = *a3;
    v11 = a3[1];
    v10[7] = 0LL;
    v10[5] = v11;
    v10[6] = v8;
    WdLogGlobalForLineNumber = 728;
  }
  else
  {
    LODWORD(v8) = 0;
    a3[1] = 0;
  }
  return (unsigned int)v8;
}
