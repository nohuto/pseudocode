/*
 * XREFs of ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x14002309C
 * Callers:
 *     PmSetDriveLayoutEx @ 0x140023410 (PmSetDriveLayoutEx.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1400058EC (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z @ 0x140005EBC (-GetEntry@SC_DISK_LAYOUT@@QEAAPEAVSC_PART_ENTRY@@K@Z.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14000A4C8 (McTemplateK0qq_EtwWriteTransfer.c)
 *     PmEnforceService @ 0x14000BCF8 (PmEnforceService.c)
 */

__int64 __fastcall PmCheckCriticalPartitions(struct _DEVICE_EXTENSION *a1, struct SC_DISK_LAYOUT *a2)
{
  unsigned int v2; // esi
  __int64 v5; // r12
  __int64 v6; // rcx
  bool v7; // bp
  __int64 *v8; // rbx
  unsigned int v9; // r11d
  unsigned int i; // r10d
  SC_PART_ENTRY *Entry; // rax
  __int64 v12; // r9
  int v13; // r10d
  __int64 v15; // [rsp+20h] [rbp-28h]

  v2 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  if ( *((_BYTE *)a1 + 604) )
  {
    v7 = PmEnforceService((__int64)a1);
    v8 = (__int64 *)*((_QWORD *)a1 + 112);
    v2 = -1073741790;
    while ( v8 != (__int64 *)((char *)a1 + 896) )
    {
      if ( !*(_BYTE *)(v5 + 168) && (*(_DWORD *)(*(v8 - 17) + 48) & 0x20000000) != 0 || v7 && *((_BYTE *)v8 + 53) )
      {
        v9 = *((_DWORD *)a2 + 1);
        for ( i = 0; ; i = v13 + 1 )
        {
          if ( i >= v9 )
            goto LABEL_22;
          Entry = SC_DISK_LAYOUT::GetEntry(a2, i);
          if ( !SC_PART_ENTRY::IsUnused(Entry) && *(_QWORD *)(v6 + 8) == v8[4] )
            break;
        }
        if ( v7 && *((_BYTE *)v8 + 53) )
        {
          if ( *(_QWORD *)(v12 + 16) != v8[5] || *(_QWORD *)(v12 + 64) != v8[11] )
            goto LABEL_22;
          v6 = *(_QWORD *)(v12 + 32) - v8[7];
          if ( !v6 )
            v6 = *(_QWORD *)(v12 + 40) - v8[8];
          if ( v6 || wcsncmp((const wchar_t *)(v12 + 72), (const wchar_t *)v8 + 48, 0x24uLL) )
          {
LABEL_22:
            if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
            {
              LODWORD(v15) = *((_DWORD *)v8 + 12);
              McTemplateK0qq_EtwWriteTransfer(v6, &CriticalDiskSetLayoutError, 0LL, *((_DWORD *)a1 + 42), v15);
            }
            return v2;
          }
        }
      }
      v8 = (__int64 *)*v8;
    }
    return 0;
  }
  return v2;
}
