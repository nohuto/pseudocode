/*
 * XREFs of NtfsCleanAttributeList
 * Callers:
 *     NtfsCleanChildFileRecord
 * Callees:
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsIsZeroMemory
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCleanAttributeList(_LIST_ENTRY *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // r9
  __int64 v13; // r9
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned __int64 v24; // r15
  _BYTE *v25; // r9
  __int64 v26; // rcx
  size_t v27; // r8
  void *v28; // r9
  char v29; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v30; // [rsp+60h] [rbp-A8h]
  _QWORD v31[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v31, 0, 0x58uLL);
  v29 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v29 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18D000375EALL, v12, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18D000375EALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x375EAu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226794LL);
    }
    v7 = v31[8];
    v9 = v31[8];
    v10 = v31[7];
    v11 = v31[8];
  }
  else
  {
    v7 = a3 + *(unsigned int *)(a3 + 4);
    v8 = *(unsigned __int16 *)(a3 + 20);
    v9 = a3 + v8 + *(unsigned int *)(a3 + 16);
    v10 = v8 + a3;
    v11 = v9;
  }
  if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v10 >= v11 || v11 > v7 )
    {
      goto LABEL_52;
    }
    v14 = v10;
    v15 = v10;
    v16 = v10;
    v30 = v10;
    while ( v15 < v9 )
    {
      if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)(v9 - v14) < 0x1A )
        {
          goto LABEL_52;
        }
        v17 = *(unsigned __int16 *)(v14 + 4);
        if ( v17 != ((v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v17 < 0x1Au
          || *(_BYTE *)(v14 + 7) != 26
          || ((2LL * *(unsigned __int8 *)(v14 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v17 )
        {
          goto LABEL_52;
        }
      }
      else
      {
        v18 = *(unsigned __int16 *)(v30 + 4);
        if ( (unsigned __int16)v18 < 0x1Au
          || *(_BYTE *)(v14 + 7) != 26
          || 2 * (unsigned __int64)*(unsigned __int8 *)(v14 + 6) + 26 > v18 )
        {
          goto LABEL_52;
        }
      }
      v14 += *(unsigned __int16 *)(v14 + 4);
      v30 = v14;
      v15 = v14;
      v16 = v14;
    }
    if ( v16 != v9 || *(_DWORD *)v10 != 16 || (v19 = *(unsigned __int16 *)(v10 + 4), v10 + v19 >= v9) )
    {
LABEL_52:
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18E00037607LL, v13, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18E00037607LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37607u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226823LL);
    }
  }
  else if ( v10 >= v11
         || v11 > v7
         || *(_DWORD *)v10 != 16
         || (LOWORD(v19) = *(_WORD *)(v10 + 4), v10 + (unsigned __int16)v19 >= v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18E0003761ALL, v13, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18E0003761ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3761Au);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226842LL);
  }
  v20 = (unsigned __int16)v19 + v10;
  do
  {
    if ( !(unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
    {
      IsEnabledDeviceUsageNoInline = Feature_1103601978__private_IsEnabledDeviceUsageNoInline();
      v23 = *(unsigned __int16 *)(v20 + 4);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned __int16)v23 < 0x1Au || *(_BYTE *)(v20 + 7) != 26 || v20 + v23 > v9 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18F00037633LL, v22, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18F00037633LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37633u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226867LL);
        }
      }
      else if ( !(_WORD)v23 || v20 + v23 > v9 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18F00037640LL, v22, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18F00037640LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37640u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226880LL);
      }
    }
    v24 = v20 + *(unsigned __int16 *)(v20 + 4);
    v25 = (_BYTE *)(v20 + *(unsigned __int8 *)(v20 + 7) + 2LL * *(unsigned __int8 *)(v20 + 6));
    if ( (unsigned __int64)v25 > v24 || v24 > v9 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x19000037652LL, (__int64)v25, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x19000037652LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37652u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226898LL);
    }
    if ( !NtfsIsZeroMemory(v25, (unsigned int)(v24 - (_DWORD)v25)) )
    {
      memset(v28, 0, v27);
      *a4 = 1;
    }
    v20 = v24;
  }
  while ( v24 < v9 );
  if ( v29 )
  {
    NtfsCleanupAttributeContext(v26, v31);
  }
}
