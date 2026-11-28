/*
 * XREFs of ConverStringWithHeapAlloc @ 0x18008A460
 * Callers:
 *     EnumResourceNamesInternal @ 0x180087C60 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180111CD8 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConverStringWithHeapAlloc(PCWCH UnicodeString, PVOID *a2, ULONG *a3)
{
  ULONG v6; // eax
  ULONG v7; // eax
  PVOID Heap; // rax
  ULONG ResultSize; // [rsp+40h] [rbp+8h] BYREF

  ResultSize = 0;
  if ( !UnicodeString || !a3 )
    return -1073741811;
  v6 = wcslen(UnicodeString) + 1;
  ResultSize = v6;
  if ( *a3 < v6 )
  {
    if ( *a2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a2);
      v6 = ResultSize;
      *a2 = 0LL;
    }
    v7 = v6 + 16;
    *a3 = v7;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v7);
    *a2 = Heap;
    if ( !Heap )
      return -1073741801;
    v6 = ResultSize;
  }
  if ( !*a2 )
    return -1073741801;
  return RtlUnicodeToMultiByteN((PCHAR)*a2, *a3, &ResultSize, UnicodeString, 2 * v6);
}
