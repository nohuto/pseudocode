/*
 * XREFs of ??1CAssocListBase@@MEAA@XZ @ 0x1801DCBA4
 * Callers:
 *     ??_ECAssocListBase@@MEAAPEAXI@Z @ 0x180480CF0 (--_ECAssocListBase@@MEAAPEAXI@Z.c)
 *     ??_ECNetAssocList@@UEAAPEAXI@Z @ 0x180480D30 (--_ECNetAssocList@@UEAAPEAXI@Z.c)
 *     _CNetAssocList::CNetAssocList_::_1_::dtor$0 @ 0x1805F2AA5 (_CNetAssocList--CNetAssocList_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x180221C0C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocListBase::~CAssocListBase(CAssocListBase *this)
{
  *(_QWORD *)this = &CAssocListBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((char *)this + 32);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
