/*
 * XREFs of RtlSetHeapDebuggingInformation
 * Callers:
 *     RtlSetHeapInformation
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlpEnumProcessHeaps
 *     RtlpHeapIsProtected
 *     RtlpReleaseHeapListLock
 *     RtlpSetHeapDebuggingInformation
 */

__int64 __fastcall RtlSetHeapDebuggingInformation(__int64 a1, __int64 a2)
{
  __int64 *v5; // rcx
  unsigned int v6; // ebx

  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
    {
      return 3221225474LL;
    }
    else
    {
      RtlEnterCriticalSection(&RtlpProcessHeapsLock);
      if ( (unsigned int)RtlpHeapIsProtected(a1) )
      {
        v6 = -1073741811;
      }
      else
      {
        v6 = RtlpSetHeapDebuggingInformation(v5, a2);
      }
      RtlpReleaseHeapListLock(0);
      return v6;
    }
  }
  else
  {
    dword_1801D900C = *(_DWORD *)(a2 + 12);
    xmmword_1801D9020 = *(_OWORD *)(a2 + 32);
    *((_QWORD *)&xmmword_1801D9010 + 1) = *(_QWORD *)(a2 + 24);
    LODWORD(xmmword_1801D9010) = *(_DWORD *)(a2 + 16);
    RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, __int64))RtlpSetHeapDebuggingInformation, a2, 0);
    return 0LL;
  }
}
