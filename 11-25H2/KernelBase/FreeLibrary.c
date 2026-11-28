/*
 * XREFs of FreeLibrary @ 0x180019720
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     LoadStringByReference @ 0x180058F50 (LoadStringByReference.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E04C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E04C.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180085640 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180097248 (CreateSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800973C4 (CleanupSortVersionDllTableEntry.c)
 *     IsDBCSLeadByteEx @ 0x1800A20A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2690 (GetMacCodePage.c)
 *     GetFileVersionInfoSizeExW @ 0x1800CA520 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoExW @ 0x1800E0240 (GetFileVersionInfoExW.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800E6788 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     NlsProcessDestroy @ 0x1800EAB24 (NlsProcessDestroy.c)
 *     DestroyCPHashNode @ 0x1800EB3D4 (DestroyCPHashNode.c)
 *     DefineDosDeviceW @ 0x1800FF6E0 (DefineDosDeviceW.c)
 *     TelGetNumericPolicy @ 0x18010B38C (TelGetNumericPolicy.c)
 *     UnhandledExceptionFilter @ 0x18010F8D0 (UnhandledExceptionFilter.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012461C (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ?release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ @ 0x180125040 (-release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ.c)
 *     GetFileMUIInfo @ 0x180136FD0 (GetFileMUIInfo.c)
 *     BaseSetDnsDomain @ 0x1801930A8 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180193174 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1801936B8 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepReleaseDataFileHandle @ 0x1800F24D0 (BasepReleaseDataFileHandle.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  NTSTATUS v2; // eax
  struct _TEB *v4; // rdi
  void *v5; // rdx
  USHORT SameTebFlags; // bx

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    if ( !RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      v2 = -1073741701;
      goto LABEL_8;
    }
    LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
    BasepReleaseDataFileHandle(hLibModule);
    LdrUnloadAlternateResourceModule(hLibModule);
    v4 = NtCurrentTeb();
    v5 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
    SameTebFlags = v4->SameTebFlags;
    v4->SameTebFlags = SameTebFlags | 0x80;
    v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
    v4->SameTebFlags = SameTebFlags;
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
LABEL_8:
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
