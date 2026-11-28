/*
 * XREFs of PciBridgeUpdateD3Availability @ 0x14001A600
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciProcessBus @ 0x1400783C4 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

_LIST_ENTRY *__fastcall PciBridgeUpdateD3Availability(struct _KEVENT **a1)
{
  _LIST_ENTRY *result; // rax
  struct _KEVENT *v3; // rbx
  char v4; // bp
  char v5; // bl
  char v6; // si
  _LIST_ENTRY *i; // rcx
  _LIST_ENTRY *Flink; // r8
  int Blink_high; // eax
  char v10; // dl
  char v11; // cl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (_LIST_ENTRY *)&retaddr;
  while ( ((_BYTE)a1[115] & 0x40) != 0 )
  {
    v3 = *a1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v3[7], Executive, 0, 0, 0LL);
    v4 = 0;
    v5 = 1;
    v6 = 0;
    for ( i = (*a1)[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      if ( ((__int64)i[105].Blink & 0x20000) != 0 )
        v4 = 1;
      v5 = ((__int64)i[105].Blink & 0x40000) != 0 ? v5 : 0;
      if ( BYTE4(i[3].Flink) == 1 && (BYTE4(i[106].Blink) & 1) != 0 )
        v6 = 1;
    }
    KeSetEvent(*a1 + 7, 0, 0);
    KeLeaveCriticalRegion();
    Flink = (*a1)[11].Header.WaitListHead.Blink[4].Flink;
    Blink_high = HIDWORD(Flink[106].Blink);
    v10 = Blink_high & 1;
    v11 = v5 != 0 ? v4 : 0;
    if ( v6 )
    {
      v11 = 1;
    }
    else if ( !v11 )
    {
      result = (_LIST_ENTRY *)(Blink_high & 0xFFFFFFFE);
      goto LABEL_16;
    }
    result = (_LIST_ENTRY *)(Blink_high | 1u);
LABEL_16:
    HIDWORD(Flink[106].Blink) = (_DWORD)result;
    if ( v11 )
    {
      if ( v10 )
        return result;
    }
    else if ( !v10 )
    {
      return result;
    }
    result = Flink[9].Flink;
    a1 = (struct _KEVENT **)result[9].Flink;
    if ( !a1 )
      return result;
  }
  return result;
}
