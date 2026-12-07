/*
 * XREFs of ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     CreateFilterConditionFromPropertyValue
 * Callees:
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHCreateLeafCondition(
        const struct _tagpropertykey *a1,
        unsigned int a2,
        const struct tagPROPVARIANT *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int Instance; // ebx
  struct IConditionFactory2 *v12; // [rsp+60h] [rbp-18h] BYREF
  void *v13; // [rsp+68h] [rbp-10h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v12);
  if ( Instance >= 0 )
  {
    Instance = SHCreateLeafConditionEx(a1, a2, a3, 0LL, a4, 0LL, 0LL, 0LL, v12, a5, &v13);
    ((void (__fastcall *)(struct IConditionFactory2 *))v12->lpVtbl->Release)(v12);
  }
  *a6 = v13;
  return (unsigned int)Instance;
}
