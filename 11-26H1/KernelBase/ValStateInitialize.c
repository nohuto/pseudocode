/*
 * XREFs of ValStateInitialize @ 0x18006A300
 * Callers:
 *     BaseRegEnumValueOld @ 0x180069DA0 (BaseRegEnumValueOld.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     ValStateUpdate @ 0x180069950 (ValStateUpdate.c)
 *     ValStateRelease @ 0x18006A470 (ValStateRelease.c)
 */

__int64 __fastcall ValStateInitialize(_QWORD *a1, HANDLE a2)
{
  int UserAndMachineClass; // edi
  HANDLE v5; // rdi
  HANDLE v6; // rsi
  _QWORD *Heap; // rax
  _QWORD *v8; // rbx
  void *v10; // rcx
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF
  HANDLE v12; // [rsp+68h] [rbp+20h] BYREF

  Handle = 0LL;
  v12 = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a2, 0x2000000, &v12, &Handle);
  if ( UserAndMachineClass < 0 )
    return (unsigned int)UserAndMachineClass;
  v5 = Handle;
  if ( Handle && (v6 = v12) != 0LL )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
    v8 = Heap;
    if ( Heap )
    {
      Heap[3] = 0LL;
      Heap[4] = 0LL;
      Heap[5] = 0LL;
      *((_DWORD *)Heap + 8) |= 1u;
      Heap[1] = v5;
      Heap[2] = v6;
      *Heap = a2;
      UserAndMachineClass = ValStateUpdate((__int64)Heap);
      if ( UserAndMachineClass < 0 )
        ValStateRelease(v8);
      else
        *a1 = v8;
      return (unsigned int)UserAndMachineClass;
    }
    v10 = v5;
    if ( v5 == a2 )
      v10 = v6;
    NtClose(v10);
    return 3221225495LL;
  }
  else
  {
    *a1 = 0LL;
    return 0LL;
  }
}
