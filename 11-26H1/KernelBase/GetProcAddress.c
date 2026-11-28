/*
 * XREFs of GetProcAddress @ 0x180031220
 * Callers:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     CreateSortVersionDllTableEntry @ 0x180022FA4 (CreateSortVersionDllTableEntry.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     PathAllocCombine @ 0x18002E350 (PathAllocCombine.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002F600 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     RtlAreLongPathsEnabled @ 0x18002F860 (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x180039A80 (GetMacCodePage.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18006FCF0 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x1800A10FC (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800CC770 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     CreateRemoteThreadEx @ 0x1800CCC90 (CreateRemoteThreadEx.c)
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800F2B70 (-MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x180100738 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     DefineDosDeviceW @ 0x180102990 (DefineDosDeviceW.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1801035BC (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     TelGetNumericPolicy @ 0x18010DC84 (TelGetNumericPolicy.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x18010F6C8 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 *     TelpReadLocalSetting @ 0x180116E68 (TelpReadLocalSetting.c)
 *     TelpReadEnterpriseGovSetting @ 0x18011B324 (TelpReadEnterpriseGovSetting.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     ??$GetProcAddress@P6AJPEAX0@_E@details@wil@@YAP6AJPEAX0@_EPEAUHINSTANCE__@@PEBD@Z @ 0x180139630 (--$GetProcAddress@P6AJPEAX0@_E@details@wil@@YAP6AJPEAX0@_EPEAUHINSTANCE__@@PEBD@Z.c)
 *     ??$GetProcAddress@P6AXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z@details@wil@@YAP6AXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@ZPEAUHINSTANCE__@@PEBD@Z @ 0x180139644 (--$GetProcAddress@P6AXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z@details@wil@@YAP6AXPEAU_EXCEPTION.c)
 *     ?RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180139D60 (-RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18015F644 (TelGetLocalAllowTelemetryRegPath.c)
 *     BaseSetDnsDomain @ 0x180191E0C (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180191EC0 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1801923D8 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  PVOID v3; // rbx
  PVOID ImageBaseAddress; // rcx
  ULONG v5; // r8d
  _STRING *p_DestinationString; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  FARPROC result; // rax
  NTSTATUS v9; // ecx
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  PVOID *Callback; // [rsp+68h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+78h] [rbp+10h] BYREF

  ProcedureAddress = 0LL;
  v3 = hModule;
  DestinationString = 0LL;
  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    if ( hModule )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)v3 & 3) == 0 )
        ImageBaseAddress = v3;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v5 = (unsigned int)lpProcName;
    p_DestinationString = 0LL;
  }
  else
  {
    RtlInitString(&DestinationString, lpProcName);
    if ( v3 )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)v3 & 3) == 0 )
        ImageBaseAddress = v3;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v5 = 0;
    p_DestinationString = &DestinationString;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_DestinationString,
                                v5,
                                &ProcedureAddress,
                                0,
                                Callback);
  if ( ProcedureAddressForCaller < 0 )
  {
    v9 = ProcedureAddressForCaller;
LABEL_15:
    BaseSetLastNTError(v9);
    return 0LL;
  }
  if ( v3 )
  {
    if ( ((unsigned __int8)v3 & 2) != 0 || ((unsigned __int8)v3 & 1) != 0 )
      v3 = 0LL;
  }
  else
  {
    v3 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = (FARPROC)ProcedureAddress;
  if ( ProcedureAddress == v3 )
  {
    v9 = ((unsigned __int64)lpProcName > 0xFFFF) - 1073741512;
    goto LABEL_15;
  }
  return result;
}
