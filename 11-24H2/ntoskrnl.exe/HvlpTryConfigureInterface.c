/*
 * XREFs of HvlpTryConfigureInterface
 * Callers:
 *     HvlEnableVsmCalls
 *     HvlPhase0Initialize
 *     HvlRestoreEnlightenment
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviIsHypervisorMicrosoftCompatible
 *     HvlpAllocateEarlyPages
 *     HvlpMapEarlyPages
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlpTryConfigureInterface(__int64 a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rax
  __int64 (*EarlyPages)(__int64, __int64, __int64); // r8
  bool v5; // r9
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 result; // rax
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0LL;
  HviGetHypervisorFeatures(&v10);
  v2 = ((unsigned __int64)v10 >> 44) & 1;
  if ( HviIsHypervisorMicrosoftCompatible() && (v11 = 0LL, HviGetHypervisorFeatures(&v11), (v11 & 0x20) != 0) )
  {
    if ( a1 )
    {
      v3 = *(_QWORD *)(a1 + 240);
      EarlyPages = *(__int64 (**)(__int64, __int64, __int64))(v3 + 2952);
      v5 = (*(_DWORD *)(v3 + 132) & 0x200) != 0;
      if ( EarlyPages )
      {
LABEL_15:
        HvcallCodeVa = EarlyPages;
        result = 0LL;
        _InterlockedExchange64((volatile __int64 *)&HvlpHypercallCodeVa, (__int64)EarlyPages);
        return result;
      }
    }
    else
    {
      v5 = 0;
    }
    __writemsr(0x40000000u, (unsigned __int16)NtBuildNumber | ((BYTE1(CmNtCSDVersion) | 0x1040A0000LL) << 16));
    v6 = __readmsr(0x40000001u);
    v7 = v6 | 1;
    if ( (_BYTE)v2 || v5 )
    {
      EarlyPages = (__int64 (*)(__int64, __int64, __int64))HvlpMapEarlyPages(v6 & 0xFFFFFFFFFFFFF000uLL);
      if ( EarlyPages )
      {
        goto LABEL_14;
      }
    }
    else
    {
      if ( !a1 )
      {
        PhysicalAddress = MmGetPhysicalAddress(HvlpHypercallCodeVa);
        EarlyPages = (__int64 (*)(__int64, __int64, __int64))HvlpHypercallCodeVa;
        goto LABEL_13;
      }
      EarlyPages = (__int64 (*)(__int64, __int64, __int64))HvlpAllocateEarlyPages(a1);
      if ( EarlyPages )
      {
        PhysicalAddress.QuadPart = 0LL;
LABEL_13:
        v7 = PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFF000uLL | v7 & 0xFFF;
LABEL_14:
        __writemsr(0x40000001u, v7);
        goto LABEL_15;
      }
    }
    return 3221225626LL;
  }
  else
  {
    HvlpHypercallCodeVa = 0LL;
    return 3224702976LL;
  }
}
