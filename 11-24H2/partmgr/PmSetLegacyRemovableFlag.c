/*
 * XREFs of PmSetLegacyRemovableFlag @ 0x14000C2C4
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1400058EC (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005DE0 (-IsContainer@SC_PART_ENTRY@@QEAAEXZ.c)
 */

__int64 __fastcall PmSetLegacyRemovableFlag(__int64 a1, _DWORD *a2, char a3)
{
  int v3; // esi
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // al
  int v9; // r14d
  SC_PART_ENTRY *v10; // r9
  SC_PART_ENTRY *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10
  KIRQL v14; // al
  __int64 *v15; // rbx
  KIRQL v16; // al
  __int64 v17; // r8
  __int64 **v18; // rbx
  __int64 *i; // rdx

  v3 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 1) == 0 )
    return 0LL;
  v7 = (KSPIN_LOCK *)(a1 + 112);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  v9 = *(_DWORD *)(a1 + 512) & 0x800;
  *(_DWORD *)(a1 + 512) &= ~0x800u;
  KeReleaseSpinLock(v7, v8);
  if ( !*a2 )
  {
    if ( a2[1] )
    {
      v10 = (SC_PART_ENTRY *)(a2 + 12);
      do
      {
        if ( !SC_PART_ENTRY::IsUnused(v10) && !SC_PART_ENTRY::IsContainer(v11) )
          ++v3;
        v10 = (SC_PART_ENTRY *)(v12 + 144);
      }
      while ( v13 != 1 );
      if ( v3 )
      {
        if ( v3 != 1 )
          goto LABEL_14;
        if ( !a3 && !v9 )
          goto LABEL_19;
      }
    }
    v14 = KeAcquireSpinLockRaiseToDpc(v7);
    *(_DWORD *)(a1 + 512) |= 0x800u;
    KeReleaseSpinLock(v7, v14);
  }
LABEL_14:
  if ( v9 )
  {
    if ( (*(_DWORD *)(a1 + 512) & 0x800) == 0 )
    {
      v15 = (__int64 *)(a1 + 896);
      if ( (__int64 *)*v15 != v15 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc(v7);
        v17 = *v15;
        if ( !*(_QWORD *)(*v15 + 40) )
        {
          *(_DWORD *)(v17 - 104) |= 4u;
          *(_DWORD *)(v17 + 16) = -1;
        }
        goto LABEL_23;
      }
    }
    return 0LL;
  }
LABEL_19:
  if ( (*(_DWORD *)(a1 + 512) & 0x800) != 0 )
  {
    v16 = KeAcquireSpinLockRaiseToDpc(v7);
    v18 = (__int64 **)(a1 + 896);
    for ( i = *v18; i != (__int64 *)v18; i = (__int64 *)*i )
    {
      *((_DWORD *)i - 26) |= 4u;
      *((_DWORD *)i + 4) = -1;
    }
LABEL_23:
    KeReleaseSpinLock(v7, v16);
  }
  return 0LL;
}
