/*
 * XREFs of MakeLocHashNodeFromSystemLocale @ 0x18003A3D0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetLocHashNode @ 0x180036F10 (GetLocHashNode.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     InsertLocaleHashNode @ 0x18003A530 (InsertLocaleHashNode.c)
 *     GetTransientLCID @ 0x18003A760 (GetTransientLCID.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x180080F38 (GetLocaleNullStringFromArrayInPool.c)
 */

__int64 __fastcall MakeLocHashNodeFromSystemLocale(unsigned int *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _DWORD *Heap; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r10
  __int64 LocaleNullStringFromArrayInPool; // rdx
  __int64 NamedLocaleHashNode; // rax

  if ( BasepIsSecureProcess )
    return 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x70uLL);
  v8 = Heap;
  if ( !Heap )
    return 0LL;
  *Heap = a2;
  *((_QWORD *)Heap + 5) = a1;
  *((_QWORD *)Heap + 7) = a1;
  v9 = qword_1803AFC90;
  *((_QWORD *)Heap + 6) = qword_1803AFC90;
  *((_QWORD *)Heap + 8) = qword_1803AFC90;
  Heap[18] = dword_1803AFC74;
  LocaleNullStringFromArrayInPool = v9 + 2 * (*a1 + 1LL);
  *((_QWORD *)Heap + 2) = LocaleNullStringFromArrayInPool;
  *((_QWORD *)Heap + 3) = v9 + 2 * (a1[46] + 1LL);
  *((_WORD *)Heap + 40) = *((_WORD *)a1 + 5);
  *((_WORD *)Heap + 41) = (unsigned __int8)*((_WORD *)a1 + 61);
  *((_WORD *)Heap + 42) = HIBYTE(*((_WORD *)a1 + 61));
  if ( (a2 & 0xF0000) != 0 )
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                        qword_1803AFC90,
                                        a1[54],
                                        (HIWORD(a2) & 0xF) - 1);
  v8[4] = LocaleNullStringFromArrayInPool;
  if ( !a4 )
    a4 = LocaleNullStringFromArrayInPool;
  v8[1] = a4;
  if ( (a1[6] & 1) != 0 )
  {
    *((_DWORD *)v8 + 19) = 33;
  }
  else
  {
    *((_DWORD *)v8 + 19) = 17;
    NamedLocaleHashNode = GetNamedLocaleHashNode((_WORD *)(v9 + 2 + 2LL * a1[73]), 2LL);
    v8[13] = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
      goto LABEL_10;
  }
  v8[13] = v8;
LABEL_10:
  if ( a2 == 4096 )
    *(_DWORD *)v8 = GetTransientLCID(v8[2]);
  return InsertLocaleHashNode(v8);
}
