/*
 * XREFs of _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036B5C0
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x18036E7E8 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180077A40 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180077FA0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CD0B0 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012B7CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A8B8 (SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036ACE8 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18036BD18 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceCons.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18036C0EC (--1-$test_data_control@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18036C124 (--1-$test_watcher@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@d.c)
 *     _anonymous_namespace_::GetEffectiveUserSid @ 0x18036CF38 (_anonymous_namespace_--GetEffectiveUserSid.c)
 *     ?ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PEAK@Z @ 0x18036DAFC (-ReadMigrationStateFromUserKey@HashRotationV2@AppDefaults@@YAJPEAUHKEY__@@PEAW4MarkerState@12@PE.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18036ED80 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18036EE68 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a_(char *a1, char *a2, int a3, ...)
{
  __int64 v5; // rcx
  int EffectiveUserSid; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  HKEY__ *v9; // rbx
  const char *v10; // r9
  HKEY__ *v11; // rbx
  enum AppDefaults::HashRotationV2::MarkerState *v12; // r8
  unsigned int *v13; // r9
  int v14; // eax
  HKEY__ *v15; // rbx
  int unused; // edi
  HKEY__ *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  void *v23; // [rsp+38h] [rbp-39h] BYREF
  HKEY__ *v24; // [rsp+40h] [rbp-31h] BYREF
  HKEY__ *v25; // [rsp+48h] [rbp-29h] BYREF
  HKEY__ *v26; // [rsp+50h] [rbp-21h] BYREF
  HKEY__ *v27; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v28[56]; // [rsp+68h] [rbp-9h] BYREF
  HKEY__ *v29; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+4Fh]
  HKEY__ v31; // [rsp+D8h] [rbp+67h] BYREF
  char *v32; // [rsp+E0h] [rbp+6Fh] BYREF
  va_list va; // [rsp+E0h] [rbp+6Fh]
  void *v34; // [rsp+E8h] [rbp+77h] BYREF
  va_list va1; // [rsp+E8h] [rbp+77h]
  __int64 v36; // [rsp+F0h] [rbp+7Fh]
  va_list va2; // [rsp+F8h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v32 = va_arg(va1, char *);
  va_copy(va2, va1);
  v34 = va_arg(va2, void *);
  v36 = va_arg(va2, _QWORD);
  v31.unused = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v32 = 0LL;
  EffectiveUserSid = anonymous_namespace_::GetEffectiveUserSid(v5, (char **)va);
  v7 = EffectiveUserSid;
  if ( EffectiveUserSid >= 0 )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>>((struct wil::details::IFailureCallback *)v28);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      (void **)va1,
      a1,
      0xFFFFFFFFFFFFFFFFuLL,
      v8);
    v9 = v29;
    v24 = v29;
    if ( v29 )
      _InterlockedIncrement((volatile signed __int32 *)v29 + 74);
    tip2::details::shared_data<0,0,0>::begin_update(v9 + 2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v9 + 34,
      (void **)va1);
    tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(&v24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)va1);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v23,
      a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v10);
    v11 = v29;
    v25 = v29;
    if ( v29 )
      _InterlockedIncrement((volatile signed __int32 *)v29 + 74);
    tip2::details::shared_data<0,0,0>::begin_update(v11 + 2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v11 + 35,
      &v23);
    tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(&v25);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
    v31.unused = 0;
    v14 = AppDefaults::HashRotationV2::ReadMigrationStateFromUserKey(HKEY_CURRENT_USER, &v31, v12, v13);
    v7 = v14;
    if ( v14 >= 0 )
    {
      v15 = v29;
      v26 = v29;
      if ( v29 )
        _InterlockedIncrement((volatile signed __int32 *)v29 + 74);
      tip2::details::shared_data<0,0,0>::begin_update(v15 + 2);
      unused = v31.unused;
      *((_DWORD *)v15 + 72) = v31.unused;
      tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(&v26);
      v17 = v29;
      v27 = v29;
      if ( v29 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v29 + 74);
        unused = v31.unused;
      }
      tip2::details::shared_data<0,0,0>::begin_update(v17 + 2);
      *((_BYTE *)v17 + 292) = 1;
      tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(&v27);
      if ( unused == 2 )
      {
        v20 = SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a_(
                0LL,
                0LL,
                v32,
                (const unsigned __int16 *)a1,
                (unsigned __int16 *)a2,
                v36);
        v7 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC0,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
            (const char *)(unsigned int)v20);
          tip2::details::shared_data<0,0,0>::complete_without_lock(v29 + 2);
          tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(v28);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
          return v7;
        }
      }
      else
      {
        if ( unused != 1 )
        {
          v7 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
            (const char *)0x8007139FLL);
          tip2::details::shared_data<0,0,0>::complete_without_lock(v29 + 2);
          tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(v28);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
          return v7;
        }
        v21 = SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a_(
                v19,
                v18,
                (unsigned __int16 *)v32,
                (unsigned __int16 *)a1,
                (unsigned __int16 *)a2,
                v36);
        v7 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC6,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
            (const char *)(unsigned int)v21);
          tip2::details::shared_data<0,0,0>::complete_without_lock(v29 + 2);
          tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(v28);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
          return v7;
        }
      }
      tip2::details::shared_data<0,0,0>::complete_without_lock(v29 + 2);
      tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(v28);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)v14);
    tip2::details::shared_data<0,0,0>::complete_without_lock(v29 + 2);
    tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>::~test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest,UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest>>(v28);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
      (const char *)(unsigned int)EffectiveUserSid);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
  }
  return v7;
}
