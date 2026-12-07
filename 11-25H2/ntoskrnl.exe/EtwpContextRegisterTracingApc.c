/*
 * XREFs of EtwpContextRegisterTracingApc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpTraceContextRegisters
 */

void __fastcall EtwpContextRegisterTracingApc(int **a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  int *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a1;
  HIDWORD(v5) = *a3;
  LODWORD(v5) = *a4;
  EtwpTraceContextRegisters(v4, &v5, (__int64)KeGetCurrentThread(), 0);
}
