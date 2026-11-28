/*
 * XREFs of FsLibSetBypassFailure @ 0x1400BCBD0
 * Callers:
 *     NtfsBypassIoEnableAndQuery @ 0x1400C475C (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoStreamResume @ 0x1400C51C0 (NtfsBypassIoStreamResume.c)
 *     NtfsSendBypassIoctl @ 0x1400C5734 (NtfsSendBypassIoctl.c)
 *     NtfsSendBypassQueryFsctl @ 0x1402465C0 (NtfsSendBypassQueryFsctl.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 */

void __fastcall FsLibSetBypassFailure(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax

  if ( !*(_DWORD *)a1 )
  {
    *(_DWORD *)a1 = a2;
    v6 = *(_WORD *)a3;
    if ( *(_WORD *)a3 >= 0x40u )
      v6 = 64;
    *(_WORD *)(a1 + 4) = v6;
    memmove((void *)(a1 + 6), *(const void **)(a3 + 8), v6);
    *(_WORD *)(a1 + 4) >>= 1;
    v7 = *(_WORD *)a4;
    if ( *(_WORD *)a4 >= 0x100u )
      v7 = 256;
    *(_WORD *)(a1 + 70) = v7;
    memmove((void *)(a1 + 72), *(const void **)(a4 + 8), v7);
    *(_WORD *)(a1 + 70) >>= 1;
  }
}
