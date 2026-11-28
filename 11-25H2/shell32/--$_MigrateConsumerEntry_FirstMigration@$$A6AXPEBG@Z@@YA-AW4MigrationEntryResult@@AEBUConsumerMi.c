/*
 * XREFs of ??$_MigrateConsumerEntry_FirstMigration@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEBGA6AX2@Z@Z @ 0x1805F7014
 * Callers:
 *     ??$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6AX2@Z@Z @ 0x1805F5E6C (--$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805F626C (--$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ @ 0x1805F8160 (-LogAppDefaultMigrationInfo@@YAJPEBGZZ.c)
 *     ?EmitConsumerMigrationFailure@@YAXPEBG0J@Z @ 0x1805FC544 (-EmitConsumerMigrationFailure@@YAXPEBG0J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _MigrateConsumerEntry_FirstMigration<void (unsigned short const *)>(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(__int64, _QWORD, const WCHAR *, void **); // rbx
  void **v8; // rax
  int v9; // eax
  int v10; // ebx
  char v11; // al
  int v13[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v6 = 0;
  *(_QWORD *)v13 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, void **))(*(_QWORD *)a2 + 32LL);
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v13);
  v9 = v7(a2, *(_QWORD *)(a1 + 32), L"ProgId", v8);
  if ( v9 >= 0 )
  {
    if ( *(_QWORD *)v13 )
    {
      LogAppDefaultMigrationInfo(L"[UCC] MigrateEntry: %s, baseline=%s, progId=%s", a3, *(_QWORD *)(a1 + 32));
      v10 = SetProgIdAndHashUCC<void (unsigned short const *)>(
              *(_QWORD *)(a1 + 8),
              *(struct IMigrationContext **)a1,
              *(_QWORD *)(a1 + 16),
              a3,
              *(unsigned __int16 **)v13);
      if ( (int)(v10 + 0x80000000) < 0 || (v11 = 1, v10 == -2147024891) )
        v11 = 0;
      if ( v11 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x555,
          (int)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
          (const char *)(unsigned int)v10);
      if ( v10 < 0 )
      {
        EmitConsumerMigrationFailure(a3, L"set-failed", v10);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v13);
        return 1LL;
      }
      goto LABEL_12;
    }
LABEL_11:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x546,
      (__int64)"onecoreuap\\shell\\windows.storage\\inc\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v9);
    v6 = 1;
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v13);
    return v6;
  }
  if ( (unsigned int)(v9 + 2147024894) > 1 )
    goto LABEL_11;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v13);
  return 2LL;
}
