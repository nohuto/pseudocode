/*
 * XREFs of GetProcAddress @ 0x180009F50
 * Callers:
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180007280 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathAllocCombine @ 0x180007D70 (PathAllocCombine.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     RtlAreLongPathsEnabled @ 0x180008790 (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18002AD2C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180066008 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E04C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E04C.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180085640 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180097248 (CreateSortVersionDllTableEntry.c)
 *     IsDBCSLeadByteEx @ 0x1800A20A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2690 (GetMacCodePage.c)
 *     CreateRemoteThreadEx @ 0x1800CB7C0 (CreateRemoteThreadEx.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800E6788 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800F04B8 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800F1BE0 (-MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x1800FD350 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     DefineDosDeviceW @ 0x1800FF6E0 (DefineDosDeviceW.c)
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105840 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 *     TelGetNumericPolicy @ 0x18010B38C (TelGetNumericPolicy.c)
 *     TelpReadLocalSetting @ 0x180113418 (TelpReadLocalSetting.c)
 *     TelpReadEnterpriseGovSetting @ 0x180117260 (TelpReadEnterpriseGovSetting.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     ?RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801303C0 (-RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x180131750 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18015A928 (TelGetLocalAllowTelemetryRegPath.c)
 *     BaseSetDnsDomain @ 0x1801930A8 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180193174 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1801936B8 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  HMODULE v3; // rbx
  char v4; // r14
  ULONG v5; // r8d
  _STRING *p_DestinationString; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID ImageBaseAddress; // rax
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  PVOID *Callback; // [rsp+68h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+78h] [rbp+10h] BYREF

  ProcedureAddress = 0LL;
  v3 = hModule;
  DestinationString = 0LL;
  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    v4 = (char)hModule;
    if ( hModule )
    {
      if ( ((unsigned __int8)hModule & 3) != 0 )
      {
        hModule = 0LL;
        v5 = (unsigned int)lpProcName;
        p_DestinationString = 0LL;
        goto LABEL_6;
      }
    }
    else
    {
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    }
    v5 = (unsigned int)lpProcName;
    p_DestinationString = 0LL;
    goto LABEL_6;
  }
  RtlInitString(&DestinationString, lpProcName);
  v4 = (char)v3;
  if ( v3 )
  {
    if ( ((unsigned __int8)v3 & 3) != 0 )
      hModule = 0LL;
    else
      hModule = v3;
  }
  else
  {
    hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  }
  v5 = 0;
  p_DestinationString = &DestinationString;
LABEL_6:
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                hModule,
                                p_DestinationString,
                                v5,
                                &ProcedureAddress,
                                0,
                                Callback);
  if ( ProcedureAddressForCaller < 0 )
  {
    BaseSetLastNTError((unsigned int)ProcedureAddressForCaller);
    return 0LL;
  }
  else
  {
    if ( v3 )
    {
      ImageBaseAddress = 0LL;
      if ( (v4 & 3) == 0 )
        ImageBaseAddress = v3;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress == ImageBaseAddress )
    {
      BaseSetLastNTError((unsigned int)((unsigned __int64)lpProcName > 0xFFFF) - 1073741512);
      return 0LL;
    }
    else
    {
      return (FARPROC)ProcedureAddress;
    }
  }
}
