/*
 * XREFs of _SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036ABC4
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x18036DAC8 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CCB80 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012C11C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x18012C244 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369568 (IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369720 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369FC8 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ??$SetUserChoiceBeforeMigration@AEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG@Z @ 0x18036A590 (--$SetUserChoiceBeforeMigration@AEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG@Z.c)
 *     _anonymous_namespace_::GetEffectiveUserSid @ 0x18036C218 (_anonymous_namespace_--GetEffectiveUserSid.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ @ 0x18036DFFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerify_ea_18036DFFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a_(
        const unsigned __int16 *a1,
        WCHAR *a2,
        int a3,
        ...)
{
  __int64 v5; // rcx
  int EffectiveUserSid; // eax
  unsigned int v7; // ebx
  char IsEnabled; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  WCHAR *v17; // [rsp+58h] [rbp+28h] BYREF
  int v18; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int16 *v19; // [rsp+68h] [rbp+38h] BYREF
  va_list va; // [rsp+68h] [rbp+38h]
  __int64 v21; // [rsp+70h] [rbp+40h]
  const unsigned __int16 *v22; // [rsp+78h] [rbp+48h]
  va_list va1; // [rsp+80h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, unsigned __int16 *);
  v21 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, const unsigned __int16 *);
  v18 = a3;
  v17 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    v19 = 0LL;
    EffectiveUserSid = anonymous_namespace_::GetEffectiveUserSid(v5, (unsigned __int16 **)va);
    v7 = EffectiveUserSid;
    if ( EffectiveUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)EffectiveUserSid);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
      return v7;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl);
    v12 = v22;
    if ( IsEnabled )
    {
      LOBYTE(v18) = 0;
      if ( (int)IsPendingMigration__lambda_8ae475174ef77ae8879de97baf49958a_(v19, (unsigned __int16 *)&v18, v22) >= 0 )
      {
        if ( (_BYTE)v18 )
          DefaultAssocTelemetry::SetUserChoiceBeforeMigration<unsigned short const * &>((const WCHAR **)&v17);
      }
    }
    v13 = SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a_(
            v11,
            v10,
            v19,
            a1,
            (unsigned __int16 *)a2,
            (__int64)v12);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v13);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
      return v7;
    }
  }
  else
  {
    v19 = 0LL;
    v14 = anonymous_namespace_::GetEffectiveUserSid(v5, (unsigned __int16 **)va);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v14);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
      return v7;
    }
    v15 = SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a_(
            0LL,
            0LL,
            (char *)v19,
            a1,
            (unsigned __int16 *)a2,
            (__int64)v22);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v15);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
      return v7;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)va);
  return 0LL;
}
