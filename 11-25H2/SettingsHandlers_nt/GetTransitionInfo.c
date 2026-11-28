/*
 * XREFs of GetTransitionInfo @ 0x180290A70
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x18028F958 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x18028FB54 (FindOffsetAtLocalTime.c)
 *     GetLastRuleOffset @ 0x180290048 (GetLastRuleOffset.c)
 *     GetNoDstStart @ 0x1802902A8 (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x1802904E4 (GetObservanceEnd.c)
 *     ReadObservanceInfo @ 0x180290D10 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     CalcAbsoluteTime @ 0x18028F570 (CalcAbsoluteTime.c)
 *     CanCheckPreviousEntry @ 0x18028F7D4 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x18028FEC8 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x180290048 (GetLastRuleOffset.c)
 *     GetPreviousOffset @ 0x180290790 (GetPreviousOffset.c)
 */

__int64 __fastcall GetTransitionInfo(__int64 a1, _FILETIME *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  _SYSTEMTIME *v5; // rdx
  int PreviousOffset; // ebp
  __int64 v9; // rax
  bool v10; // cc
  int v11; // eax
  int v12; // eax
  __int64 v13; // r8
  __int64 v15; // rcx
  _BYTE v17[2]; // [rsp+20h] [rbp-98h] BYREF
  int v18; // [rsp+22h] [rbp-96h]
  __int16 v19; // [rsp+26h] [rbp-92h]

  v3 = 0;
  v5 = (_SYSTEMTIME *)(a1 + 32);
  PreviousOffset = 0;
  v9 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  if ( v9 )
  {
    PreviousOffset = -2147220989;
    if ( (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, v5, a2)
      && (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (_SYSTEMTIME *)(a1 + 48), a2 + 1) )
    {
      v10 = *(_QWORD *)a2 <= *(_QWORD *)&a2[1];
      PreviousOffset = 0;
      a2[2].dwLowDateTime = *(_QWORD *)a2 > *(_QWORD *)&a2[1];
      v11 = *(_DWORD *)(a1 + 20);
      v12 = v10 ? *(_DWORD *)(a1 + 28) + v11 : *(_DWORD *)(a1 + 24) + v11;
      a2[2].dwHighDateTime = v12;
      if ( a3 )
      {
        v13 = (unsigned int)(*(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24));
        *a3 = v13;
        a3[1] = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28);
        PreviousOffset = GetPreviousOffset(a1, a2[2].dwLowDateTime, v13, a3 + 2);
        if ( PreviousOffset >= 0 )
        {
          LOBYTE(v3) = a2[2].dwLowDateTime == 0;
          return (unsigned int)GetPreviousOffset(a1, v3, (unsigned int)a3[1], a3 + 3);
        }
      }
    }
  }
  else
  {
    *(_OWORD *)&a2->dwLowDateTime = 0LL;
    a2[2] = 0LL;
    a2[2].dwHighDateTime = *(_DWORD *)(a1 + 20);
    if ( a3 )
    {
      *(_OWORD *)a3 = 0LL;
      *a3 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
      if ( !(unsigned int)CanCheckPreviousEntry(a1, (__int64)v5, (__int64)a3) )
      {
        a3[3] = *(_DWORD *)(v15 + 20);
        return (unsigned int)PreviousOffset;
      }
      v18 = 0;
      v19 = 0;
      memset_0(v17, 0, 0x42uLL);
      PreviousOffset = GetDstDataForPreviousYear(a1, (__int64)v17);
      if ( PreviousOffset >= 0 )
        return (unsigned int)GetLastRuleOffset((__int64)v17, a3 + 3);
    }
  }
  return (unsigned int)PreviousOffset;
}
