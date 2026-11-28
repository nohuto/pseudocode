/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802C4968
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802C1310 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180023D50 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18021CB68 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x1802C11A8 (-IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x1802C2AA4 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x1802C44C8 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18053FA80 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x1805A9208 (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v4; // rbx
  int Factory; // ebx
  CPCSettingsFolder *v6; // rcx
  struct ICondition *v8; // [rsp+30h] [rbp-29h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+38h] [rbp-21h] BYREF
  void *v10; // [rsp+40h] [rbp-19h] BYREF
  void *v11; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v12; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v4 = (struct ISearchFolderItemFactory **)((char *)this + 120);
  if ( *((_QWORD *)this + 15) )
  {
    Factory = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
    Factory = CPCSettingsFolder::_CreateFactory(v6, v4);
  }
  if ( Factory >= 0 )
  {
    v12.vt = 0;
    Factory = CPropVariant::SetString(&v12, L".settingcontent-ms");
    if ( Factory >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      Factory = SHCreateLeafCondition(
                  &PKEY_FileExtension,
                  COP_EQUAL,
                  &v12,
                  &pszStart,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  &v11);
      if ( Factory >= 0 )
      {
        v10 = 0LL;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          Factory = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Factory >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
            Factory = SHCreateLeafCondition(
                        &PKEY_Setting_GroupID,
                        COP_NOTEQUAL,
                        &pvar,
                        &pszStart,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        &v10);
          }
          PropVariantClear(&pvar);
        }
        if ( IsHighRelevanceOnlyQuery(a2) )
          *((_DWORD *)this + 24) = 2;
        if ( Factory >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Factory = CoCreateInstance(
                      &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                      0LL,
                      1u,
                      &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                      (LPVOID *)&ppv);
          if ( Factory >= 0 )
          {
            v8 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            pvar.hVal.QuadPart = (LONGLONG)v11;
            pvar.bstrblobVal.pData = (BYTE *)v10;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
            Factory = SHCombineMultipleConditionsEx(
                        0,
                        (struct ICondition **)&pvar,
                        3u,
                        ppv,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&v8);
            if ( Factory >= 0 )
            {
              if ( *((_DWORD *)this + 24) != 2 || (Factory = SetHighRelevanceOnlyQuery(v8), Factory >= 0) )
                Factory = (*(__int64 (__fastcall **)(_QWORD, struct ICondition *))(**((_QWORD **)this + 15) + 96LL))(
                            *((_QWORD *)this + 15),
                            v8);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    PropVariantClear(&v12);
  }
  return (unsigned int)Factory;
}
