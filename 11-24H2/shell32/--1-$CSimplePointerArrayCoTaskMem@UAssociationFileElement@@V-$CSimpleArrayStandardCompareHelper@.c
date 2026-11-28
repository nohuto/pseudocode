/*
 * XREFs of ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x180235BC8
 * Callers:
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$3 @ 0x1805E91F4 (_ConsolidateNewMenuExtensions_--_1_--dtor$3.c)
 *     _EdpHelpers::GetAllEnrolledEnterpriseIdentities_::_1_::dtor$1 @ 0x1805F2A93 (_EdpHelpers--GetAllEnrolledEnterpriseIdentities_--_1_--dtor$1.c)
 *     __ReapplyUserAssociationsXml_::_1_::dtor$0 @ 0x1805F58B1 (__ReapplyUserAssociationsXml_--_1_--dtor$0.c)
 *     _ApplyDefaultAssociationsXmlForPolicy_::_1_::dtor$0 @ 0x1805F58D5 (_ApplyDefaultAssociationsXmlForPolicy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(
        _QWORD *a1)
{
  return CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(a1);
}
