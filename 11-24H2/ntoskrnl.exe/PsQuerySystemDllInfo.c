/*
 * XREFs of PsQuerySystemDllInfo
 * Callers:
 *     ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 *     DbgkCreateThread
 *     DbgkSendSystemDllMessages
 *     ExpSystemErrorHandler2
 *     MmInitSystemDll
 *     PspInitializeSystemDlls
 *     PspWow64PickBestNtdll
 *     PsWow64IsMachineSupported
 * Callees:
 *     <none>
 */

__int64 __fastcall PsQuerySystemDllInfo(int a1)
{
  _UNKNOWN **v1; // rcx

  v1 = PspSystemDlls[a1];
  if ( v1 )
  {
    return (unsigned __int64)(v1 + 1) & -(__int64)(v1[4] != 0LL);
  }
  else
  {
    return 0LL;
  }
}
