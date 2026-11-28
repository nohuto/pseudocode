/*
 * XREFs of ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x140011AD8
 * Callers:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x140010768 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x14001156C (-CreatePartitionTable@SC_GPT@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1400058EC (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x140006E04 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     RtlComputeCrc32_0 @ 0x140006F4D (RtlComputeCrc32_0.c)
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1400105A4 (-RtlStringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140010848 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z @ 0x140011188 (-ComputeChs@MBR_ENTRY@@QEAAXPEAU_DISK_GEOMETRY@@@Z.c)
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x140011728 (-ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z.c)
 *     memset @ 0x140012BC0 (memset.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x14001F274 (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_GPT::WritePartitionTable(SC_DISK **this, struct SC_DISK_LAYOUT *a2, char a3)
{
  SC_DISK *v3; // r9
  struct SC_DISK_LAYOUT *v4; // rbp
  __int64 v6; // rdi
  unsigned int v7; // ecx
  int Header; // ebx
  __int64 v9; // rdx
  __int64 v10; // r12
  __int64 v11; // r8
  unsigned int v12; // r15d
  int v13; // ebp
  __int64 v14; // r13
  unsigned __int64 v15; // r13
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // r10
  __int64 v22; // rbx
  char *v23; // rbp
  int v24; // r10d
  struct _GUID *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rt2
  __int64 v32; // rax
  __int128 v33; // xmm0
  SC_DISK *v34; // rcx
  ULONG v35; // eax
  ULONG v36; // r8d
  ULONG v37; // eax
  SC_DISK *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  ULONG v42; // r8d
  ULONG v43; // eax
  __int64 v44; // r8
  int v46; // [rsp+20h] [rbp-68h]
  int v47; // [rsp+24h] [rbp-64h]
  unsigned __int64 v48; // [rsp+28h] [rbp-60h]
  UCHAR *Buffer; // [rsp+30h] [rbp-58h]
  int v52; // [rsp+A8h] [rbp+20h]

  v3 = *this;
  v47 = 0;
  v4 = a2;
  v6 = *((_QWORD *)*this + 33);
  if ( a3 )
  {
    if ( *(_WORD *)(v6 + 510) == 0xAA55 )
      v47 = *(_DWORD *)(v6 + 440);
    v7 = *((_DWORD *)a2 + 10);
    if ( v7 <= 0x80 )
    {
      v7 = 128;
    }
    else if ( v7 > 0x400 )
    {
      return (unsigned int)-1073741811;
    }
    v46 = 128;
    v9 = -*((_DWORD *)v3 + 59) & ((v7 << 7) + *((_DWORD *)v3 + 59) - 1);
    v10 = (unsigned int)v9 >> *((_DWORD *)v3 + 60);
    v11 = (unsigned int)v9 >> 7;
    v48 = (unsigned int)(v10 + 2);
  }
  else
  {
    v12 = 2 - ((*((_BYTE *)v3 + 200) & 1) != 0);
    v13 = 0;
    while ( 1 )
    {
      Header = SC_GPT::ReadHeader(this, v13, (struct GPT_HEADER *)v6);
      if ( Header >= 0 )
        break;
      if ( ++v13 >= v12 )
        return (unsigned int)Header;
    }
    v3 = *this;
    v11 = *(unsigned int *)(v6 + 80);
    v4 = a2;
    v48 = *(_QWORD *)(v6 + 40);
    v46 = *(_DWORD *)(v6 + 84);
    v9 = -*((_DWORD *)*this + 59) & (unsigned int)(v46 * v11 + *((_DWORD *)*this + 59) - 1);
    v10 = (unsigned int)v9 >> *((_DWORD *)*this + 60);
  }
  v52 = v11;
  if ( *((_DWORD *)v4 + 1) > (unsigned int)v11 )
    return (unsigned int)-1073741811;
  v14 = *((_QWORD *)v3 + 31);
  if ( (*((_DWORD *)v3 + 50) & 1) != 0 )
    v15 = v14 - 1;
  else
    v15 = v14 - (unsigned int)v10 - 2;
  v16 = (unsigned int)(v9 + (2 << *((_DWORD *)v3 + 60)));
  v17 = SC_ENV::Allocate((unsigned int)v16, v9, v11, 1);
  v18 = v17;
  if ( v17 )
  {
    v19 = 1 << *((_DWORD *)*this + 60);
    v20 = v17 + v16 - v19;
    v21 = 0LL;
    Buffer = (UCHAR *)(v19 + v17);
    v22 = v19 + v17 + 48;
    while ( (unsigned int)v21 < *((_DWORD *)v4 + 1) )
    {
      v23 = (char *)v4 + 144 * v21;
      if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)(v23 + 48)) )
      {
        v25 = (struct _GUID *)(v23 + 96);
        v26 = *((_QWORD *)v23 + 12) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v26 )
          v26 = *((_QWORD *)v23 + 13) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v26 )
        {
          SC_ENV::CreateGuid(v25);
          v25 = (struct _GUID *)(v23 + 96);
        }
        *(_OWORD *)(v22 - 48) = *((_OWORD *)v23 + 5);
        *(struct _GUID *)(v22 - 32) = *v25;
        v27 = *((_QWORD *)v23 + 7);
        v28 = *((_DWORD *)*this + 59);
        if ( v28 )
          v27 /= (__int64)v28;
        *(_QWORD *)(v22 - 16) = v27;
        v29 = *((_QWORD *)v23 + 8) - 1LL + *((_QWORD *)v23 + 7);
        v30 = *((unsigned int *)*this + 59);
        if ( (_DWORD)v30 )
        {
          v31 = v29 % (unsigned int)v30;
          v29 /= (__int64)(unsigned int)v30;
          v30 = v31;
        }
        *(_QWORD *)(v22 - 8) = v29;
        *(_QWORD *)v22 = *((_QWORD *)v23 + 14);
        RtlStringCbCopyW((char *)(v22 + 8), v30, v23 + 120);
        if ( *(_QWORD *)(v22 - 16) < v48 || *(_QWORD *)(v22 - 8) > v15 )
        {
          Header = -1073741811;
          goto LABEL_45;
        }
        v22 += 128LL;
      }
      v4 = a2;
      v21 = (unsigned int)(v24 + 1);
    }
    v32 = *((_QWORD *)v4 + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v32 )
      v32 = *((_QWORD *)v4 + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v32 )
      SC_ENV::CreateGuid((struct _GUID *)((char *)v4 + 8));
    v33 = *(_OWORD *)((char *)v4 + 8);
    *((_QWORD *)v4 + 4) = (v15 - v48 + 1) << *((_DWORD *)*this + 60);
    *(_QWORD *)v18 = 0x5452415020494645LL;
    *((_DWORD *)v4 + 10) = v52;
    *(_DWORD *)(v18 + 80) = v52;
    v34 = *this;
    *(_QWORD *)(v18 + 40) = v48;
    *(_QWORD *)(v18 + 32) = v15 + v10 + 1;
    *(_QWORD *)(v18 + 48) = v15;
    *(_DWORD *)(v18 + 84) = v46;
    *(_DWORD *)(v18 + 8) = 0x10000;
    *(_DWORD *)(v18 + 12) = 92;
    *(_QWORD *)(v18 + 24) = 1LL;
    *(_OWORD *)(v18 + 56) = v33;
    *(_QWORD *)(v18 + 72) = v48 - (unsigned int)v10;
    v35 = RtlComputeCrc32_0(0, Buffer, (_DWORD)v10 << *((_DWORD *)v34 + 60));
    v36 = *(_DWORD *)(v18 + 12);
    *(_DWORD *)(v18 + 88) = v35;
    v37 = RtlComputeCrc32_0(0, (PUCHAR)v18, v36);
    v38 = *this;
    v39 = *(_QWORD *)(v18 + 24);
    *(_DWORD *)(v18 + 16) = v37;
    Header = SC_DISK::WriteSectors(v38, (int)v10 + 1, v39, (void *)v18);
    if ( Header >= 0 )
    {
      if ( (*((_DWORD *)*this + 50) & 1) != 0 )
        goto LABEL_43;
      *(_OWORD *)v20 = *(_OWORD *)v18;
      *(_OWORD *)(v20 + 16) = *(_OWORD *)(v18 + 16);
      *(_OWORD *)(v20 + 32) = *(_OWORD *)(v18 + 32);
      *(_OWORD *)(v20 + 48) = *(_OWORD *)(v18 + 48);
      *(_OWORD *)(v20 + 64) = *(_OWORD *)(v18 + 64);
      *(_QWORD *)(v20 + 80) = *(_QWORD *)(v18 + 80);
      *(_DWORD *)(v20 + 88) = *(_DWORD *)(v18 + 88);
      v40 = *(_QWORD *)(v20 + 32);
      v41 = *(_QWORD *)(v20 + 24);
      v42 = *(_DWORD *)(v20 + 12);
      *(_DWORD *)(v20 + 16) = 0;
      *(_QWORD *)(v20 + 24) = v40;
      *(_QWORD *)(v20 + 72) = v40 - (unsigned int)v10;
      *(_QWORD *)(v20 + 32) = v41;
      v43 = RtlComputeCrc32_0(0, (PUCHAR)v20, v42);
      v44 = *(_QWORD *)(v20 + 72);
      *(_DWORD *)(v20 + 16) = v43;
      Header = SC_DISK::WriteSectors(*this, (int)v10 + 1, v44, Buffer);
      if ( Header >= 0 )
      {
LABEL_43:
        *((_DWORD *)*this + 50) &= ~2u;
        if ( a3 )
        {
          memset((void *)v6, 0, 0x200uLL);
          *(_DWORD *)(v6 + 458) = -1;
          *(_DWORD *)(v6 + 440) = v47;
          *(_BYTE *)(v6 + 450) = -18;
          *(_DWORD *)(v6 + 454) = 1;
          MBR_ENTRY::ComputeChs((MBR_ENTRY *)(v6 + 446), (struct _DISK_GEOMETRY *)*this + 9);
          *(_WORD *)(v6 + 510) = -21931;
          Header = SC_DISK::WriteSectors(*this, 1, 0LL, 0LL);
        }
      }
    }
LABEL_45:
    ExFreePoolWithTag((PVOID)v18, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Header;
}
