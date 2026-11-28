/*
 * XREFs of ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180018F90
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180018A68 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18003B4CC (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E3368 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x180365BA8 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z @ 0x18040E11C (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIAN.c)
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18043B3B8 (-_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18043BA4C (-_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x18045EF44 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x18048767C (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x1805434F4 (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18058C480 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18058C780 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058CAA8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18058D6B8 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetComparisonInfo(
        struct ICondition *a1,
        struct _tagpropertykey *a2,
        enum tagCONDITION_OPERATION *a3,
        struct tagPROPVARIANT *a4)
{
  struct IConditionVtbl *lpVtbl; // rax
  int v8; // ebp
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v10);
  if ( v8 < 0 )
  {
    if ( a2 )
    {
      a2->fmtid = 0LL;
      a2->pid = 0;
    }
    if ( a3 )
      *a3 = COP_IMPLICIT;
    if ( a4 )
    {
      *(_OWORD *)&a4->vt = 0LL;
      a4->bstrblobVal.pData = 0LL;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, enum tagCONDITION_OPERATION *, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 128LL))(
           v10,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
