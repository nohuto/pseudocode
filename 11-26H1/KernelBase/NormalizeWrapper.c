/*
 * XREFs of NormalizeWrapper @ 0x1800F6F8C
 * Callers:
 *     FoldStringW @ 0x1800F6CA0 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNormalizedBuffer @ 0x1800F7050 (GetNormalizedBuffer.c)
 */

__int64 __fastcall NormalizeWrapper(ULONG a1, const WCHAR *a2, LONG a3, WCHAR *a4, LONG a5)
{
  int v5; // eax
  __int64 result; // rax
  DWORD v7; // ecx
  ULONG v8; // eax
  LONG DestinationStringLength; // [rsp+68h] [rbp+20h] BYREF

  DestinationStringLength = 0;
  if ( a4 && a5 > 0 )
  {
    DestinationStringLength = a5;
    v5 = RtlNormalizeString(a1, a2, a3, a4, &DestinationStringLength);
    if ( v5 >= 0 )
      return (unsigned int)DestinationStringLength;
    v8 = RtlNtStatusToDosError(v5);
    SetLastError_0(v8);
    if ( NtCurrentTeb()->LastErrorValue != 2 )
      return 0LL;
    v7 = 87;
LABEL_10:
    SetLastError_0(v7);
    return 0LL;
  }
  result = GetNormalizedBuffer(a1, a2, a3);
  DestinationStringLength = result;
  if ( (int)result < 0 )
  {
    v7 = 1113;
    goto LABEL_10;
  }
  return result;
}
