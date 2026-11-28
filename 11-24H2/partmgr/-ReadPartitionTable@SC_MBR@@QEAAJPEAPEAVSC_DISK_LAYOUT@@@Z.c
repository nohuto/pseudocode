/*
 * XREFs of ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400061A8
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006BF0 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x140005A58 (-Validate@MBR_ENTRY@@QEAAEK_K@Z.c)
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x140005B24 (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140005B68 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall SC_MBR::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2, unsigned __int8 a3)
{
  const __m128i *v3; // rsi
  int v4; // r13d
  unsigned int v5; // r15d
  unsigned int v6; // edi
  struct SC_DISK_LAYOUT *v7; // rax
  struct SC_DISK_LAYOUT *v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int8 v10; // r8
  unsigned __int8 *v11; // rbp
  __int64 v12; // rdi
  unsigned __int8 *v13; // r14
  unsigned __int8 v14; // r12
  __int64 v15; // rsi
  int v16; // eax
  MBR_ENTRY *v17; // rcx
  char v18; // r12
  unsigned int v19; // eax
  int v20; // ecx
  unsigned __int8 v21; // cf
  char v22; // al
  int v23; // eax
  unsigned int v24; // ebp
  char *v25; // rsi
  unsigned int v27; // [rsp+20h] [rbp-68h]
  int Sectors; // [rsp+24h] [rbp-64h]
  MBR_ENTRY *v29; // [rsp+28h] [rbp-60h]
  const __m128i *v30; // [rsp+30h] [rbp-58h]
  char v33; // [rsp+A0h] [rbp+18h]
  unsigned int v34; // [rsp+A8h] [rbp+20h]

  v33 = 0;
  Sectors = 0;
  v27 = 0;
  v3 = (const __m128i *)*((_QWORD *)*this + 33);
  v4 = 0;
  v30 = v3;
  v5 = 0;
  v6 = 0;
  *a2 = 0LL;
  v7 = (struct SC_DISK_LAYOUT *)SC_ENV::Allocate(0x270uLL, (unsigned int)a2, a3, 0);
  v8 = v7;
  if ( v7 )
  {
    memset(v7, 0, 0x270uLL);
    *((_DWORD *)v8 + 2) = v3[27].m128i_i32[2];
    *((_DWORD *)v8 + 3) = MBR_HEADER::CheckSum(v3);
    while ( 1 )
    {
      if ( v3[31].m128i_i16[7] != -21931 )
      {
LABEL_30:
        *((_DWORD *)v8 + 1) = (v5 + 3) & 0xFFFFFFFC;
        *a2 = v8;
        return v6;
      }
      v11 = 0LL;
      v12 = 4LL;
      v13 = &v3[28].m128i_u8[2];
      do
      {
        v14 = *v13;
        v15 = 18LL * v5;
        if ( *v13 == 5 || v14 == 15 )
        {
          if ( v11 )
          {
            v18 = 1;
            v33 = 1;
            goto LABEL_20;
          }
          v11 = v13 - 4;
          v16 = v4;
          v17 = (MBR_ENTRY *)(v13 - 4);
        }
        else
        {
          v16 = v27;
          v17 = (MBR_ENTRY *)(v13 - 4);
        }
        v29 = v17;
        v34 = v16;
        if ( MBR_ENTRY::Validate(v17, v16, *((_QWORD *)*this + 31)) )
        {
          ++v5;
          if ( v14 )
          {
            v10 = (unsigned __int8)this;
            *((_DWORD *)v8 + 2 * v15 + 12) = 0;
            v9 = (v34 + (unsigned __int64)*((unsigned int *)v13 + 1)) << *((_DWORD *)*this + 60);
            *((_QWORD *)v8 + v15 + 7) = v9;
            *((_QWORD *)v8 + v15 + 8) = (unsigned __int64)*((unsigned int *)v13 + 2) << *((_DWORD *)*this + 60);
            *((_DWORD *)v8 + 2 * v15 + 18) = 0;
            *((_BYTE *)v8 + 8 * v15 + 80) = *v13;
            *((_BYTE *)v8 + 8 * v15 + 81) = *(_BYTE *)v29 == 0x80;
            v19 = *v13;
            if ( (unsigned __int8)v19 > 0xFu || (v20 = 32801, v21 = _bittest(&v20, v19), v22 = 0, !v21) )
              v22 = 1;
            *((_BYTE *)v8 + 8 * v15 + 82) = v22;
            *((_DWORD *)v8 + 2 * v15 + 21) = *((_DWORD *)v13 + 1);
            *((_QWORD *)v8 + v15 + 11) = *((unsigned int *)v8 + 2);
            *((_QWORD *)v8 + v15 + 12) = v9;
          }
          v18 = v33;
        }
        else
        {
          v18 = 1;
          v33 = 1;
        }
LABEL_20:
        v13 += 16;
        --v12;
      }
      while ( v12 );
      v6 = Sectors;
      if ( v18 || !v11 )
        goto LABEL_30;
      v23 = *((_DWORD *)v11 + 2);
      v24 = v23 + v4;
      if ( !v4 )
        v4 = v23;
      v27 = v24;
      v25 = (char *)SC_ENV::Allocate(144 * v5 + 624, v9, v10, 0);
      if ( !v25 )
      {
        v6 = -1073741670;
        if ( !v8 )
          return v6;
LABEL_29:
        ExFreePoolWithTag(v8, 0);
        return v6;
      }
      memmove(v25, v8, (int)(144 * v5 + 48));
      memset(&v25[144 * v5 + 48], 0, 0x240uLL);
      ExFreePoolWithTag(v8, 0);
      v8 = (struct SC_DISK_LAYOUT *)v25;
      Sectors = SC_DISK::ReadSectors(*this, 1, v24, 0LL);
      v6 = Sectors;
      if ( Sectors < 0 )
        goto LABEL_29;
      v3 = v30;
    }
  }
  return (unsigned int)-1073741670;
}
