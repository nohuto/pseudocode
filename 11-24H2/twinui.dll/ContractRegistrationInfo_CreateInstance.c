/*
 * XREFs of ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z
 * Callees:
 *     ??0ContractRegisterInfo@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ContractRegistrationInfo_CreateInstance(
        enum AgileReferenceOptions a1,
        int a2,
        struct IUnknown *a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  ContractRegisterInfo *v11; // rax
  int v12; // edi
  ContractRegisterInfo *v13; // rbx
  __int64 v14; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a6);
  a6 = 0LL;
  v11 = (ContractRegisterInfo *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v11 )
  {
    v12 = -2147024882;
    goto LABEL_7;
  }
  v13 = ContractRegisterInfo::ContractRegisterInfo(v11);
  v12 = ContractRegisterInfo::RuntimeClassInitialize(v13, a1, a2, a3, a4);
  if ( v12 < 0 )
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_7;
  }
  v12 = (**(__int64 (__fastcall ***)(ContractRegisterInfo *, GUID *, _QWORD **))v13)(
          v13,
          &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
          &a6);
  (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v12 < 0 )
  {
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v12);
    v14 = (__int64)a6;
    if ( a6 )
    {
      a6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return (unsigned int)v12;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*a6)(a6, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, v6);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v16);
  }
  v18 = (__int64)a6;
  if ( a6 )
  {
    a6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v17;
}
