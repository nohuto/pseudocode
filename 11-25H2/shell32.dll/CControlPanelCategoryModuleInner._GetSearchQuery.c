/*
 * XREFs of ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAXH@Z
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z
 *     ?IsDisjunctiveNormalFormWordPrefixCondition@@YA_NPEAUICondition@@@Z
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Str_SetPtrW
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_GetSearchQuery(CControlPanelCategoryModuleInner *this)
{
  LPWSTR *v1; // r14
  LPVOID *v3; // rdi
  struct ICondition **v4; // rsi
  IUnknown *v5; // rcx
  int Str; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+28h] [rbp-E0h]
  const unsigned __int16 *v11; // [rsp+30h] [rbp-D8h]
  const struct _GUID *v12; // [rsp+38h] [rbp-D0h]
  struct ICondition *v13; // [rsp+58h] [rbp-B0h] BYREF
  struct IPropertyKeyStore *v14; // [rsp+60h] [rbp-A8h] BYREF
  struct ICondition *v15; // [rsp+68h] [rbp-A0h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-98h] BYREF
  WCHAR value[264]; // [rsp+78h] [rbp-90h] BYREF

  v1 = (LPWSTR *)((char *)this + 360);
  *((_BYTE *)this + 384) = *((_QWORD *)this + 45) != 0LL;
  Str_SetPtrW((LPWSTR *)this + 45, 0LL);
  v3 = (LPVOID *)((char *)this + 368);
  CoTaskMemFree(*((LPVOID *)this + 46));
  v4 = (struct ICondition **)((char *)this + 376);
  *((_QWORD *)this + 46) = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)this + 47, 0LL);
  v5 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  Str = IUnknown_QueryService(v5, &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
    if ( Str >= 0 && value[0] )
    {
      if ( Str_SetPtrW(v1, value) )
      {
        v15 = 0LL;
        Str = TextToCondition(value, &v15);
        if ( Str >= 0 )
        {
          v14 = 0LL;
          Str = PSCreatePropertyKeyStore(
                  (__int64)&DEVPKEY_NAME,
                  1LL,
                  (__int64)&GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                  (__int64)&v14);
          if ( Str >= 0 )
          {
            v13 = 0LL;
            Str = ExpandAndResolveCondition(v15, v14, v7, v8, v10, v11, v12, (void **)&v13);
            if ( Str >= 0 )
            {
              if ( IsConjunctiveWordPrefixCondition(v13) || !IsDisjunctiveNormalFormWordPrefixCondition(v13) )
              {
                CoTaskMemFree(*v3);
                CPL_MakeSearchTextTokens(value, 1, (char **)v3);
              }
              else
              {
                Str = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(v13, 0LL, v4);
                if ( Str < 0 )
                {
                  Str = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))v13->lpVtbl->QueryInterface)(
                          v13,
                          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                          v4);
                }
              }
              ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
            }
            (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
        }
      }
      else
      {
        Str = -2147024882;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Str;
}
