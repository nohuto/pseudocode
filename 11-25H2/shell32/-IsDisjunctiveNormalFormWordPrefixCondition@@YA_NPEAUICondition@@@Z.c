/*
 * XREFs of ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x1805538A8
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180364414 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803CB580 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F49E0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z @ 0x180553760 (-IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsDisjunctiveNormalFormWordPrefixCondition(struct ICondition *a1)
{
  struct IConditionVtbl *lpVtbl; // rax
  char v3; // si
  char v4; // di
  struct IConditionVtbl *v5; // rax
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-20h] BYREF
  struct ICondition *v10; // [rsp+28h] [rbp-18h] BYREF
  struct IEnumUnknown *v11; // [rsp+30h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0;
  v3 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v9) < 0 )
    return 0;
  v4 = 1;
  if ( v9 == 1 )
  {
    v5 = a1->lpVtbl;
    v11 = 0LL;
    GetSubConditions = v5->GetSubConditions;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v11);
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      v3 = 1;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        if ( (int)SHNextObjectFromEnumUnknown(v11, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v10) < 0 )
          break;
        v3 = IsConjunctiveWordPrefixCondition(v10);
      }
      while ( v3 );
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v7 < 0 )
      return 0;
  }
  else
  {
    v3 = IsConjunctiveWordPrefixCondition(a1);
  }
  if ( !v3 )
    return 0;
  return v4;
}
