/*
 * XREFs of ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CViewFilterFactory::_CreateAndOrCondition(
        LPVOID *this,
        unsigned int a2,
        struct IObjectArray *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v8; // eax
  unsigned int v9; // r9d
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v8 = CViewFilterFactory::_EnsureConditionFactory(this);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = SHCreateAndOrConditionEx(
           a2,
           a3,
           (struct IConditionFactory2 *)*this,
           (const struct _GUID *)(unsigned int)v8,
           &v11);
  }
  *a5 = v11;
  return v9;
}
