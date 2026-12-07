/*
 * XREFs of HalpQueryCapsuleCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpConvertEfiToNtStatus
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall HalpQueryCapsuleCapabilities(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v9; // di
  unsigned int v10; // ecx
  __int64 v11; // rax
  KPCR *Pcr; // rdx
  __int64 v13; // r8
  unsigned int v14; // ebx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-48h] BYREF

  v4 = a2;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( !HalFirmwareTypeEfi )
  {
    return 3221225474LL;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    v10 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v10 >> 6);
    Affinity.Mask = 1LL << (v10 & 0x3F);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  if ( HalEfiRuntimeServicesTable && HalEfiRuntimeServicesTable[7] )
  {
    HalpEfiIncrementEfiCall(&HalpEfiCapsuleCalls);
    HalpEfiStartRuntimeCode(0x80u);
    v11 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))HalEfiRuntimeServicesTable[7])(a1, v4, a3, a4);
    Pcr = KeGetPcr();
    _InterlockedAnd((volatile signed __int32 *)&Pcr->HalReserved[8], 0xFFFFFF7F);
    HalpEfiDecrementEfiCall(&HalpEfiCapsuleCalls, Pcr, v11);
    v14 = HalpConvertEfiToNtStatus(v13);
  }
  else
  {
    v14 = -1073741822;
  }
  if ( v9 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v14;
}
