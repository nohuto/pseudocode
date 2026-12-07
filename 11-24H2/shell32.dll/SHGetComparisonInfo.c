/*
 * XREFs of ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@1@Z
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      *a3 = COP_IMPLICIT;
    }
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
