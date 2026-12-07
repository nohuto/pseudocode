/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@VCPathData@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<CPathData>>::_Tidy(__int64 a1)
{
  CPolygonBuilder **v1; // rbx
  CPolygonBuilder **v3; // rsi
  CPolygonBuilder **v4; // rcx

  v1 = *(CPolygonBuilder ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(CPolygonBuilder ***)(a1 + 8);
    while ( v1 != v3 )
    {
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(v1++);
    }
    v4 = *(CPolygonBuilder ***)a1;
    if ( ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)((char *)v4 - (char *)*(v4 - 1) - 8) > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v4 = (CPolygonBuilder **)*(v4 - 1);
    }
    operator delete(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
