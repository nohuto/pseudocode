/*
 * XREFs of ?GetProperty@?$CSceneMetallicRoughnessMaterialGeneratedT@VCSceneMetallicRoughnessMaterial@@VCScenePbrMaterial@@@@MEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@?$CScenePbrMaterialGeneratedT@VCScenePbrMaterial@@VCSceneMaterial@@@@MEAAJIPEAVCExpressionValue@@@Z
 */

__int64 __fastcall CSceneMetallicRoughnessMaterialGeneratedT<CSceneMetallicRoughnessMaterial,CScenePbrMaterial>::GetProperty(
        __int64 a1,
        int a2,
        __int64 a3)
{
  unsigned int v3; // r9d
  int v4; // xmm0_4
  __m128i v5; // xmm0

  v3 = 0;
  switch ( a2 )
  {
    case 10:
      v5 = _mm_loadu_si128((const __m128i *)(a1 + 152));
      *(_DWORD *)(a3 + 72) = 69;
      *(__m128i *)a3 = v5;
      return v3;
    case 11:
      v4 = *(_DWORD *)(a1 + 168);
      goto LABEL_7;
    case 13:
      v4 = *(_DWORD *)(a1 + 172);
LABEL_7:
      *(_DWORD *)a3 = v4;
      *(_DWORD *)(a3 + 72) = 18;
      return v3;
  }
  return (unsigned int)CScenePbrMaterialGeneratedT<CScenePbrMaterial,CSceneMaterial>::GetProperty(a1, a2, a3, 0LL);
}
