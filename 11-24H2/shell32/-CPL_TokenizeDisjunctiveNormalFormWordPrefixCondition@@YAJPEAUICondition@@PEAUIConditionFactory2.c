/*
 * XREFs of ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180323E40
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180323E40 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18035CE84 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x1803C36E0 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180018310 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetComparisonInfoEx @ 0x180019178 (SHGetComparisonInfoEx.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180190690 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180196EB0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180323A3C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180323E40 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(
        struct ICondition *a1,
        struct IConditionFactory2 *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  const unsigned __int16 *v6; // rbx
  int v7; // eax
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  struct tagPROPVARIANT v12; // [rsp+60h] [rbp-A0h] BYREF
  tagCONDITION_TYPE v13; // [rsp+78h] [rbp-88h] BYREF
  enum tagCONDITION_OPERATION v14[2]; // [rsp+80h] [rbp-80h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+88h] [rbp-78h] BYREF
  struct ICondition *v16; // [rsp+90h] [rbp-70h] BYREF
  struct ICondition *v17; // [rsp+98h] [rbp-68h] BYREF
  struct IEnumUnknown *v18; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v19; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v22; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  struct _tagpropertykey v25; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+F0h] [rbp-10h] BYREF

  *a3 = 0LL;
  ppv = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IConditionFactory2 *))a2->lpVtbl->AddRef)(a2);
    a2 = ppv;
  }
  if ( a2
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv),
        Instance = CoCreateInstance(
                     &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                     0LL,
                     1u,
                     &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                     (LPVOID *)&ppv),
        Instance >= 0) )
  {
    v13 = CT_AND_CONDITION;
    Instance = ((__int64 (__fastcall *)(struct ICondition *, tagCONDITION_TYPE *))a1->lpVtbl->GetConditionType)(
                 a1,
                 &v13);
    if ( Instance >= 0 )
    {
      if ( v13 == CT_LEAF_CONDITION )
      {
        memset(&v25, 0, sizeof(v25));
        v14[0] = COP_IMPLICIT;
        propvarIn.vt = 0;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
        v23 = -1LL;
        v24 = -1LL;
        Instance = SHGetComparisonInfoEx(a1, (__int64)&v25, v14, &propvarIn, 0LL, (LPVOID *)&v22, 0LL, 0LL, 0LL);
        if ( Instance >= 0 )
        {
          v6 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
          v19.QuadPart = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
          v20 = -1LL;
          v21 = -1LL;
          if ( (int)CPL_MakeSearchTextTokens(v6, 1, (char **)&v19) < 0 )
          {
            v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct ICondition **))a1->lpVtbl->QueryInterface)(
                   a1,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a3);
          }
          else
          {
            v12.vt = 31;
            v12.hVal = v19;
            v7 = SHCreateLeafConditionEx(
                   &v25,
                   v14[0],
                   &v12,
                   0LL,
                   v22,
                   0LL,
                   0LL,
                   0LL,
                   ppv,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (void **)a3);
          }
          Instance = v7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
        PropVariantClear(&propvarIn);
      }
      else if ( (unsigned int)v13 <= CT_OR_CONDITION )
      {
        *(_QWORD *)v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
        Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)v14);
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          GetSubConditions = a1->lpVtbl->GetSubConditions;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
                       a1,
                       &GUID_00000100_0000_0000_c000_000000000046,
                       &v18);
          if ( Instance >= 0 )
          {
            v17 = 0LL;
            while ( 1 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              if ( (int)SHNextObjectFromEnumUnknown(v18, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v17) < 0 )
                break;
              v16 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              Instance = CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition(v17, ppv, &v16);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct ICondition *))(**(_QWORD **)v14 + 40LL))(
                             *(_QWORD *)v14,
                             v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              if ( Instance < 0 )
                goto LABEL_25;
            }
            Instance = SHCreateAndOrConditionEx(
                         v13,
                         *(struct IObjectArray **)v14,
                         ppv,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)a3);
            if ( Instance < 0 )
              *a3 = 0LL;
LABEL_25:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      }
      else
      {
        Instance = -2147467259;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
