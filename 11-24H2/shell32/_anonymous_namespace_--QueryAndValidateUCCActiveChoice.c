/*
 * XREFs of _anonymous_namespace_::QueryAndValidateUCCActiveChoice @ 0x1805D8D6C
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC @ 0x1805D969C (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCC.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PEAK@Z @ 0x180548088 (-ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$ConsumerSkipVerify@AEAPEBGAEAKK@DefaultAssocTelemetry@@SAXAEAPEBGAEAK$$QEAK@Z @ 0x1805D4884 (--$ConsumerSkipVerify@AEAPEBGAEAKK@DefaultAssocTelemetry@@SAXAEAPEBGAEAK$$QEAK@Z.c)
 *     _anonymous_namespace_::EnsureUserSid @ 0x1805D73C4 (_anonymous_namespace_--EnsureUserSid.c)
 *     ?ValidateHash@@YAJPEAUIQuerySource@@KPEBG11PEAPEAGPEA_N@Z @ 0x1805DBE0C (-ValidateHash@@YAJPEAUIQuerySource@@KPEBG11PEAPEAGPEA_N@Z.c)
 *     ?ValidateHashConsumer@@YAJPEAUIQuerySource@@PEBG11IPEAPEAGPEA_N@Z @ 0x1805DC0C0 (-ValidateHashConsumer@@YAJPEAUIQuerySource@@PEBG11IPEAPEAGPEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ @ 0x1805DC51C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ.c)
 *     ?GetMachineID@@YAJPEAPEAG@Z @ 0x1805E5C3C (-GetMachineID@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::QueryAndValidateUCCActiveChoice(
        struct IQuerySource *a1,
        unsigned __int16 *a2,
        void **a3,
        _DWORD *a4,
        HKEY a5,
        _QWORD *a6)
{
  unsigned int v9; // edi
  unsigned int *v10; // r9
  __int64 result; // rax
  __int64 (__fastcall *v12)(struct IQuerySource *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v13; // rax
  int v14; // eax
  void **v15; // rax
  int MachineID; // ebx
  int v17; // eax
  void **v18; // rbx
  int v19; // ebx
  __int64 (__fastcall *v20)(struct IQuerySource *, const WCHAR *, const WCHAR *, void **); // rbx
  void **v21; // rax
  int v22; // eax
  void **v23; // rax
  const unsigned __int16 *v24; // r9
  void *v25; // rax
  bool v26[4]; // [rsp+40h] [rbp-40h] BYREF
  int v27; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-38h] BYREF
  const WCHAR *v29; // [rsp+50h] [rbp-30h] BYREF
  void *v30; // [rsp+58h] [rbp-28h] BYREF
  void *v31; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 *v32; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v28 = a2;
  v29 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v9 = 0;
  *(_DWORD *)a5 = 0;
  *a6 = 0LL;
  v27 = 0;
  result = AppDefaults::HashRotationV2::ReadMigrationStateFromUserKey(
             HKEY_CURRENT_USER,
             (int *)a5,
             (enum AppDefaults::HashRotationV2::MarkerState *)&v27,
             v10);
  if ( (int)result >= 0 )
  {
    v30 = 0LL;
    v31 = 0LL;
    v26[0] = 0;
    if ( *(_DWORD *)a5 == 1 )
    {
      v12 = *(__int64 (__fastcall **)(struct IQuerySource *, const WCHAR *, const WCHAR *, void **))(*(_QWORD *)a1 + 32LL);
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v30);
      v14 = v12(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", v13);
      if ( v14 >= 0 )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
          if ( v27 != 2 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
            LODWORD(v28) = 2;
            DefaultAssocTelemetry::ConsumerSkipVerify<unsigned short const * &,unsigned long &,unsigned long>(
              &v29,
              &v27,
              (int *)&v28);
            *a4 = 0;
            *a6 = v30;
LABEL_28:
            v30 = 0LL;
            goto LABEL_29;
          }
        }
        v32 = 0LL;
        v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v32);
        MachineID = GetMachineID((unsigned __int16 **)v15);
        if ( MachineID < 0 )
          goto LABEL_9;
        v17 = anonymous_namespace_::EnsureUserSid(a3);
        MachineID = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x53D,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)v17);
LABEL_9:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v32);
LABEL_10:
          v9 = MachineID;
LABEL_29:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v31);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
          return v9;
        }
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v31);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
        v19 = ValidateHashConsumer(a1, v28, v32, (const unsigned __int16 *)*a3, 2u, (unsigned __int16 **)v18, v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v32);
LABEL_21:
        if ( v19 < 0 )
        {
          if ( v26[0] && (v19 == -2147024894 || v19 == -2147467259) )
          {
            *a4 = 2;
            *a6 = v30;
            goto LABEL_28;
          }
        }
        else
        {
          *a4 = 0;
          v25 = v31;
          v31 = 0LL;
          *a6 = v25;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v31);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
        return (unsigned int)v19;
      }
      goto LABEL_16;
    }
    if ( *(_DWORD *)a5 == 2 )
    {
      v20 = *(__int64 (__fastcall **)(struct IQuerySource *, const WCHAR *, const WCHAR *, void **))(*(_QWORD *)a1 + 32LL);
      v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v30);
      v14 = v20(a1, L"UserChoice", L"ProgId", v21);
      if ( v14 >= 0 )
      {
        v22 = anonymous_namespace_::EnsureUserSid(a3);
        MachineID = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x551,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
            (const char *)(unsigned int)v22);
          goto LABEL_10;
        }
        v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v31);
        v19 = ValidateHash(
                a1,
                (unsigned int)v26,
                v28,
                v24,
                (const unsigned __int16 *)*a3,
                (unsigned __int16 **)v23,
                v26);
        goto LABEL_21;
      }
LABEL_16:
      if ( v14 == -2147024894 )
        *a4 = 1;
      else
        v9 = v14;
      goto LABEL_29;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v31);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
    return 0LL;
  }
  return result;
}
