/*
 * XREFs of ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CViewFilterFactory::_CreateLeafCondition(
        LPVOID *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        const struct tagPROPVARIANT *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v12; // r10d
  struct IRichChunk *v14; // [rsp+28h] [rbp-40h]
  struct IRichChunk *v15; // [rsp+30h] [rbp-38h]
  struct IRichChunk *v16; // [rsp+38h] [rbp-30h]
  const struct _GUID *v17; // [rsp+48h] [rbp-20h]

  a7 = 0LL;
  v12 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v12 >= 0 )
  {
    v12 = SHCreateLeafConditionEx(
            a2,
            a3,
            a4,
            a5,
            a6,
            v14,
            v15,
            v16,
            (struct IConditionFactory2 *)*this,
            v17,
            (void **)&a7);
  }
  *a8 = (void *)a7;
  return (unsigned int)v12;
}
