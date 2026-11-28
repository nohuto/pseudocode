/*
 * XREFs of ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x140010104
 * Callers:
 *     ?AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000FD84 (-AddPartition@SC_DISK@@QEAAJU_GUID@@EPEAG_KEPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z @ 0x140006E38 (-FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z.c)
 *     ?FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z @ 0x140010040 (-FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z.c)
 *     memcmp @ 0x1400127A0 (memcmp.c)
 */

unsigned __int64 __fastcall SC_DISK::FindLargestFreeRun(
        SC_DISK *this,
        struct SC_DISK_LAYOUT *a2,
        unsigned __int64 *a3,
        __int64 a4)
{
  _QWORD *v5; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  int v10; // ecx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 FreeRunGpt; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r8
  unsigned __int8 v20; // [rsp+20h] [rbp-18h]
  unsigned __int64 v21; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = (_QWORD *)((char *)this + 8);
  v8 = *v5 - *(_QWORD *)&GUID_DEVCLASS_SCMDISK.Data1;
  if ( *v5 == *(_QWORD *)&GUID_DEVCLASS_SCMDISK.Data1 )
    v8 = v5[1] - *(_QWORD *)GUID_DEVCLASS_SCMDISK.Data4;
  if ( v8 )
    v9 = (-(__int64)(memcmp(v5, &GUID_DEVCLASS_SMRDISK, 0x10uLL) != 0) & 0xFFFFFFFFF0100000uLL) + 0x10000000;
  else
    v9 = 0x200000LL;
  v10 = *(_DWORD *)a2;
  v11 = 0LL;
  v12 = 0LL;
  v21 = 0LL;
  if ( v10 )
  {
    if ( v10 != 1 )
      goto LABEL_11;
    FreeRunGpt = SC_DISK_LAYOUT::FindFreeRunGpt(a2, 0LL, 0LL, &v21);
  }
  else
  {
    FreeRunGpt = SC_DISK_LAYOUT::FindFreeRunMbr(a2, *((_QWORD *)this + 26), *((_DWORD *)this + 59), a4, v20, &v21);
  }
  v11 = v21;
  v12 = FreeRunGpt;
LABEL_11:
  if ( v12 )
  {
    v14 = *((_QWORD *)this + 39);
    v15 = v11 + v12;
    v16 = ~(v9 - 1);
    v17 = v11 - 1;
    if ( v14 )
      v18 = (v16 & (v9 + *(unsigned int *)(v14 + 24) + v17)) - *(unsigned int *)(v14 + 24);
    else
      v18 = v16 & (v9 + v17);
    if ( v18 < v15 )
    {
      v12 = v16 & (v15 - v18);
      if ( v12 )
        *a3 = v18;
    }
    else
    {
      return 0LL;
    }
  }
  return v12;
}
