/*
 * XREFs of ??$_Destroy_range@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@YAXPEAUSecondaryViewInfo@JointResize@@QEAU12@AEAV?$allocator@USecondaryViewInfo@JointResize@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@USecondaryViewInfo@JointResize@@@?$vector@USecondaryViewInfo@JointResize@@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@AEAAPEAUSecondaryViewInfo@JointResize@@QEAU23@$$QEAU23@@Z
 *     ??$_Uninitialized_move@PEAUSecondaryViewInfo@JointResize@@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@YAPEAUSecondaryViewInfo@JointResize@@QEAU12@0PEAU12@AEAV?$allocator@USecondaryViewInfo@JointResize@@@0@@Z
 *     ??1JointResize@@UEAA@XZ
 *     ?Cleanup@JointResize@@AEAAXXZ
 *     _std::vector_JointResize::SecondaryViewInfo_std::allocator_JointResize::SecondaryViewInfo___::_Emplace_reallocate_JointResize::SecondaryViewInfo__::_1_::catch$0
 * Callees:
 *     ??1SecondaryViewInfo@JointResize@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<JointResize::SecondaryViewInfo>>(
        JointResize::SecondaryViewInfo *this,
        JointResize::SecondaryViewInfo *a2)
{
  JointResize::SecondaryViewInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      JointResize::SecondaryViewInfo::~SecondaryViewInfo(v3);
      v3 = (JointResize::SecondaryViewInfo *)((char *)v3 + 96);
    }
    while ( v3 != a2 );
  }
}
