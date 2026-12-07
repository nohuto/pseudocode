/*
 * XREFs of NtfsCleanChildFileRecord
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanAttributeList
 *     NtfsCleanDirectory
 *     NtfsCleanIndexRoot
 *     NtfsIsZeroMemory
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCleanChildFileRecord(_LIST_ENTRY *a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v4; // rax
  char v5; // bp
  unsigned __int64 v7; // rbx
  unsigned __int64 v10; // r14
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // r15
  __int64 v15; // rax
  _BYTE *v16; // r9
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  size_t v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r9
  size_t v22; // r8
  _BYTE *v23; // rbx
  size_t v24; // r8
  __int64 *v25; // rbp
  char v26; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 96);
  v5 = 0;
  v7 = a3 + *(unsigned __int16 *)(a3 + 20);
  v26 = 0;
  v10 = a3 + *(unsigned int *)(v4 + 360);
  if ( (*(_BYTE *)(a3 + 22) & 1) == 0 || v7 >= v10 )
  {
    v25 = (__int64 *)(a2 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18C000376AFLL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18C000376AFLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376AFu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v25, a2, 226991LL);
  }
  while ( 1 )
  {
    if ( v7 + 8 > v10
      || (v11 = (_DWORD *)(v7 + 4), *(_DWORD *)v7 != -1) && ((v12 = (unsigned int)*v11, !(_DWORD)v12) || v7 + v12 > v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x191000376CELL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v7, (_LIST_ENTRY *)0x191000376CELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376CEu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227022LL);
    }
    v13 = (unsigned int)*v11;
    if ( *(_DWORD *)v7 == -1 )
    {
      break;
    }
    v14 = v7 + v13;
    v15 = *(unsigned __int8 *)(v7 + 9);
    if ( (_BYTE)v15 )
    {
      v16 = (_BYTE *)(v7 + *(unsigned __int16 *)(v7 + 10) + 2 * v15);
      if ( *(_BYTE *)(v7 + 8) )
      {
        v17 = *(unsigned __int16 *)(v7 + 32);
      }
      else
      {
        v17 = *(unsigned __int16 *)(v7 + 20);
      }
      v18 = v7 + v17;
      if ( v18 < (unsigned __int64)v16 || v18 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x19200037707LL, (__int64)v16, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, v7, (_LIST_ENTRY *)0x19200037707LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37707u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227079LL);
      }
      if ( !NtfsIsZeroMemory(v16, (unsigned int)(v18 - (_DWORD)v16), (unsigned int)(v18 - (_DWORD)v16)) )
      {
        memset(a4, 0, v19);
        v5 = 1;
        v26 = 1;
      }
    }
    if ( !*(_BYTE *)(v7 + 8) )
    {
      v20 = v7 + *(unsigned __int16 *)(v7 + 20);
      v21 = v20 + *(unsigned int *)(v7 + 16);
      if ( v21 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x1930003772CLL, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, v7, (_LIST_ENTRY *)0x1930003772CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3772Cu);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227116LL);
      }
      if ( !NtfsIsZeroMemory(
              (_BYTE *)(v20 + *(unsigned int *)(v7 + 16)),
              (unsigned int)(v14 - v21),
              (unsigned int)(v14 - v21)) )
      {
        memset(a4, 0, v22);
        v5 = 1;
        v26 = 1;
      }
    }
    if ( *(_DWORD *)v7 == 32 )
    {
      NtfsCleanAttributeList(a1, a2, v7, &v26);
      goto LABEL_28;
    }
    if ( *(_DWORD *)v7 == 144 )
    {
      NtfsCleanIndexRoot(a1, a2, v7, &v26);
LABEL_28:
      v5 = v26;
      goto LABEL_29;
    }
    if ( *(_DWORD *)v7 == 160 && !*(_QWORD *)(v7 + 16) )
    {
      if ( *(_QWORD *)(v7 + 40) )
      {
        NtfsCleanDirectory(a1, a2, v7);
      }
    }
LABEL_29:
    v7 = v14;
  }
  if ( (_DWORD)v13 != 289896834 )
  {
    *v11 = 289896834;
    v5 = 1;
  }
  v23 = (_BYTE *)(v7 + 8);
  if ( !NtfsIsZeroMemory(v23, (unsigned int)(v10 - (_DWORD)v23), (unsigned int)(v10 - (_DWORD)v23)) )
  {
    memset(v23, 0, v24);
    v5 = 1;
  }
  if ( v5 )
  {
    CcSetDirtyPinnedData(a4, 0LL);
  }
}
