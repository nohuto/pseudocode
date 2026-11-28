/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800D7E20
 * Callers:
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800DA828 (--$_Uninitialized_move@PEAVCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAP.c)
 *     ??1_Reallocation_guard@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800DD1E8 (--1_Reallocation_guard@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x1800E1434 (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800E387C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800DD034 (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<CbsLanguageFeature>>(
        CbsLanguageFeature *this,
        CbsLanguageFeature *a2)
{
  CbsLanguageFeature *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CbsLanguageFeature::~CbsLanguageFeature(v3);
      v3 = (CbsLanguageFeature *)((char *)v3 + 192);
    }
    while ( v3 != a2 );
  }
}
