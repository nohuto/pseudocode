/*
 * XREFs of PciHibernateInfoLogTime @ 0x140014068
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciHibernateInfoLogTime(__int64 a1, char a2)
{
  KIRQL v4; // si
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1552LL));
  if ( RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1560LL), (unsigned __int8)*(_DWORD *)(a1 + 292)) )
  {
    v5 = *(_QWORD *)(a1 + 136);
    if ( a2 )
    {
      v7 = *(_QWORD *)(v5 + 1616);
      if ( !v7 || v7 > MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 1616) = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      v6 = *(_QWORD *)(v5 + 1624);
      if ( !v6 || v6 < MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 1624) = MEMORY[0xFFFFF78000000008];
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1552LL), v4);
}
