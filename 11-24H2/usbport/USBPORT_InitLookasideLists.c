/*
 * XREFs of USBPORT_InitLookasideLists @ 0x180043FD0
 * Callers:
 *     USBPORT_Initialize @ 0x18003F200 (USBPORT_Initialize.c)
 * Callees:
 *     USBPORT_FreeLookasideLists @ 0x180043F6C (USBPORT_FreeLookasideLists.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 USBPORT_InitLookasideLists()
{
  NTSTATUS v0; // ebx
  unsigned int i; // edi
  _DWORD *Pool2; // rax

  v0 = 0;
  memset(g_LookasideEntries, 0, sizeof(g_LookasideEntries));
  for ( i = 0; i < 8; ++i )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 128LL, 1281520501LL);
    g_LookasideEntries[i] = Pool2;
    if ( !Pool2 )
    {
      v0 = -1073741801;
      goto LABEL_7;
    }
    *Pool2 = (i + 1) << 9;
    *(_DWORD *)(g_LookasideEntries[i] + 4LL) = 0;
    *(_QWORD *)(g_LookasideEntries[i] + 112LL) = MEMORY[0xFFFFF78000000008];
    v0 = ExInitializeLookasideListEx(
           (PLOOKASIDE_LIST_EX)(g_LookasideEntries[i] + 16LL),
           0LL,
           0LL,
           NonPagedPoolNx,
           0,
           (i + 1) << 9,
           0x4C627375u,
           0);
  }
  if ( v0 >= 0 )
    return (unsigned int)v0;
LABEL_7:
  USBPORT_FreeLookasideLists();
  return (unsigned int)v0;
}
