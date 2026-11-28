/*
 * XREFs of _lambda_54c646300fbfb38def78e002145b292b_::operator() @ 0x18013D02C
 * Callers:
 *     OverrideRoamingDataModificationTimesInRange @ 0x18013F430 (OverrideRoamingDataModificationTimesInRange.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180143750 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_54c646300fbfb38def78e002145b292b_::operator()(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const struct _FILETIME *v5; // rdx
  const struct _FILETIME *v6; // r8
  const struct _FILETIME *v7; // r9
  int fixed; // edi
  _DWORD *v9; // r10
  char *v11; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = **(void ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1317LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v5 = **(const struct _FILETIME ***)(a1 + 8);
  if ( !v5
    || (v6 = **(const struct _FILETIME ***)(a1 + 16)) == 0LL
    || (v7 = **(const struct _FILETIME ***)(a1 + 24)) == 0LL )
  {
    v3 = -2147024809;
    v4 = 1318LL;
    goto LABEL_10;
  }
  fixed = RoamingTimestampFixer::FixRoamingTimestamps(v2, v5, v6, v7);
  if ( fixed >= 0 )
    return 0LL;
  v9 = **(_DWORD ***)(a1 + 8);
  LODWORD(v11) = v9[1];
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x52C,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)fixed,
    (unsigned __int64)"FixRoamingTimestamps %u:%u rangeEnd %u:%u override %u:%u",
    v11,
    *v9,
    *(_DWORD *)(**(_QWORD **)(a1 + 16) + 4LL),
    ***(_DWORD ***)(a1 + 16),
    *(_DWORD *)(**(_QWORD **)(a1 + 24) + 4LL),
    ***(_DWORD ***)(a1 + 24));
  return (unsigned int)fixed;
}
