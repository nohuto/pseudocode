/*
 * XREFs of KiAttemptBugcheckRecovery
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     DbgPrintEx
 *     IoRevertFromDemotedDumpType
 *     IoSaveBugCheckRecoveryStatus
 *     KiBugCheckDebugBreak
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 *     KiCaptureDumpPreRecovery
 *     KiGetRecoveryInformation
 *     KiInvokeBugCheckEntryCallbacks
 *     KiIsRecoveryPossibleOnCurrentStack
 *     KiRecordRecoveryFailure
 *     KiSaveBugcheckRecoveryProgress
 *     KiScheduleBugcheckRecovery
 *     KiSetBugCheckRecoveryProgressFlag
 *     KiUpdateBugcheckRecoveryProgress
 *     KiYieldWaitForDebugger
 */

__int64 KiAttemptBugcheckRecovery()
{
  ULONG v0; // ecx
  __int64 v1; // rdi
  int v2; // ebx
  char *v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax
  int v6[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v7; // [rsp+50h] [rbp-30h] BYREF
  int v8; // [rsp+58h] [rbp-28h]
  _QWORD v9[2]; // [rsp+60h] [rbp-20h] BYREF
  int v10; // [rsp+70h] [rbp-10h]
  char v11; // [rsp+A0h] [rbp+20h] BYREF
  char v12; // [rsp+A8h] [rbp+28h] BYREF

  v12 = 0;
  v11 = 0;
  if ( (KiBugcheckRecoveryState & 2) != 0 || KiRecoveryCallbackCount <= 0 )
  {
    goto LABEL_29;
  }
  if ( KiBugcheckOwnerKeepsOthersFrozen )
  {
    __fastfail(5u);
  }
  if ( !KiIsRecoveryPossibleOnCurrentStack() )
  {
    v0 = 1;
LABEL_28:
    KiRecordRecoveryFailure(v0);
    goto LABEL_29;
  }
  _m_prefetchw(&KiBugcheckRecoveryState);
  if ( (_InterlockedOr(&KiBugcheckRecoveryState, 0x10001u) & 0x10) != 0 )
  {
    goto LABEL_29;
  }
  KiInvokeBugCheckEntryCallbacks(8u, 0LL, 0LL);
  if ( (int)KiSetBugCheckRecoveryProgressFlag(0x8000) < 0 )
  {
    goto LABEL_27;
  }
  KiGetRecoveryInformation(&KiBugcheckRecoveryInformation);
  v1 = qword_140F10D88;
  v2 = dword_140F10D84;
  v7 = 0LL;
  v8 = 0;
  BYTE4(v7) = KeGetCurrentIrql();
  IoSaveBugCheckRecoveryStatus((int *)&v7);
  v9[0] = 0LL;
  v10 = v2;
  v9[1] = v1;
  if ( (int)KiUpdateBugcheckRecoveryProgress((__int64)v9) < 0
    || (int)KiSaveBugcheckRecoveryProgress(192) < 0
    || (KiInvokeBugCheckEntryCallbacks(0x3FFu, (__int64)&KiBugcheckRecoveryInformation, 76LL),
        v6[1] = (unsigned __int8)byte_140F10D67,
        v6[2] = dword_140F10DA8,
        v6[0] = 1,
        IoSaveBugCheckRecoveryStatus(v6),
        (int)KiSaveBugcheckRecoveryProgress(193) < 0) )
  {
LABEL_27:
    v0 = 5;
    goto LABEL_28;
  }
  if ( !byte_140F10D67 )
  {
    v0 = 2;
    goto LABEL_28;
  }
  word_140E01096 |= 2u;
  _InterlockedOr(&KiBugcheckRecoveryState, 0x20002u);
  v3 = &v12;
  if ( !byte_140F10D75 )
  {
    v3 = 0LL;
  }
  KiBugcheckRecoveryDumpPolicy = dword_140F10DA8;
  if ( KiBugCheckShouldEnterPostBugCheckDebugger(dword_140F10D84, (__int64)v3) )
  {
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      "*******************************************************************************\n"
      "                           Bugcheck Recovery\n"
      "*******************************************************************************\n");
    DbgPrintEx(
      0x65u,
      0,
      " You are seeing this message because the system has bugchecked and\n is attempting a bugcheck recovery.\n");
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      " System Error Info:\n"
      "     Bugcheck Code: 0x%08lx\n"
      "     Parameter 1: 0x%p\n"
      "     Parameter 2: 0x%p\n"
      "     Parameter 3: 0x%p\n"
      "     Parameter 4: 0x%p\n",
      dword_140F10D84,
      (const void *)qword_140F10D88,
      (const void *)qword_140F10D90,
      (const void *)qword_140F10D98,
      (const void *)qword_140F10DA0);
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      " Bugcheck Recovery Info Location: 0x%p\n"
      "*******************************************************************************\n"
      "\n",
      &KiBugcheckRecoveryInformation);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        KiBugCheckDebugBreak(3u);
      }
    }
  }
  if ( (int)KiCaptureDumpPreRecovery(v4, &v11) < 0 )
  {
    KiBugcheckRecoveryDumpPolicy |= 0x10u;
  }
  if ( (int)KiSaveBugcheckRecoveryProgress(194) < 0
    || (_InterlockedOr(&KiBugcheckRecoveryState, 0x40004u),
        KiScheduleBugcheckRecovery(),
        _InterlockedAnd(&KiBugcheckRecoveryState, 0xFFFFFFFB),
        (int)KiSaveBugcheckRecoveryProgress(195) < 0) )
  {
    KiRecordRecoveryFailure(5u);
  }
  if ( v11 )
  {
    IoRevertFromDemotedDumpType();
  }
LABEL_29:
  IoPreparedTriageDumpData = 0LL;
  qword_140F23848 = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  KeBugCheckTriageDumpDataArrayListHead = (__int64)&KeBugCheckTriageDumpDataArrayListHead;
  _m_prefetchw(&KiBugcheckRecoveryState);
  _InterlockedOr(
    &KiBugcheckRecoveryState,
    (_InterlockedAnd(&KiBugcheckRecoveryState, 0xFFFFFFFC) & 2) != 0 ? 0x100000 : 0x80000);
  _m_prefetchw(&KiBugcheckRecoveryState);
  result = (unsigned int)_InterlockedOr(&KiBugcheckRecoveryState, 8u);
  if ( (result & 8) != 0 )
  {
    KiYieldWaitForDebugger();
  }
  return result;
}
