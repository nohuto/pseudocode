/*
 * XREFs of ??$As@UIApplicationViewManifestInformation@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewManifestInformation@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationViewManifestInformation>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_fdf0501b_f609_41e9_bb5f_2f4f975c6aea, a2);
}
