/*
 * XREFs of ?IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180031C90
 * Callers:
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18003188C (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall IsFilePickerComponentAvailable(IUnknown *punk, const struct _GUID *a2)
{
  int v3; // eax
  bool v4; // bl
  int v6; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+28h] [rbp-10h] BYREF

  ppvOut[0] = 0LL;
  v6 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(punk, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, ppvOut) >= 0
    && ppvOut[0]
    && (*(int (__fastcall **)(void *, GUID *, int *))(*(_QWORD *)ppvOut[0] + 200LL))(
         ppvOut[0],
         &CLSID_CommandFolder,
         &v6) < 0 )
  {
    v3 = 0;
    v6 = 0;
  }
  else
  {
    v3 = v6;
  }
  v4 = v3 != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v4;
}
