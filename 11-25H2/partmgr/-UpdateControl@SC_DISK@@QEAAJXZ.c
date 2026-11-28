/*
 * XREFs of ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x140010734
 * Callers:
 *     PmCreateSpacesMetadata @ 0x14002504C (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1400251A0 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SC_DISK::UpdateControl(SC_DISK *this)
{
  return (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)this + 16LL))(
           this,
           459072LL,
           0LL,
           0LL,
           0LL,
           0);
}
