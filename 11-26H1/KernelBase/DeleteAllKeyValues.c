/*
 * XREFs of DeleteAllKeyValues @ 0x1800E28C8
 * Callers:
 *     RegDeleteTreeW @ 0x18006C790 (RegDeleteTreeW.c)
 * Callees:
 *     RegEnumValueW @ 0x18006BA30 (RegEnumValueW.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 */

__int64 __fastcall DeleteAllKeyValues(HKEY hKey)
{
  WCHAR *Heap; // rdi
  DWORD v3; // esi
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  DWORD cchValueName; // [rsp+78h] [rbp+10h] BYREF

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20AuLL);
  if ( !Heap )
    return 8LL;
  v3 = 520;
  while ( 1 )
  {
    while ( 1 )
    {
      cchValueName = v3 >> 1;
      v4 = RegEnumValueW(hKey, 0, Heap, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      v5 = v4;
      if ( v4 != 234 )
        break;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( cchValueName + 1 < 0x7FFFFFFE )
      {
        v3 = 2 * cchValueName + 2;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v3 + 2LL);
        if ( Heap )
          continue;
      }
      return 8LL;
    }
    if ( v4 == 259 )
      break;
    if ( !v4 )
    {
      Heap[cchValueName] = 0;
      v5 = RegDeleteValueW(hKey, Heap);
      if ( !v5 )
        continue;
    }
    goto LABEL_6;
  }
  v5 = 0;
LABEL_6:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v5;
}
