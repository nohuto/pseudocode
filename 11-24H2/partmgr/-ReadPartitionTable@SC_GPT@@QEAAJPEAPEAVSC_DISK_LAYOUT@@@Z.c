/*
 * XREFs of ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14001181C
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006BF0 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1400105A4 (-RtlStringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z @ 0x1400115FC (-ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x140011728 (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall SC_GPT::ReadPartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT **a2)
{
  SC_DISK *v2; // rax
  __int64 v5; // rbx
  unsigned int v6; // r14d
  int v7; // ebp
  int Header; // eax
  unsigned int v9; // esi
  int Entries; // eax
  SC_DISK *v11; // rdx
  __int64 v12; // r8
  char *v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rcx
  size_t v16; // rbp
  char *v17; // rax
  char *v18; // r14
  unsigned int v19; // ebp
  __int64 v20; // rdx
  __int128 v21; // xmm0
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // r8
  char *v27; // r10
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rcx
  SC_DISK *v31; // r8
  __int64 v32; // r9
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rdx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v2 = *this;
  P = 0LL;
  *a2 = 0LL;
  v5 = *((_QWORD *)v2 + 33);
  *((_DWORD *)v2 + 50) &= ~2u;
  v6 = 2 - ((*((_BYTE *)*this + 200) & 1) != 0);
  v7 = 0;
  while ( 1 )
  {
    Header = SC_GPT::ReadHeader(this, v7, (struct GPT_HEADER *)v5);
    v9 = Header;
    if ( Header >= 0 )
      break;
    if ( Header == -1073741774 )
      *((_DWORD *)*this + 50) |= 2u;
LABEL_8:
    if ( ++v7 >= v6 )
      goto LABEL_9;
  }
  Entries = SC_GPT::ReadEntries((SC_GPT *)this, (struct GPT_HEADER *)v5, (struct GPT_ENTRY **)&P);
  v9 = Entries;
  if ( Entries < 0 )
  {
    if ( Entries == -1073741774 )
      *((_DWORD *)*this + 50) |= 2u;
    goto LABEL_8;
  }
  if ( !v7 )
  {
    v11 = *this;
    v12 = (-*((_DWORD *)*this + 59) & (unsigned int)(*(_DWORD *)(v5 + 80) * *(_DWORD *)(v5 + 84)
                                                   + *((_DWORD *)*this + 59)
                                                   - 1)) >> *((_DWORD *)*this + 60);
    v14 = *((_QWORD *)*this + 31);
    v15 = (*((_DWORD *)*this + 50) & 1) != 0 ? v14 - 1 : v14 - (unsigned int)v12 - 2;
    if ( *(_QWORD *)(v5 + 48) != v15 )
    {
      *(_QWORD *)(v5 + 48) = v15;
      *((_DWORD *)*this + 50) |= 2u;
    }
  }
  v16 = (unsigned int)(144 * *(_DWORD *)(v5 + 80) + 48);
  v17 = (char *)SC_ENV::Allocate(v16, (__int64)v11, v12, 1);
  v18 = v17;
  if ( !v17 )
  {
    v9 = -1073741670;
LABEL_9:
    v13 = (char *)P;
    goto LABEL_29;
  }
  memset(v17, 0, v16);
  v19 = 0;
  v20 = *(_QWORD *)(v5 + 40);
  v21 = *(_OWORD *)(v5 + 56);
  v13 = (char *)P;
  v22 = *((_DWORD *)*this + 60);
  *((_QWORD *)v18 + 3) = v20 << v22;
  v23 = *(_QWORD *)(v5 + 48) - v20;
  *(_DWORD *)v18 = 1;
  v24 = 0LL;
  *((_QWORD *)v18 + 4) = (v23 + 1) << v22;
  LODWORD(v23) = *(_DWORD *)(v5 + 80);
  *((_DWORD *)v18 + 10) = v23;
  *(_OWORD *)(v18 + 8) = v21;
  if ( (_DWORD)v23 )
  {
    v25 = *(_QWORD *)GUID_NULL.Data4;
    v26 = *(_QWORD *)&GUID_NULL.Data1;
    do
    {
      v27 = &v13[128 * (unsigned __int64)v19];
      v28 = *(_QWORD *)v27 - v26;
      if ( *(_QWORD *)v27 == v26 )
        v28 = *((_QWORD *)v27 + 1) - v25;
      if ( v28 )
      {
        v29 = *((_QWORD *)v27 + 4);
        v30 = *((_QWORD *)v27 + 5);
        if ( v29 <= v30 && v29 >= *(_QWORD *)(v5 + 40) && v30 <= *(_QWORD *)(v5 + 48) )
        {
          v31 = *this;
          v32 = 144 * v24;
          *(_DWORD *)&v18[v32 + 48] = 1;
          *(_QWORD *)&v18[v32 + 56] = *((_QWORD *)v27 + 4) << *((_DWORD *)v31 + 60);
          v33 = *((_DWORD *)v31 + 60);
          v34 = *((_QWORD *)v27 + 5) - *((_QWORD *)v27 + 4);
          *(_DWORD *)&v18[v32 + 72] = 0;
          v35 = (v34 + 1) << v33;
          *(_QWORD *)&v18[v32 + 64] = v35;
          *(_OWORD *)&v18[v32 + 80] = *(_OWORD *)v27;
          *(_OWORD *)&v18[v32 + 96] = *((_OWORD *)v27 + 1);
          *(_QWORD *)&v18[v32 + 112] = *((_QWORD *)v27 + 6);
          RtlStringCbCopyW(&v18[144 * v24 + 120], v35, v27 + 56);
          v25 = *(_QWORD *)GUID_NULL.Data4;
          v24 = (unsigned int)(v24 + 1);
          v26 = *(_QWORD *)&GUID_NULL.Data1;
        }
      }
      ++v19;
    }
    while ( v19 < *(_DWORD *)(v5 + 80) );
  }
  *((_DWORD *)v18 + 1) = v24;
  *a2 = (struct SC_DISK_LAYOUT *)v18;
LABEL_29:
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  return v9;
}
