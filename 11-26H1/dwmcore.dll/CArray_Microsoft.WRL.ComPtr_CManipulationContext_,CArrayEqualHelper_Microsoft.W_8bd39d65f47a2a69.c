/*
 * XREFs of ?Remove@?$CArray@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CArrayEqualHelper@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     memmove_0
 */

__int64 __fastcall CArray<Microsoft::WRL::ComPtr<CManipulationContext>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationContext>>>::Remove(
        __int64 a1,
        _QWORD *a2)
{
  int v2; // ebx
  __int64 v4; // r8
  unsigned int v5; // esi
  int v6; // edx

  v2 = 0;
  v4 = 0LL;
  v5 = 1;
  while ( 1 )
  {
    if ( v4 >= *(int *)(a1 + 8) )
    {
      return 0LL;
    }
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) == *a2 )
    {
      break;
    }
    ++v2;
    ++v4;
  }
  if ( v2 == -1 )
  {
    return 0LL;
  }
  if ( v2 < 0 || v2 + 1 > *(_DWORD *)(a1 + 8) )
  {
    return 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8LL * v2));
    v6 = *(_DWORD *)(a1 + 8);
    if ( v2 + 1 != v6 )
    {
      memmove_0((void *)(*(_QWORD *)a1 + 8LL * v2), (const void *)(*(_QWORD *)a1 + 8LL * v2 + 8), 8LL * (v6 - v2 - 1));
    }
    --*(_DWORD *)(a1 + 8);
  }
  return v5;
}
