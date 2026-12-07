/*
 * XREFs of LdrpAllocatePlaceHolder
 * Callers:
 *     LdrLoadEnclaveModule
 *     LdrpCreatePendingEnclaveModule
 * Callees:
 *     LdrpAllocateModuleEntry
 *     LdrpLogEtwEvent
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 */

__int64 __fastcall LdrpAllocatePlaceHolder(
        const void **a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v10; // ebx
  ULONG v11; // edx
  _QWORD *Heap; // rax
  _QWORD *v14; // rsi
  char *ModuleEntry; // rax
  _DWORD *SharedData; // rcx
  _BYTE *v17; // rcx
  char *v19; // rcx

  v10 = 0;
  v11 = (NtdllBaseTag + 0x40000) | 8;
  *(_QWORD *)a6 = 0LL;
  Heap = RtlAllocateHeap(LdrpHeap, v11, *(unsigned __int16 *)a1 + 210LL);
  v14 = Heap;
  if ( Heap )
  {
    Heap[2] = a2;
    Heap[23] = -1LL;
    *((_DWORD *)Heap + 8) = a3 | 0x8000;
    Heap[5] = a7;
    Heap[6] = a5;
    Heap[1] = Heap + 26;
    *(_WORD *)Heap = *(_WORD *)a1;
    *((_WORD *)Heap + 1) = *(_WORD *)a1 + 2;
    memmove(Heap + 26, a1[1], *(unsigned __int16 *)a1);
    *(_WORD *)(v14[1] + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1)) = 0;
    ModuleEntry = LdrpAllocateModuleEntry((__int64)v14);
    *(_QWORD *)a6 = ModuleEntry;
    if ( ModuleEntry )
    {
      *((_DWORD *)ModuleEntry + 67) = a4;
      if ( a4 == 9 )
      {
        *(_DWORD *)(*(_QWORD *)a6 + 304LL) = 1;
      }
      SharedData = NtCurrentPeb()->SharedData;
      if ( SharedData && *SharedData )
      {
        v17 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v17 = (_BYTE *)(&SharedUserData + 900);
      }
      if ( *v17 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        v19 = RtlGetCurrentServiceSessionId()
            ? (char *)NtCurrentPeb()->SharedData + 555
            : (_BYTE *)(&SharedUserData + 901);
        if ( (*v19 & 0x20) != 0 )
        {
          LdrpLogEtwEvent(5292, 0, 0, 0, (__int64)v14, 0LL);
        }
      }
    }
    else
    {
      RtlFreeHeap(LdrpHeap, 0, v14);
    }
  }
  if ( !*(_QWORD *)a6 )
  {
    return (unsigned int)-1073741801;
  }
  return v10;
}
