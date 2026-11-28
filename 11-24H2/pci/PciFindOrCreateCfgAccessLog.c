/*
 * XREFs of PciFindOrCreateCfgAccessLog @ 0x140018094
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciPreScanSubtree @ 0x140085788 (PciPreScanSubtree.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall PciFindOrCreateCfgAccessLog(int a1, unsigned __int8 a2, char a3, char a4)
{
  int v4; // esi
  unsigned int v5; // edi
  __int64 Pool2; // rax
  __int64 *v7; // rbx
  char v8; // bp
  KIRQL v9; // r14
  __int64 *i; // rcx
  __int64 *v11; // rdi
  _QWORD *v13; // rcx
  _QWORD *v14; // rax

  v4 = a4 & 7 | (8 * (a3 & 0x1F | (32 * ((a1 << 8) | a2))));
  v5 = 48 * (PciCfgAccessLogSize + 1);
  Pool2 = ExAllocatePool2(64LL, v5, 1114202960LL);
  v7 = (__int64 *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 36) = 0;
    *(_QWORD *)(Pool2 + 40) = Pool2 + 48;
    *(_DWORD *)(Pool2 + 32) = v4;
    *(_DWORD *)Pool2 = v5;
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 8));
  }
  v8 = 0;
  v9 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  for ( i = (__int64 *)PciCfgAccessLogListHead; i != &PciCfgAccessLogListHead; i = (__int64 *)*i )
  {
    v11 = i - 2;
    if ( *((_DWORD *)i + 4) == v4 )
    {
      v8 = 1;
      goto LABEL_6;
    }
  }
  v11 = v7;
  if ( v7 )
  {
    v13 = (_QWORD *)qword_140044C98;
    v14 = v7 + 2;
    if ( *(__int64 **)qword_140044C98 != &PciCfgAccessLogListHead )
      __fastfail(3u);
    *v14 = &PciCfgAccessLogListHead;
    v7[3] = (__int64)v13;
    *v13 = v14;
    qword_140044C98 = (__int64)(v7 + 2);
  }
LABEL_6:
  KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
  KeLowerIrql(v9);
  if ( v8 && v7 )
    ExFreePoolWithTag(v7, 0x42696350u);
  return v11;
}
