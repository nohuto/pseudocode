/*
 * XREFs of PciFpbPdoGetCurrentResourceList @ 0x14005DB60
 * Callers:
 *     <none>
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x140013A6C (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x140014358 (PciFpbGetNextMemoryRange.c)
 *     PciAllocateCmResourceList @ 0x1400797FC (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciFpbPdoGetCurrentResourceList(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3,
        PVOID *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  unsigned int v6; // esi
  _QWORD *v8; // r12
  unsigned int i; // ebx
  __int64 v10; // rcx
  unsigned int v11; // r11d
  _DWORD *CmResourceList; // rbx
  unsigned int v13; // r14d
  bool v15; // bp
  unsigned int j; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r15d
  _QWORD *v20; // rdi
  __int64 v21; // r10
  __int64 *v22; // r13
  NTSTATUS v23; // r12d
  int v24; // r9d
  __int64 *v25[11]; // [rsp+20h] [rbp-58h] BYREF
  char v27; // [rsp+88h] [rbp+10h]

  v6 = 0;
  v25[0] = 0LL;
  v8 = a1;
  for ( i = 0; i < 2; ++i )
  {
    PciFpbGetFirstMemoryRange((_QWORD *)((char *)v8 + (i != 0 ? 184LL : 128LL)), v25);
    while ( v25[0] )
      PciFpbGetNextMemoryRange(v10, v25[0], v25, 0);
  }
  CmResourceList = *a4;
  v13 = 0;
  if ( *a4 )
    v13 = *a3;
  if ( !v11 )
  {
    *a5 = CmResourceList;
    *a6 = 0;
    return 0LL;
  }
  if ( v13 < v11 )
  {
    v13 = v11;
    CmResourceList = (_DWORD *)PciAllocateCmResourceList(*v8, v11);
    if ( !CmResourceList )
      return 3221225626LL;
    v15 = *a4 != 0LL;
    v27 = 1;
  }
  else
  {
    v27 = 0;
    v15 = 0;
    if ( !CmResourceList )
      return 3221225626LL;
  }
  for ( j = 0; j < CmResourceList[4]; CmResourceList[v18 + 9] = 0 )
  {
    v17 = j++;
    v18 = 5 * v17;
    *(_OWORD *)&CmResourceList[v18 + 5] = 0LL;
  }
  v19 = 0;
LABEL_19:
  if ( v6 >= 2 )
  {
    *a6 = v19;
    *a5 = CmResourceList;
    *a3 = v13;
    if ( v15 )
      ExFreePoolWithTag(*a4, 0x42696350u);
    return 0LL;
  }
  v20 = (_QWORD *)((char *)v8 + (v6 != 0 ? 184LL : 128LL));
  PciFpbGetFirstMemoryRange(v20, v25);
  while ( 1 )
  {
    v22 = v25[0];
    if ( !v25[0] )
    {
      v8 = a1;
      v6 += v21;
      goto LABEL_19;
    }
    v23 = RtlCmEncodeMemIoResource(
            (PCM_PARTIAL_RESOURCE_DESCRIPTOR)&CmResourceList[5 * v19 + 5],
            3u,
            v21 + v25[0][4] - v25[0][3],
            v25[0][3]);
    if ( v23 < 0 )
    {
      if ( v27 )
        break;
    }
    ++v19;
    PciFpbGetNextMemoryRange((__int64)v20, v22, v25, 0);
    v21 = (unsigned int)(v24 + 1);
  }
  ExFreePoolWithTag(CmResourceList, 0x42696350u);
  return (unsigned int)v23;
}
