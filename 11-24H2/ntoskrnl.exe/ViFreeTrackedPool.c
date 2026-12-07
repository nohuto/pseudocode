/*
 * XREFs of ViFreeTrackedPool
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpFreeHeapSpecialPool
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsAddressValidEx
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall ViFreeTrackedPool(ULONG_PTR BugCheckParameter2, __int64 BugCheckParameter3, char a3, int a4)
{
  ULONG_PTR v5; // rbp
  __int64 *v7; // rdi
  ULONG_PTR v8; // rsi
  unsigned __int64 v9; // r15
  _SLIST_HEADER *v10; // r14
  _QWORD *v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // r13d
  unsigned __int64 v14; // rbp
  volatile signed __int32 *v15; // r8
  volatile signed __int64 *v16; // rcx
  __int64 result; // rax

  v5 = BugCheckParameter3;
  if ( a4 == 1 )
  {
    v7 = (__int64 *)((BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL) + 16);
  }
  else if ( (BugCheckParameter2 & 0xFFF) != 0 )
  {
    v5 = BugCheckParameter3 - 16;
    v7 = (__int64 *)(BugCheckParameter3 - 16 + BugCheckParameter2 - 8);
  }
  else
  {
    v7 = (__int64 *)(BugCheckParameter2 + BugCheckParameter3 - 8);
  }
  v8 = *v7;
  v9 = *v7 & 0xFFFFFFFFFFFFF000uLL;
  v10 = *(_SLIST_HEADER **)(v9 + 8);
  if ( (VfRuleClasses & 1) != 0 )
  {
    if ( (v8 & 3) != 0 || !MmIsAddressValidEx(*v7, BugCheckParameter3) )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13AuLL, BugCheckParameter2, v8, (ULONG_PTR)v7, 0, 0LL);
    }
    if ( *(_QWORD *)(v9 + 16) != 556929861LL )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13BuLL, BugCheckParameter2, v9 + 16, (ULONG_PTR)v7, 0, 0LL);
    }
    if ( ((unsigned __int8)v10 & 3) != 0 || !MmIsAddressValidEx((__int64)&v10[2].Region, v12) )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13CuLL, BugCheckParameter2, (ULONG_PTR)v10, v9 + 8, 0, 0LL);
    }
    if ( v10[2].Region != 2557876544 )
    {
      CarReportRuleViolationFromNt(
        0xC4u,
        0x13DuLL,
        BugCheckParameter2,
        (ULONG_PTR)&v10[2].Region,
        0x98761940uLL,
        0,
        0LL);
    }
    if ( *(_QWORD *)v8 != BugCheckParameter2 )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13EuLL, BugCheckParameter2, *(_QWORD *)v8, v8, 0, 0LL);
    }
    v11 = (_QWORD *)(v8 + 16);
    if ( *(_QWORD *)(v8 + 16) != v5 )
    {
      CarReportRuleViolationFromNt(0xC4u, 0x13FuLL, BugCheckParameter2, v5, v8 + 16, 0, 0LL);
    }
  }
  else
  {
    v11 = (_QWORD *)(v8 + 16);
  }
  *v11 |= 1uLL;
  RtlpInterlockedPushEntrySList(v10 + 5, (PSLIST_ENTRY)v8);
  v13 = a3 & 1;
  v14 = -(__int64)v5;
  v15 = &dword_140F04C24;
  v16 = &qword_140F04C38;
  if ( !v13 )
  {
    v15 = &dword_140F04C28;
    v16 = &qword_140F04C40;
  }
  result = v13 ^ 1LL;
  _InterlockedAdd64((volatile signed __int64 *)&v10[8].Alignment + result, v14);
  _InterlockedDecrement((volatile signed __int32 *)&v10[7] + result);
  _InterlockedAdd64(v16, v14);
  _InterlockedDecrement(v15);
  _InterlockedIncrement(&dword_140F04C10);
  return result;
}
