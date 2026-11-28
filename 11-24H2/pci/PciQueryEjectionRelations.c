/*
 * XREFs of PciQueryEjectionRelations @ 0x140073F7C
 * Callers:
 *     PciDevice_QueryDeviceRelations @ 0x140073ED0 (PciDevice_QueryDeviceRelations.c)
 * Callees:
 *     memmove @ 0x140034540 (memmove.c)
 */

__int64 __fastcall PciQueryEjectionRelations(__int64 a1, unsigned int **a2)
{
  struct _KEVENT *v2; // r15
  int v5; // ebx
  _LIST_ENTRY *Flink; // r8
  unsigned int *v8; // rdi
  _DWORD *Pool2; // rax
  unsigned int *v10; // r14
  _LIST_ENTRY **v11; // rsi
  _LIST_ENTRY *i; // rbx

  v2 = *(struct _KEVENT **)(a1 + 144);
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
  Flink = v2[6].Header.WaitListHead.Flink;
  if ( Flink )
  {
    do
    {
      if ( Flink != (_LIST_ENTRY *)a1
        && ((__int64)Flink[105].Blink & 0x100LL) != 0
        && ((*(_BYTE *)(a1 + 36) ^ BYTE4(Flink[2].Flink)) & 0x1F) == 0 )
      {
        ++v5;
      }
      Flink = Flink[9].Blink;
    }
    while ( Flink );
    if ( v5 )
    {
      v8 = *a2;
      if ( *a2 )
        v5 += *v8;
      Pool2 = (_DWORD *)ExAllocatePool2(64LL, 8LL * (unsigned int)(v5 - 1) + 16, 1114202960LL);
      v10 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v5;
        v11 = (_LIST_ENTRY **)(Pool2 + 2);
        if ( v8 )
        {
          memmove(Pool2 + 2, v8 + 2, 8LL * *v8);
          v11 += *v8;
          ExFreePoolWithTag(v8, 0);
        }
        for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
        {
          if ( i != (_LIST_ENTRY *)a1
            && ((__int64)i[105].Blink & 0x100LL) != 0
            && ((*(_BYTE *)(a1 + 36) ^ BYTE4(i[2].Flink)) & 0x1F) == 0 )
          {
            ObfReferenceObject(i[8].Flink);
            *v11++ = i[8].Flink;
          }
        }
        *a2 = v10;
      }
    }
  }
  KeSetEvent(v2 + 7, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
