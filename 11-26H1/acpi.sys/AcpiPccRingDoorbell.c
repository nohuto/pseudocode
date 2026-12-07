/*
 * XREFs of AcpiPccRingDoorbell
 * Callers:
 *     AcpiPccExecuteCommandAsync
 * Callees:
 *     AcpiPccLinkInterrupt
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateDoorbellRegister
 *     AcpiPccUpdateSciRefCount
 */

__int64 __fastcall AcpiPccRingDoorbell(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ecx
  int v4; // edx
  __int64 v5; // rcx
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  AcpiPccLockSubspace((__int64)a2, &v7);
  v3 = a2[2];
  a2[194] = 0;
  v4 = v3 & 0x1E;
  if ( ((v4 - 14) & 0xFFFFFFF3) == 0 && v4 != 26 )
  {
    a2[2] = v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(2 * (v3 >> 1) - 2)) & 0x1E;
  }
  _InterlockedExchange((volatile __int32 *)a2 + 140, 1);
  AcpiPccUpdateSciRefCount((__int64)a2, 1);
  if ( *(_BYTE *)a2 != 3 )
  {
    goto LABEL_8;
  }
  if ( (unsigned int)AcpiPccLinkInterrupt(v5) != 1 )
  {
    AcpiPccUpdateCommandCompleteStatus((__int64)a2);
LABEL_8:
    AcpiPccUpdateDoorbellRegister((__int64)a2);
    goto LABEL_9;
  }
  KeSynchronizeExecution(*((PKINTERRUPT *)a2 + 26), AcpiPccRingDoorbellCriticalSection, a2);
LABEL_9:
  AcpiPccUnlockSubspace((__int64)a2, v7);
  return KeSetTimer2((__int64)(a2 + 142), -10LL * a2[6], 0LL, 0LL);
}
