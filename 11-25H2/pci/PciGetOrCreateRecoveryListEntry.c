/*
 * XREFs of PciGetOrCreateRecoveryListEntry @ 0x140057CB8
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x140026760 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciFindRecoveryListEntry @ 0x140074F58 (PciFindRecoveryListEntry.c)
 *     PciQueryDeviceInstanceId @ 0x140075068 (PciQueryDeviceInstanceId.c)
 */

__int64 __fastcall PciGetOrCreateRecoveryListEntry(__int64 a1, __int64 *a2)
{
  void ***Pool2; // rbx
  __int64 RecoveryListEntry; // rax
  int v7; // eax
  void **v8; // rax
  int v9; // [rsp+50h] [rbp+18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 256;
  v10 = 256;
  Pool2 = (void ***)ExAllocatePool2(256LL, 1064LL, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  RecoveryListEntry = PciFindRecoveryListEntry(a1);
  if ( RecoveryListEntry )
  {
    *a2 = RecoveryListEntry;
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(Pool2, 0x42696350u);
  }
  else
  {
    if ( (int)PciQueryDeviceInstanceId(a1, (int)Pool2 + 20, (int)Pool2 + 536, (unsigned int)&v9, (__int64)&v10) < 0 )
    {
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      ExFreePoolWithTag(Pool2, 0x42696350u);
      return 3221225473LL;
    }
    v7 = v9;
    *((_DWORD *)Pool2 + 4) = 0;
    *((_DWORD *)Pool2 + 263) = 0;
    *((_DWORD *)Pool2 + 264) = 0;
    *((_DWORD *)Pool2 + 133) = v7;
    *((_DWORD *)Pool2 + 262) = v10;
    v8 = (void **)*((_QWORD *)&WPP_MAIN_CB.Reserved + 1);
    if ( **((_DEVICE_OBJECT ***)&WPP_MAIN_CB.Reserved + 1) != (_DEVICE_OBJECT *)&WPP_MAIN_CB.Reserved )
      __fastfail(3u);
    *Pool2 = &WPP_MAIN_CB.Reserved;
    Pool2[1] = v8;
    *v8 = Pool2;
    *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) = Pool2;
    *a2 = (__int64)Pool2;
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
