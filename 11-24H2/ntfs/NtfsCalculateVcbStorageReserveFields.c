/*
 * XREFs of NtfsCalculateVcbStorageReserveFields @ 0x140275E88
 * Callers:
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1401C7F30 (NtfsRepairStorageReserve.c)
 *     NtfsProcessRollbackStruct @ 0x140205570 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteStorageReserve @ 0x1402130D0 (NtfsDeleteStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x14027559C (NtfsInitializeStorageReserve.c)
 * Callees:
 *     Feature_68582715__private_IsEnabledDeviceUsageNoInline @ 0x140051390 (Feature_68582715__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall NtfsCalculateVcbStorageReserveFields(_QWORD *a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  __int64 v4; // rsi
  int v5; // r14d
  unsigned __int8 *v6; // r15
  unsigned int *v7; // r12
  unsigned int v8; // r13d
  __int64 v9; // rax
  __int64 v10; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v12; // ecx

  v1 = a1[1363];
  v2 = a1 + 1380;
  a1[1411] = 0LL;
  v4 = 15LL;
  if ( v1 )
  {
    v5 = 1;
    v6 = (unsigned __int8 *)(v1 + *(unsigned __int16 *)(v1 + 8));
    v7 = (unsigned int *)(v1 + *(unsigned __int16 *)(v1 + 4));
    v8 = 0;
    do
    {
      if ( v8 < *(unsigned __int8 *)(v1 + 7) && *v6 == v5 )
      {
        v9 = v2[16] + *v7;
        *(v2 - 16) = v6;
        *v2 = v7;
        v10 = *((unsigned int *)v6 + 2) - v9;
        if ( v10 <= 0 )
          v10 = 0LL;
        v2[32] = v10;
        a1[1411] += v10;
        v6 += *(unsigned __int16 *)(v1 + 10);
        v7 = (unsigned int *)((char *)v7 + *(unsigned __int16 *)(v1 + 12));
        IsEnabledDeviceUsageNoInline = Feature_68582715__private_IsEnabledDeviceUsageNoInline();
        v12 = v8 + 1;
        if ( !IsEnabledDeviceUsageNoInline )
          v12 = v8;
        v8 = v12;
      }
      else
      {
        *(v2 - 16) = 0LL;
        *v2 = 0LL;
        v2[16] = 0LL;
        v2[32] = 0LL;
      }
      ++v5;
      ++v2;
    }
    while ( v5 <= 15 );
  }
  else
  {
    do
    {
      *(v2 - 16) = 0LL;
      *v2 = 0LL;
      v2[16] = 0LL;
      v2[32] = 0LL;
      ++v2;
      --v4;
    }
    while ( v4 );
  }
}
