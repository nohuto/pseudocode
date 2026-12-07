/*
 * XREFs of ??1CVisualGroup@@UEAA@XZ
 * Callers:
 *     ??_ECVisualGroup@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@0@@Z
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CVisualGroup::~CVisualGroup(CVisualGroup *this)
{
  CExcludeVisualReference **v2; // rcx

  v2 = (CExcludeVisualReference **)*((_QWORD *)this + 9);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CExcludeVisualReference>>>(
      v2,
      *((CExcludeVisualReference ***)this + 10));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 9),
      (*((_QWORD *)this + 11) - *((_QWORD *)this + 9)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  CResource::~CResource(this);
}
