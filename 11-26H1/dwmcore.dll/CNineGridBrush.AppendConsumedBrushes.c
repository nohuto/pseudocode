/*
 * XREFs of ?AppendConsumedBrushes@CNineGridBrush@@MEBAXPEAV?$vector@PEAVCBrush@@V?$allocator@PEAVCBrush@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@PEAVCBrush@@@?$vector@PEAVCBrush@@V?$allocator@PEAVCBrush@@@std@@@std@@AEAAPEAPEAVCBrush@@QEAPEAV2@$$QEAPEAV2@@Z
 */

char *__fastcall CNineGridBrush::AppendConsumedBrushes(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  char *result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  v2 = (__int64 *)(a1 + 144);
  result = (char *)a2;
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    v5 = *(_QWORD **)(a2 + 8);
    if ( v5 == *((_QWORD **)result + 2) )
    {
      return std::vector<CBrush *>::_Emplace_reallocate<CBrush *>((void **)result, (__int64)v5, v2);
    }
    else
    {
      *v5 = v4;
      *((_QWORD *)result + 1) += 8LL;
    }
  }
  return result;
}
