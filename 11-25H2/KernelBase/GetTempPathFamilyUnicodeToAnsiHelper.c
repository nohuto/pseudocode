/*
 * XREFs of GetTempPathFamilyUnicodeToAnsiHelper @ 0x180105F68
 * Callers:
 *     GetTempPathA @ 0x180111BE0 (GetTempPathA.c)
 *     GetTempPath2A @ 0x180192500 (GetTempPath2A.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetTempPathFamilyUnicodeToAnsiHelper(ULONG a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v5)(_QWORD, PVOID); // rdi
  PVOID Heap; // rax
  NTSTATUS v7; // ecx
  int v9; // ebx
  PVOID v10; // rax
  NTSTATUS v11; // edi
  PVOID P[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  ULONG BytesInMultiByteString; // [rsp+70h] [rbp+30h] BYREF

  BytesInMultiByteString = 0;
  v13 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( a3 )
  {
    if ( a3 != 1 )
      return 0LL;
    v5 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPath2W;
  }
  else
  {
    v5 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPathW;
  }
  WORD1(P[0]) = 2 * (a1 + 1);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, WORD1(P[0]));
  P[1] = Heap;
  if ( !Heap )
    goto LABEL_4;
  LOWORD(P[0]) = 2 * v5(((unsigned int)WORD1(P[0]) - 2) >> 1, Heap);
  if ( LOWORD(P[0]) <= (unsigned __int16)(WORD1(P[0]) - 2) )
    goto LABEL_8;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
  v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, LOWORD(P[0]) + 2LL);
  P[1] = v10;
  if ( !v10 )
  {
LABEL_4:
    v7 = -1073741801;
LABEL_5:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  LOWORD(P[0]) = 2 * v5(LOWORD(P[0]) >> 1, v10);
  v11 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)P[1], LOWORD(P[0]));
  if ( v11 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    v7 = v11;
    goto LABEL_5;
  }
  if ( a1 > BytesInMultiByteString )
  {
LABEL_8:
    *((_QWORD *)&v13 + 1) = a2;
    WORD1(v13) = a1 + 1;
    v9 = ((__int64 (__fastcall *)(__int128 *, PVOID *, _QWORD))pfnUnicodeStringToEightBitString)(&v13, P, 0LL);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    if ( v9 < 0 )
    {
      v7 = v9;
      goto LABEL_5;
    }
    return (unsigned __int16)v13;
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    return BytesInMultiByteString + 1;
  }
}
