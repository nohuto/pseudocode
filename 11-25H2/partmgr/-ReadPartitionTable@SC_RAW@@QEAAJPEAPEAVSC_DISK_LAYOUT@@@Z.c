/*
 * XREFs of ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140005F68
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006BF0 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x140005B24 (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall SC_RAW::ReadPartitionTable(SC_RAW *this, struct SC_DISK_LAYOUT **a2, unsigned __int8 a3)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  const __m128i *v7; // rsi
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // rdx
  char v11; // r8

  v3 = *(_QWORD *)this;
  v5 = 0;
  *a2 = 0LL;
  v7 = *(const __m128i **)(v3 + 264);
  v8 = (char *)SC_ENV::Allocate(0xC0uLL, (unsigned int)a2, a3, 0);
  v9 = v8;
  if ( v8 )
  {
    memset(v8 + 12, 0, 0xB4uLL);
    if ( *(_DWORD *)(*(_QWORD *)this + 224LL) == 11 || v7[31].m128i_i16[7] == -21931 )
    {
      *(_DWORD *)v9 = 0;
      *((_DWORD *)v9 + 1) = 1;
      *((_DWORD *)v9 + 2) = 1;
      *((_DWORD *)v9 + 3) = MBR_HEADER::CheckSum(v7);
      *((_DWORD *)v9 + 12) = 0;
      *((_QWORD *)v9 + 7) = 0LL;
      *((_QWORD *)v9 + 8) = *(_QWORD *)(v10 + 248) << *(_DWORD *)(v10 + 240);
      *((_DWORD *)v9 + 18) = 0;
      *((_WORD *)v9 + 40) = 4;
      v9[82] = v11;
      *((_DWORD *)v9 + 21) = 0;
      *((_QWORD *)v9 + 11) = *((unsigned int *)v9 + 2);
      *((_QWORD *)v9 + 12) = 0LL;
    }
    else
    {
      *(_QWORD *)v9 = 0LL;
      *((_DWORD *)v9 + 2) = 0;
      *((_DWORD *)v9 + 3) = MBR_HEADER::CheckSum(v7);
    }
    *a2 = (struct SC_DISK_LAYOUT *)v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
