/*
 * XREFs of GetTransitionInfo
 * Callers:
 *     FindObservanceInfoAtUtcTime
 *     FindOffsetAtLocalTime
 *     GetLastRuleOffset
 *     GetNoDstStart
 *     GetObservanceEnd
 *     ReadObservanceInfo
 * Callees:
 *     __security_check_cookie
 *     CalcAbsoluteTime
 *     CanCheckPreviousEntry
 *     GetDstDataForPreviousYear
 *     GetLastRuleOffset
 *     GetPreviousOffset
 *     memset_0
 */

__int64 __fastcall GetTransitionInfo(__int64 a1, _FILETIME *a2, int *a3)
{
  int v3; // edi
  int PreviousOffset; // ebp
  __int64 v8; // rax
  bool v9; // cc
  int v10; // eax
  int v11; // r8d
  __int64 v13; // rcx
  _BYTE v15[2]; // [rsp+20h] [rbp-98h] BYREF
  int v16; // [rsp+22h] [rbp-96h]
  __int16 v17; // [rsp+26h] [rbp-92h]

  v3 = 0;
  PreviousOffset = 0;
  v8 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v8 )
  {
    v8 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  }
  if ( v8 )
  {
    PreviousOffset = -2147220989;
    if ( (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (_SYSTEMTIME *)(a1 + 32), a2)
      && (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (_SYSTEMTIME *)(a1 + 48), a2 + 1) )
    {
      v9 = *(_QWORD *)a2 <= *(_QWORD *)&a2[1];
      PreviousOffset = 0;
      a2[2].dwLowDateTime = *(_QWORD *)a2 > *(_QWORD *)&a2[1];
      v10 = v9 ? *(_DWORD *)(a1 + 28) + *(_DWORD *)(a1 + 20) : *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
      a2[2].dwHighDateTime = v10;
      if ( a3 )
      {
        v11 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
        *a3 = v11;
        a3[1] = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28);
        PreviousOffset = GetPreviousOffset(a1, a2[2].dwLowDateTime, v11, a3 + 2);
        if ( PreviousOffset >= 0 )
        {
          LOBYTE(v3) = a2[2].dwLowDateTime == 0;
          return (unsigned int)GetPreviousOffset(a1, v3, a3[1], a3 + 3);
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
      if ( !(unsigned int)CanCheckPreviousEntry(a1) )
      {
        a3[3] = *(_DWORD *)(v13 + 20);
        return (unsigned int)PreviousOffset;
      }
      v16 = 0;
      v17 = 0;
      memset_0(v15, 0, 0x42uLL);
      PreviousOffset = GetDstDataForPreviousYear(a1, (__int64)v15);
      if ( PreviousOffset >= 0 )
      {
        return (unsigned int)GetLastRuleOffset((__int64)v15, a3 + 3);
      }
    }
  }
  return (unsigned int)PreviousOffset;
}
