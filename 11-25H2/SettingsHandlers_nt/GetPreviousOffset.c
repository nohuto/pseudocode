/*
 * XREFs of GetPreviousOffset @ 0x180290790
 * Callers:
 *     GetTransitionInfo @ 0x180290A70 (GetTransitionInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     CanCheckPreviousEntry @ 0x18028F7D4 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x18028FEC8 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x180290048 (GetLastRuleOffset.c)
 */

__int64 __fastcall GetPreviousOffset(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int DstDataForPreviousYear; // r10d
  int v6; // edi
  _BYTE v9[2]; // [rsp+20h] [rbp-68h] BYREF
  int v10; // [rsp+22h] [rbp-66h]
  __int16 v11; // [rsp+26h] [rbp-62h]
  int v12; // [rsp+34h] [rbp-54h]

  DstDataForPreviousYear = 0;
  v6 = a3;
  if ( !(_DWORD)a2 )
  {
    *a4 = a3;
    return (unsigned int)DstDataForPreviousYear;
  }
  if ( !(unsigned int)CanCheckPreviousEntry(a1, a2, a3) )
    goto LABEL_6;
  v10 = 0;
  v11 = 0;
  memset_0(v9, 0, (unsigned int)(DstDataForPreviousYear + 66));
  DstDataForPreviousYear = GetDstDataForPreviousYear(a1, (__int64)v9);
  if ( DstDataForPreviousYear >= 0 )
  {
    if ( *(_DWORD *)(a1 + 20) == v12 )
      return (unsigned int)GetLastRuleOffset((__int64)v9, a4);
LABEL_6:
    *a4 = v6;
  }
  return (unsigned int)DstDataForPreviousYear;
}
