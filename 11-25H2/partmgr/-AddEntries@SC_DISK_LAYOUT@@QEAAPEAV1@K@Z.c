/*
 * XREFs of ?AddEntries@SC_DISK_LAYOUT@@QEAAPEAV1@K@Z @ 0x14000FD00
 * Callers:
 *     ?AddPartitionGpt@SC_DISK@@IEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FE40 (-AddPartitionGpt@SC_DISK@@IEAAJ_K0U_GUID@@PEAGPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140010E38 (-InitializePartitionTable@SC_DRIVE@@AEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

struct SC_DISK_LAYOUT *__fastcall SC_DISK_LAYOUT::AddEntries(SC_DISK_LAYOUT *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx

  v4 = 144 * *((_DWORD *)this + 1) + 192;
  v5 = (_DWORD *)SC_ENV::Allocate(v4, a2, a3, 1);
  v6 = v5;
  if ( v5 )
  {
    memmove(v5, this, v4 - 144);
    memset(&v6[36 * *((unsigned int *)this + 1) + 12], 0, 0x90uLL);
    ++v6[1];
  }
  return (struct SC_DISK_LAYOUT *)v6;
}
