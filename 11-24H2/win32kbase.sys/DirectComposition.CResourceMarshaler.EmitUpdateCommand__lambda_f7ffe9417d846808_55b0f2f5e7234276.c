/*
 * XREFs of DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f7ffe9417d846808428ddd3318a2d05e___
 * Callers:
 *     ?EmitUpdateColorTransformCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     memset
 */

char __fastcall DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_f7ffe9417d846808428ddd3318a2d05e___(
        __int64 a1,
        struct DirectComposition::CBatch **a2,
        __int64 a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  _OWORD *v7; // rax
  __int128 v8; // xmm0
  char result; // al
  _DWORD *v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x5CuLL, (void **)&v10) )
  {
    return 0;
  }
  v5 = v10;
  *v10 = 92;
  v6 = v5 + 1;
  memset(v5 + 1, 0, 0x58uLL);
  *v6 = 85;
  v6[1] = *(_DWORD *)(a1 + 32);
  *v6 = 85;
  v7 = *(_OWORD **)a3;
  *(_OWORD *)(v6 + 2) = *(_OWORD *)(*(_QWORD *)a3 + 80LL);
  *(_OWORD *)(v6 + 6) = v7[6];
  *(_OWORD *)(v6 + 10) = v7[7];
  *(_OWORD *)(v6 + 14) = v7[8];
  v8 = v7[9];
  result = 1;
  *(_OWORD *)(v6 + 18) = v8;
  return result;
}
