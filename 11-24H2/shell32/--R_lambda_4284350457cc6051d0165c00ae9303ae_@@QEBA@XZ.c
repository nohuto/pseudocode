/*
 * XREFs of ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ @ 0x18007FF98
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x18007FD80 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180104A44 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180106494 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801064B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_4284350457cc6051d0165c00ae9303ae_::operator()(unsigned int **a1, __int64 a2, __int64 a3)
{
  int RestrictionAccessHKEYWorker; // ebx
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int *v8; // [rsp+30h] [rbp-20h] BYREF
  int v9[2]; // [rsp+38h] [rbp-18h] BYREF
  char v10; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v8 = a1[2];
  *(_QWORD *)v9 = 0LL;
  v10 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(1LL, **a1, a3, *(_QWORD *)a1[1], v9);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v8,
      *(_QWORD *)v9);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    v6 = 256LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
  if ( *(_QWORD *)a1[2] )
  {
    v8 = a1[3];
    *(_QWORD *)v9 = 0LL;
    v10 = 1;
    RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(2LL, **a1, v5, *(_QWORD *)a1[1], v9);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&v8);
    if ( RestrictionAccessHKEYWorker < 0 )
    {
      v6 = 266LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
