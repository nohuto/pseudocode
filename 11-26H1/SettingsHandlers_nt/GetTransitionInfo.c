/*
 * XREFs of GetTransitionInfo @ 0x18023A8E0
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x18023979C (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x18023999C (FindOffsetAtLocalTime.c)
 *     GetLastRuleOffset @ 0x180239EE8 (GetLastRuleOffset.c)
 *     GetNoDstStart @ 0x18023A14C (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x18023A368 (GetObservanceEnd.c)
 *     ReadObservanceInfo @ 0x18023ACE4 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     CalcAbsoluteTime @ 0x1802393A8 (CalcAbsoluteTime.c)
 *     CanCheckPreviousEntry @ 0x180239618 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x180239D04 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x180239EE8 (GetLastRuleOffset.c)
 *     GetPreviousOffset @ 0x18023A600 (GetPreviousOffset.c)
 */

__int64 __fastcall GetTransitionInfo(__int64 a1, _FILETIME *a2, _DWORD *a3)
{
  unsigned int v3; // edi
  _SYSTEMTIME *v5; // rdx
  int PreviousOffset; // ebp
  __int64 v9; // rax
  bool v10; // cc
  int v11; // eax
  __int64 v12; // r8
  __int64 v14; // rcx
  _BYTE v16[2]; // [rsp+20h] [rbp-98h] BYREF
  int v17; // [rsp+22h] [rbp-96h]
  __int16 v18; // [rsp+26h] [rbp-92h]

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
      v11 = v10 ? *(_DWORD *)(a1 + 28) + *(_DWORD *)(a1 + 20) : *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
      a2[2].dwHighDateTime = v11;
      if ( a3 )
      {
        v12 = (unsigned int)(*(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24));
        *a3 = v12;
        a3[1] = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28);
        PreviousOffset = GetPreviousOffset(a1, a2[2].dwLowDateTime, v12, a3 + 2);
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
        a3[3] = *(_DWORD *)(v14 + 20);
        return (unsigned int)PreviousOffset;
      }
      v17 = 0;
      v18 = 0;
      memset_0(v16, 0, 0x42uLL);
      PreviousOffset = GetDstDataForPreviousYear(a1, (__int64)v16);
      if ( PreviousOffset >= 0 )
        return (unsigned int)GetLastRuleOffset((__int64)v16, a3 + 3);
    }
  }
  return (unsigned int)PreviousOffset;
}
