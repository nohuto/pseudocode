/*
 * XREFs of GetModuleHandleExW @ 0x18001C040
 * Callers:
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18002AD2C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105840 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801301F0 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801303C0 (-RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  char v4; // si
  NTSTATUS v5; // ecx
  BOOL result; // eax
  HMODULE v7; // rax
  int DllHandle; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  v4 = dwFlags;
  if ( phModule )
    *phModule = 0LL;
  if ( (dwFlags & 0xFFFFFFF8) != 0 || (dwFlags & 3) == 3 || !lpModuleName && (dwFlags & 4) != 0 )
  {
    v5 = -1073741585;
LABEL_8:
    BaseSetLastNTError(v5);
    return 0;
  }
  if ( !phModule )
  {
    v5 = -1073741584;
    goto LABEL_8;
  }
  if ( lpModuleName )
  {
    BaseOfImage = 0LL;
    DestinationString = 0LL;
    if ( (dwFlags & 4) != 0 )
    {
      v7 = (HMODULE)RtlPcToFileHeader((PVOID)lpModuleName, &BaseOfImage);
      BaseOfImage = v7;
      DllHandle = -1073741515;
      if ( v7 )
        DllHandle = 0;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, lpModuleName);
      DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
      v7 = (HMODULE)BaseOfImage;
    }
    if ( DllHandle < 0
      || (v4 & 2) == 0 && (DllHandle = LdrAddRefDll(v4 & 1, v7), v7 = (HMODULE)BaseOfImage, DllHandle < 0) )
    {
      BaseSetLastNTError(DllHandle);
      v7 = 0LL;
    }
    *phModule = v7;
    return DllHandle >= 0;
  }
  else
  {
    result = 1;
    *phModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  }
  return result;
}
