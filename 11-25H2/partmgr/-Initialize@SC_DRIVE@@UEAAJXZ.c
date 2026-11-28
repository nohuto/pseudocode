/*
 * XREFs of ?Initialize@SC_DRIVE@@UEAAJXZ @ 0x140010E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1400064A0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 */

__int64 __fastcall SC_DRIVE::Initialize(SC_DRIVE *this)
{
  return SC_DISK::Initialize(this);
}
