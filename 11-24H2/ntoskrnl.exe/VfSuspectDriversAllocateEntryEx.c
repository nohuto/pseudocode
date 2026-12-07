/*
 * XREFs of VfSuspectDriversAllocateEntryEx
 * Callers:
 *     VfDriverEnableVerifierForAll
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlUShortAdd
 */

_QWORD *__fastcall VfSuspectDriversAllocateEntryEx(__int64 a1)
{
  USHORT v2; // si
  USHORT v3; // r10
  NTSTATUS v4; // ebp
  unsigned __int16 v5; // r9
  int v6; // r11d
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx
  PVOID v9; // rax
  void *v10; // rcx
  USHORT v12; // [rsp+40h] [rbp+8h] BYREF
  USHORT pusResult; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0;
  pusResult = 0;
  if ( !a1 || !*(_QWORD *)(a1 + 96) )
  {
    return 0LL;
  }
  RtlUShortAdd(*(_WORD *)(a1 + 90), 2u, &v12);
  v2 = -1;
  v4 = RtlUShortAdd(*(_WORD *)(a1 + 74), v3, &pusResult);
  if ( v4 != v6 )
  {
    v2 = pusResult;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 56LL, 'DSfV');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = 0LL;
    *((_WORD *)Pool2 + 20) = *(_WORD *)(a1 + 88);
    *((_WORD *)Pool2 + 21) = *(_WORD *)(a1 + 90);
    Pool2[6] = Pool2 + 7;
    memmove(Pool2 + 7, *(const void **)(a1 + 96), *(unsigned __int16 *)(a1 + 88));
    v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'DSfV');
    v8[4] = v9;
    if ( !v9
      || (*((_WORD *)v8 + 12) = *(_WORD *)(a1 + 72),
          *((_WORD *)v8 + 12) = *(_WORD *)(a1 + 74),
          memmove(v9, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 72)),
          v4 < 0) )
    {
      v10 = (void *)v8[4];
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        v8[4] = 0LL;
        *((_DWORD *)v8 + 6) = 0;
      }
      ExFreePoolWithTag(v8, 0);
      return 0LL;
    }
  }
  return v8;
}
