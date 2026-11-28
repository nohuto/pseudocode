/*
 * XREFs of GetModuleHandleExW @ 0x1800269A0
 * Callers:
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x18010F6C8 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x180139B40 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180139D60 (-RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  char v4; // si
  BOOL result; // eax
  NTSTATUS v6; // ecx
  HMODULE v7; // rax
  int DllHandle; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  v4 = dwFlags;
  if ( phModule )
    *phModule = 0LL;
  if ( (dwFlags & 0xFFFFFFF8) != 0 || (dwFlags & 3) == 3 || !lpModuleName && (dwFlags & 4) != 0 )
  {
    v6 = -1073741585;
LABEL_11:
    BaseSetLastNTError(v6);
    return 0;
  }
  if ( !phModule )
  {
    v6 = -1073741584;
    goto LABEL_11;
  }
  if ( !lpModuleName )
  {
    result = 1;
    *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    return result;
  }
  BaseOfImage = 0LL;
  DestinationString = 0LL;
  if ( (dwFlags & 4) != 0 )
  {
    v7 = (HMODULE)RtlPcToFileHeader((PVOID)lpModuleName, &BaseOfImage);
    BaseOfImage = v7;
    if ( v7 )
    {
      DllHandle = 0;
      goto LABEL_15;
    }
    DllHandle = -1073741515;
LABEL_17:
    BaseSetLastNTError(DllHandle);
    v7 = 0LL;
    goto LABEL_18;
  }
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
  if ( DllHandle < 0 )
    goto LABEL_17;
  v7 = (HMODULE)BaseOfImage;
LABEL_15:
  if ( (v4 & 2) == 0 )
  {
    DllHandle = LdrAddRefDll(v4 & 1, v7);
    if ( DllHandle >= 0 )
    {
      v7 = (HMODULE)BaseOfImage;
      goto LABEL_18;
    }
    goto LABEL_17;
  }
LABEL_18:
  *phModule = v7;
  return DllHandle >= 0;
}
