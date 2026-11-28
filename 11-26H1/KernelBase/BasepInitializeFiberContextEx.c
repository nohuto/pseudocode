/*
 * XREFs of BasepInitializeFiberContextEx @ 0x18018C978
 * Callers:
 *     ConvertThreadToFiberEx @ 0x1800FAD10 (ConvertThreadToFiberEx.c)
 *     CreateFiberEx @ 0x180112E10 (CreateFiberEx.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

ULONG64 __fastcall BasepInitializeFiberContextEx(__int64 a1)
{
  _CONTEXT_EX *v1; // r14
  ULONG64 result; // rax
  int v4; // edi
  _QWORD *v5; // rsi
  int v6; // ebx

  v1 = (_CONTEXT_EX *)(a1 + 1280);
  *(_OWORD *)(a1 + 1280) = 0LL;
  *(_OWORD *)(a1 + 1296) = 0LL;
  *(_QWORD *)(a1 + 1360) = 0LL;
  result = RtlGetEnabledExtendedFeatures(0x80000uLL);
  if ( result )
  {
    v4 = MEMORY[0x7FFE0650];
    v5 = (_QWORD *)((a1 + 1439) & 0xFFFFFFFFFFFFFFC0uLL);
    v6 = MEMORY[0x7FFE0650] + 64;
    memset_0(v5, 0, (unsigned int)(MEMORY[0x7FFE0650] + 64));
    *v5 = 0x80000LL;
    v5[1] = 0x8000000000080000uLL;
    *(_DWORD *)(a1 + 1292) = 1232;
    *(_DWORD *)(a1 + 1288) = -1232;
    LODWORD(v5) = (_DWORD)v5 - (_DWORD)v1;
    v1->All.Offset = -1232;
    *(_DWORD *)(a1 + 1296) = (_DWORD)v5;
    *(_DWORD *)(a1 + 1300) = v6;
    *(_DWORD *)(a1 + 1284) = (_DWORD)v5 + v4 + 1296;
    *(_DWORD *)(a1 + 96) |= 0x100040u;
    result = (ULONG64)RtlLocateExtendedFeature(v1, 0x13u, 0LL);
    *(_QWORD *)(a1 + 1360) = result;
  }
  return result;
}
