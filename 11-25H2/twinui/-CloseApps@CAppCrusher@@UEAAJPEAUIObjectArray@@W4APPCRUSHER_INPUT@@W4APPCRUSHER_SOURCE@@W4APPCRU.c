/*
 * XREFs of ?CloseApps@CAppCrusher@@UEAAJPEAUIObjectArray@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180147E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FDEE0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@w.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::CloseApps(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  int v9; // ebx
  __int64 v10; // rax
  unsigned int i; // edi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a4;
  v6 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( a2 )
  {
    v10 = *a2;
    v15 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v10 + 24))(a2, &v15);
    if ( v9 >= 0 )
    {
      for ( i = 0; i < v15; ++i )
      {
        if ( v9 < 0 )
          break;
        v12 = *a2;
        v16[0] = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v12 + 32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
        v9 = v13(a2, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, v16);
        if ( v9 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 32LL))(a1, v16[0], v6, v5, a5);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16);
      }
    }
  }
  else
  {
    v9 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)0x80004003LL);
  }
  return (unsigned int)v9;
}
