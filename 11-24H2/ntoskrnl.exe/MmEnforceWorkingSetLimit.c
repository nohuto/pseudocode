/*
 * XREFs of MmEnforceWorkingSetLimit
 * Callers:
 *     PspAddProcessToWorkingSetChangeList
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspSetQuotaLimits
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MmEnforceWorkingSetLimit(_KPROCESS *a1, char a2)
{
  _MMSUPPORT_FULL *p_Blink; // rsi
  char v3; // di
  int v4; // ebp
  char v5; // bl
  unsigned __int8 v6; // r14
  unsigned int EntireFlags; // ecx
  _BOOL8 v8; // rdx
  unsigned int v9; // edi
  unsigned __int16 v11; // [rsp+20h] [rbp-58h]
  _OWORD v12[3]; // [rsp+28h] [rbp-50h] BYREF

  p_Blink = (_MMSUPPORT_FULL *)&a1[2].ReadyListHead.Blink;
  v3 = 0;
  v4 = 0;
  if ( (a2 & 4) != 0 )
  {
    v3 = 0x80;
  }
  v5 = a2 & 0xF7;
  v12[0] = 0LL;
  if ( (a2 & 4) == 0 )
  {
    v5 = a2;
  }
  memset(&v12[1], 0, 32);
  if ( (v5 & 1) != 0 )
  {
    v5 &= ~2u;
    v3 = (a2 & 4) != 0 ? -64 : 64;
  }
  if ( KeGetCurrentThread()->ApcState.Process != a1 )
  {
    v4 = 1;
    KiStackAttachProcess(a1, 0, (__int64)v12);
  }
  v6 = MiLockWorkingSetExclusive(p_Blink);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
  EntireFlags = p_Blink->Instance.Flags.EntireFlags;
  v11 = EntireFlags;
  if ( (v5 & 8) != 0 )
  {
    LOBYTE(EntireFlags) = EntireFlags & 0x7F;
    LOBYTE(v11) = EntireFlags;
  }
  v8 = (v5 & 8) != 0;
  if ( (v5 & 2) != 0 )
  {
    LOBYTE(EntireFlags) = EntireFlags & 0xBF;
    LODWORD(v8) = 1;
    LOBYTE(v11) = EntireFlags;
  }
  if ( (EntireFlags & 0x80) != 0 )
  {
    v3 |= 0x80u;
  }
  if ( (EntireFlags & 0x40) != 0 )
  {
    v3 |= 0x40u;
  }
  if ( v3 < 0
    && (v3 & 0x40) != 0
    && p_Blink->Instance.MinimumWorkingSetSize + 6 >= p_Blink->Instance.MaximumWorkingSetSize )
  {
    v9 = -1073741748;
    goto LABEL_21;
  }
  v9 = 0;
  if ( (v5 & 4) != 0 )
  {
    LOBYTE(EntireFlags) = EntireFlags | 0x80;
    LODWORD(v8) = 1;
    LOBYTE(v11) = EntireFlags;
  }
  if ( (v5 & 1) == 0 )
  {
LABEL_21:
    if ( !v8 )
    {
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  LOBYTE(v11) = EntireFlags | 0x40;
LABEL_22:
  p_Blink->Instance.Flags.u1 = v11;
LABEL_23:
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
  MiUnlockWorkingSetExclusive(p_Blink, v6);
  if ( v4 )
  {
    KiUnstackDetachProcess((__int64)v12, 0);
  }
  return v9;
}
