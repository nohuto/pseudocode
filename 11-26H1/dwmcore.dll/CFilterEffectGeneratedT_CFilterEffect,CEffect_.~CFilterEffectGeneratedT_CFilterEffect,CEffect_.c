/*
 * XREFs of ??1?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@UEAA@XZ
 * Callers:
 *     ??1CFilterEffect@@MEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1CResource@@MEAA@XZ
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ
 */

void __fastcall CFilterEffectGeneratedT<CFilterEffect,CEffect>::~CFilterEffectGeneratedT<CFilterEffect,CEffect>(
        CResource *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (*((_QWORD *)this + 25) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  std::vector<unsigned int>::_Tidy((__int64)this + 160);
  std::vector<unsigned int>::_Tidy((__int64)this + 136);
  std::vector<unsigned int>::_Tidy((__int64)this + 112);
  std::vector<unsigned int>::_Tidy((__int64)this + 88);
  CResource::~CResource(this);
}
