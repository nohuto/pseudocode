/*
 * XREFs of ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ @ 0x1802D8D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180072108 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchServicesProvider::EnsureSearchServices(
        CSearchServicesProvider *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(char *, GUID *, GUID *, __int64 *); // rbx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = *((_QWORD *)this + 5);
  v8 = 0LL;
  v6 = *(__int64 (__fastcall **)(char *, GUID *, GUID *, __int64 *))(v5 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  LODWORD(v6) = v6(
                  (char *)this + 40,
                  &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                  &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                  &v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v6;
}
