/*
 * XREFs of GetVersionDataFromVersionResource
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetVersionDataFromVersionResource(HANDLE hProcess, _QWORD *a2, _QWORD *a3)
{
  int Error; // ebx
  __int64 *v7; // rax
  int v9; // [rsp+20h] [rbp-28h]
  DWORD dwSize; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR lpExeName; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  lpExeName = 0LL;
  dwSize = 260;
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            (__int64)hProcess,
            (__int64)a2,
            0LL,
            (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x104,
            v9,
            &lpExeName);
  if ( Error >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, &dwSize) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v11 = 0LL;
      v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v11);
      Error = SHSimpleItemFromAttributes(lpExeName, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v7);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)v11 + 136LL))(
                  v11,
                  &PKEY_Software_ProductVersion,
                  a2);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v11 + 136LL))(
                    v11,
                    &PKEY_Company,
                    a3);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    }
    CoTaskMemFree(lpExeName);
  }
  return (unsigned int)Error;
}
