/*
 * XREFs of LoadLibraryExW @ 0x180027360
 * Callers:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     CreateSortVersionDllTableEntry @ 0x180022FA4 (CreateSortVersionDllTableEntry.c)
 *     ConvertTimeZoneMuiStrings @ 0x180026DD0 (ConvertTimeZoneMuiStrings.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x180039A80 (GetMacCodePage.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18006FCF0 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x1800A10FC (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     GetFileVersionInfoSizeExW @ 0x1800A41C0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoExW @ 0x1800A4570 (GetFileVersionInfoExW.c)
 *     BaseDllFormatMessage @ 0x1800B86A0 (BaseDllFormatMessage.c)
 *     LoadLibraryExA @ 0x1800E78C0 (LoadLibraryExA.c)
 *     LoadLibraryA @ 0x1800F0290 (LoadLibraryA.c)
 *     LoadLibraryW @ 0x180100390 (LoadLibraryW.c)
 *     DefineDosDeviceW @ 0x180102990 (DefineDosDeviceW.c)
 *     TelGetNumericPolicy @ 0x18010DC84 (TelGetNumericPolicy.c)
 *     UnhandledExceptionFilter @ 0x180113180 (UnhandledExceptionFilter.c)
 *     LoadPackagedLibrary @ 0x180114020 (LoadPackagedLibrary.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     GetFileMUIInfo @ 0x180140450 (GetFileMUIInfo.c)
 *     BaseSetDnsDomain @ 0x180191E0C (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180191EC0 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1801923D8 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18004E930 (BasepLoadLibraryAsDataFileInternal.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // edi
  NTSTATUS v5; // ecx
  NTSTATUS inited; // eax
  USHORT Length; // dx
  ULONG v9; // eax
  NTSTATUS v10; // esi
  NTSTATUS v11; // eax
  bool v12; // zf
  PVOID BaseAddress; // [rsp+30h] [rbp-30h] BYREF
  PWSTR DllPath; // [rsp+38h] [rbp-28h] BYREF
  PWSTR SearchPaths; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  ULONG LoadFlags; // [rsp+98h] [rbp+38h] BYREF

  LoadFlags = 0;
  v3 = dwFlags;
  BaseAddress = 0LL;
  DllPath = 0LL;
  SearchPaths = 0LL;
  DestinationString = 0LL;
  if ( !lpLibFileName || hFile || (dwFlags & 0xFFFF0000) != 0 || (v4 = dwFlags & 0x42, v4 == 66) )
  {
LABEL_5:
    v5 = -1073741811;
LABEL_6:
    BaseSetLastNTError(v5);
    return 0LL;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
    goto LABEL_27;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_5;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v12 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v12 );
  if ( !Length )
    goto LABEL_5;
  BaseAddress = 0LL;
  if ( (v3 & 0x62) == 0 )
  {
    LoadFlags = 0;
    v9 = 0;
    if ( (v3 & 1) != 0 )
    {
      v9 = 2;
      LoadFlags = 2;
    }
    if ( (v3 & 0x80u) != 0 )
    {
      v9 |= 0x800000u;
      LoadFlags = v9;
    }
    if ( (v3 & 4) != 0 )
    {
      v9 |= 4u;
      LoadFlags = v9;
    }
    if ( v3 < 0 )
      LoadFlags = v9 | 0x80000000;
    v10 = LdrLoadDll((PWSTR)(v3 & 0x7F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
    goto LABEL_21;
  }
  inited = LdrGetDllPath(DestinationString.Buffer, v3 & 0x7F08, &DllPath, &SearchPaths);
  if ( inited < 0 )
  {
LABEL_27:
    v5 = inited;
    goto LABEL_6;
  }
  v11 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
  v10 = v11;
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741809 && (v3 & 0x20) != 0 && v4 )
    v10 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
  RtlReleasePath(DllPath);
LABEL_21:
  if ( v10 < 0 )
  {
    v5 = v10;
    goto LABEL_6;
  }
  return (HMODULE)BaseAddress;
}
