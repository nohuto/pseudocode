/*
 * XREFs of GetNormalizedBuffer @ 0x1800F7050
 * Callers:
 *     NormalizeWrapper @ 0x1800F6F8C (NormalizeWrapper.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall GetNormalizedBuffer(ULONG NormForm, PCWSTR SourceString, LONG SourceStringLength, PVOID *a4)
{
  int i; // ebx
  WCHAR *Heap; // rax
  NTSTATUS v10; // esi
  LONG DestinationStringLength; // [rsp+88h] [rbp+20h] BYREF

  DestinationStringLength = 0;
  *a4 = 0LL;
  if ( RtlNormalizeString(NormForm, SourceString, SourceStringLength, 0LL, &DestinationStringLength) >= 0 )
  {
    for ( i = 0; i < 6; ++i )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (DestinationStringLength + 1));
      *a4 = Heap;
      if ( !Heap )
      {
        SetLastError_0(0xEu);
        return 0xFFFFFFFFLL;
      }
      v10 = RtlNormalizeString(NormForm, SourceString, SourceStringLength, Heap, &DestinationStringLength);
      if ( v10 >= 0 )
        return (unsigned int)DestinationStringLength;
      if ( *a4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
      *a4 = 0LL;
      if ( v10 != -1073741789 )
        return 0xFFFFFFFFLL;
    }
  }
  return 0xFFFFFFFFLL;
}
