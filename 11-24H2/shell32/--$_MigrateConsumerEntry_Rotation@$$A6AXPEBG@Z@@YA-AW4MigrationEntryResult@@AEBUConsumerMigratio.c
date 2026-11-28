/*
 * XREFs of ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z @ 0x1805E0760
 * Callers:
 *     ??$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6AX2@Z@Z @ 0x1805DF44C (--$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6.c)
 * Callees:
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18001A91C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801064B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022423C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DeleteConsumerUserChoice@@YAXPEAUHKEY__@@PEBG@Z @ 0x1805460E8 (-DeleteConsumerUserChoice@@YAXPEAUHKEY__@@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?ValidateHashConsumer@@YAJPEAUIQuerySource@@PEBG11IPEAPEAGPEA_N@Z @ 0x1805DC0C0 (-ValidateHashConsumer@@YAJPEAUIQuerySource@@PEBG11IPEAPEAGPEA_N@Z.c)
 *     ??$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805DF84C (--$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ @ 0x1805E1740 (-LogAppDefaultMigrationInfo@@YAJPEBGZZ.c)
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z @ 0x1805E2534 (-open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?EmitConsumerMigrationFailure@@YAXPEBG0J@Z @ 0x1805E5B24 (-EmitConsumerMigrationFailure@@YAXPEBG0J@Z.c)
 *     ?EmitConsumerVerifyResetAction@@YAXPEBG000@Z @ 0x1805E5B64 (-EmitConsumerVerifyResetAction@@YAXPEBG000@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _MigrateConsumerEntry_Rotation<void (unsigned short const *)>(
        __int64 a1,
        struct IQuerySource *a2,
        HKEY a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 **a6)
{
  int v11; // eax
  unsigned int v12; // ebx
  void **v13; // rax
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r9
  __int64 v18; // rcx
  unsigned int v19; // eax
  int v20; // eax
  unsigned __int16 **v22; // [rsp+28h] [rbp-38h]
  bool v23; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-18h] BYREF
  HKEY v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v25 = 0LL;
  v11 = wil::reg::open_unique_key_nothrow(a3, L"UserChoiceConsumer\\ProgId");
  if ( v11 >= 0 )
  {
    v24 = 0LL;
    v23 = 0;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
    v14 = ValidateHashConsumer(
            a2,
            a4,
            *(const unsigned __int16 **)(a1 + 24),
            *(const unsigned __int16 **)(a1 + 16),
            *(_DWORD *)(a1 + 40),
            (unsigned __int16 **)v13,
            &v23);
    if ( v14 >= 0 )
    {
      v19 = SetProgIdAndHashUCC<void (unsigned short const *)>(
              *(_QWORD *)(a1 + 8),
              *(struct IMigrationContext **)a1,
              *(_QWORD *)(a1 + 16),
              a4,
              v24);
      LODWORD(v22) = -2147024891;
      v12 = 1;
      v20 = wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              (void *)0x591,
              (unsigned int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
              (const char *)v19,
              1u,
              v22);
      if ( v20 < 0 )
      {
        EmitConsumerMigrationFailure(a4, L"rotation-set-failed", v20);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
      }
      else
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
        v12 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x58B,
        (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
        (const char *)(unsigned int)v14);
      if ( v23 )
      {
        LogAppDefaultMigrationInfo(
          L"[UCC] Invalid UCC hash during rotation for %s (markerVersion=%d), deleting UCC",
          a4,
          *(unsigned int *)(a1 + 40));
        EmitConsumerVerifyResetAction(a4, v15, v16, v17);
        EmitConsumerMigrationFailure(a4, L"invalid-hash-delete", 0);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &v25,
          0LL);
        if ( *(_BYTE *)(a1 + 44) )
        {
          v18 = -2147483645LL;
          a5 = *a6;
        }
        else
        {
          v18 = *(_QWORD *)(a1 + 8);
        }
        DeleteConsumerUserChoice(v18, a5);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
      v12 = 1;
    }
  }
  else
  {
    v12 = 1;
    if ( (unsigned int)(v11 + 2147024894) <= 1 )
      v12 = 2;
    else
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x57E,
        (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
        (const char *)(unsigned int)v11);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v25);
  return v12;
}
