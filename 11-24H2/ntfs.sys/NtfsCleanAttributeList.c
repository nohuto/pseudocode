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
  __int64 v7; // rdx
  unsigned __int64 v8; // r15
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r12
  __int64 *v13; // rdi
  __int64 v14; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rcx
  unsigned __int64 v28; // r15
  _BYTE *v29; // r9
  size_t v30; // r8
  void *v31; // r9
  char v32; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+60h] [rbp-A8h]
  _QWORD v34[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v34, 0, 0x58uLL);
  v32 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v32 = 1;
    v13 = (__int64 *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18D000375EALL, v14, v13, a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18D000375EALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x375EAu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v13, a2, 226794LL);
    }
    v8 = v34[8];
    v10 = v34[8];
    v11 = v34[7];
    v12 = v34[8];
  }
  else
  {
    v8 = a3 + *(unsigned int *)(a3 + 4);
    v9 = *(unsigned __int16 *)(a3 + 20);
    v10 = a3 + v9 + *(unsigned int *)(a3 + 16);
    v11 = v9 + a3;
    v12 = v10;
  }
  IsEnabledDeviceUsageNoInline = Feature_915290426__private_IsEnabledDeviceUsageNoInline(v9, v7);
  v17 = 0LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v11 >= v12 || v12 > v8 )
    {
      goto LABEL_52;
    }
    v18 = v11;
    v17 = v11;
    v19 = v11;
    v33 = v11;
    while ( v17 < v10 )
    {
      if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline(v19, v17) )
      {
        if ( (unsigned int)(v10 - v18) < 0x1A )
        {
          goto LABEL_52;
        }
        v20 = *(unsigned __int16 *)(v18 + 4);
        if ( v20 != ((v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v20 < 0x1Au
          || *(_BYTE *)(v18 + 7) != 26
          || ((2LL * *(unsigned __int8 *)(v18 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v20 )
        {
          goto LABEL_52;
        }
      }
      else
      {
        v21 = *(unsigned __int16 *)(v33 + 4);
        if ( (unsigned __int16)v21 < 0x1Au
          || *(_BYTE *)(v18 + 7) != 26
          || 2 * (unsigned __int64)*(unsigned __int8 *)(v18 + 6) + 26 > v21 )
        {
          goto LABEL_52;
        }
      }
      v18 += *(unsigned __int16 *)(v18 + 4);
      v33 = v18;
      v17 = v18;
      v19 = v18;
    }
    if ( v19 != v10 || *(_DWORD *)v11 != 16 || (v22 = *(unsigned __int16 *)(v11 + 4), v11 + v22 >= v10) )
    {
LABEL_52:
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18E00037607LL, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18E00037607LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37607u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226823LL);
    }
  }
  else if ( v11 >= v12
         || v12 > v8
         || *(_DWORD *)v11 != 16
         || (v23 = *(unsigned __int16 *)(v11 + 4), v22 = (unsigned __int16)v23, v11 + v23 >= v10) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18E0003761ALL, v16, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18E0003761ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3761Au);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226842LL);
  }
  v24 = (unsigned __int16)v22 + v11;
  do
  {
    if ( !(unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline(v22, v17) )
    {
      v25 = Feature_1103601978__private_IsEnabledDeviceUsageNoInline();
      v27 = *(unsigned __int16 *)(v24 + 4);
      if ( v25 )
      {
        if ( (unsigned __int16)v27 < 0x1Au || *(_BYTE *)(v24 + 7) != 26 || v24 + v27 > v10 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18F00037633LL, v26, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18F00037633LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37633u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226867LL);
        }
      }
      else if ( !(_WORD)v27 || v24 + v27 > v10 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18F00037640LL, v26, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x18F00037640LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37640u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226880LL);
      }
    }
    v28 = v24 + *(unsigned __int16 *)(v24 + 4);
    v29 = (_BYTE *)(v24 + *(unsigned __int8 *)(v24 + 7) + 2LL * *(unsigned __int8 *)(v24 + 6));
    if ( (unsigned __int64)v29 > v28 || v28 > v10 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x19000037652LL, (__int64)v29, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, a3, (_LIST_ENTRY *)0x19000037652LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37652u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226898LL);
    }
    if ( !NtfsIsZeroMemory(v29, (unsigned int)(v28 - (_DWORD)v29), (unsigned int)(v28 - (_DWORD)v29)) )
    {
      memset(v31, 0, v30);
      *a4 = 1;
    }
    v24 = v28;
  }
  while ( v28 < v10 );
  if ( v32 )
  {
    NtfsCleanupAttributeContext(v22, v34);
  }
}
