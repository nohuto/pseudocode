/*
 * XREFs of ??1?$CSimplePointerArrayCoTaskMem@UAssociationFileElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x180232478
 * Callers:
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$3 @ 0x1805FFA41 (_ConsolidateNewMenuExtensions_--_1_--dtor$3.c)
 *     _EdpHelpers::GetAllEnrolledEnterpriseIdentities_::_1_::dtor$1 @ 0x18060742C (_EdpHelpers--GetAllEnrolledEnterpriseIdentities_--_1_--dtor$1.c)
 *     __ReapplyUserAssociationsXml_::_1_::dtor$0 @ 0x18060D1D7 (__ReapplyUserAssociationsXml_--_1_--dtor$0.c)
 *     _ApplyDefaultAssociationsXmlForPolicy_::_1_::dtor$0 @ 0x18060D1FB (_ApplyDefaultAssociationsXmlForPolicy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArrayCoTaskMem<AssociationFileElement,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(
        _QWORD *a1)
{
  return CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(a1);
}
