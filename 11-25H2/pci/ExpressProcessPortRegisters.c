/*
 * XREFs of ExpressProcessPortRegisters @ 0x14007B8FC
 * Callers:
 *     ExpressProcessNewPort @ 0x14007B478 (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressPortProcessLinkSpeeds @ 0x14002A344 (ExpressPortProcessLinkSpeeds.c)
 */

__int64 __fastcall ExpressProcessPortRegisters(__int64 a1)
{
  _WORD *v2; // rdi
  int *v3; // rsi
  __int64 v4; // r10
  unsigned __int8 v5; // cl
  _WORD *v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 Pool2; // rax
  __int64 v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rsi
  struct _KEVENT *v14; // rbp
  _LIST_ENTRY *v15; // r8
  _LIST_ENTRY *i; // rcx
  __int64 v17; // rdx
  _LIST_ENTRY *Blink; // rax

  v2 = (_WORD *)(a1 + 42);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 42),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 8,
    2u);
  v3 = (int *)(a1 + 48);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 48),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 4,
    4u);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_BYTE *)(v4 + 1554);
  if ( (v5 & 8) != 0 )
    *v3 ^= ((unsigned __int8)*v3 ^ v5) & 7;
  v6 = (_WORD *)(a1 + 42);
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciReadDeviceConfig(v4, (unsigned __int8 *)(a1 + 46), *(unsigned __int8 *)(v4 + 64) + 40, 2u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 52),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 36,
      4u);
    v4 = *(_QWORD *)(a1 + 8);
    v6 = (_WORD *)(a1 + 42);
  }
  v7 = *v3;
  *(_DWORD *)(a1 + 96) ^= ((unsigned __int8)*(_DWORD *)(a1 + 96) ^ (unsigned __int8)((unsigned int)*v3 >> 15)) & 1;
  if ( (v7 & 0x20) != 0 )
    *v2 |= 0x100u;
  if ( (*(_DWORD *)(v4 + 1688) & 0x4000000) == 0 )
    *v6 &= ~0x800u;
  if ( *(_DWORD *)a1 <= 7u )
  {
    v8 = 163;
    if ( _bittest(&v8, *(_DWORD *)a1) )
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1114202960LL);
      v10 = Pool2;
      if ( !Pool2 )
        return 3221225626LL;
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)(Pool2 + 12),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 12,
        4u);
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)(v10 + 8),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 16,
        2u);
      KeInitializeSpinLock((PKSPIN_LOCK)(v10 + 24));
      if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      {
        PciReadDeviceConfig(
          *(_QWORD *)(a1 + 8),
          (unsigned __int8 *)(v10 + 20),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 44,
          4u);
        PciReadDeviceConfig(
          *(_QWORD *)(a1 + 8),
          (unsigned __int8 *)(v10 + 18),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48,
          2u);
      }
      *(_DWORD *)(v10 + 64) = 6;
      *(_DWORD *)(v10 + 68) = 6;
      if ( *(_DWORD *)a1 != 5 )
        *(_WORD *)(v10 + 8) ^= (*(_WORD *)(v10 + 8) ^ (8 * *(_WORD *)(*(_QWORD *)(a1 + 24) + 2546LL))) & 8;
      if ( !*(_DWORD *)a1 )
      {
        v12 = *(_QWORD *)(a1 + 8);
        if ( *(_WORD *)(v12 + 40) == 5140 && *(_WORD *)(v12 + 42) == 144 )
          *(_WORD *)(v10 + 8) &= ~0x100u;
      }
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)(v10 + 16),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 18,
        2u);
      v13 = *(_QWORD *)(a1 + 32);
      v14 = **(struct _KEVENT ***)(v13 + 8);
      if ( ((*(_DWORD *)v13 - 4) & 0xFFFFFFFD) == 0 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v14[7], Executive, 0, 0, 0LL);
        *(_QWORD *)v10 = v13 + 2360;
        v15 = *(_LIST_ENTRY **)(v13 + 2360);
        if ( v15 )
        {
          for ( i = v14[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
          {
            v17 = *(_QWORD *)(a1 + 8);
            if ( LODWORD(i[2].Flink) == *(_DWORD *)(v17 + 32) && HIDWORD(i[2].Flink) == *(_DWORD *)(v17 + 36) )
            {
              Blink = i[13].Blink;
              if ( Blink )
              {
                if ( v15 == Blink[4].Blink )
                {
                  *(_QWORD *)(v13 + 2360) = v10;
                  break;
                }
              }
            }
          }
        }
        else
        {
          *(_QWORD *)(v13 + 2360) = v10;
        }
        KeSetEvent(v14 + 7, 0, 0);
        KeLeaveCriticalRegion();
      }
      *(_QWORD *)(a1 + 72) = v10;
      ExpressPortProcessLinkSpeeds(a1);
    }
  }
  if ( (*(_WORD *)(a1 + 40) & 0x100) != 0 )
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 56),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 20,
      4u);
  return 0LL;
}
