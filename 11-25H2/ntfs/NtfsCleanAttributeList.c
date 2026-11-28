/*
 * XREFs of NtfsCleanAttributeList @ 0x1400BDFA8
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1400BE5B0 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsIsZeroMemory @ 0x14003B63C (NtfsIsZeroMemory.c)
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8 (Feature_1103601978__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x14004397C (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // rdi
  int v13; // r9d
  int v14; // r9d
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v23; // r9d
  __int64 v24; // rcx
  unsigned __int64 v25; // r15
  _BYTE *v26; // r9
  char result; // al
  __int64 v28; // rcx
  size_t v29; // r8
  void *v30; // r9
  char v31; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v32; // [rsp+60h] [rbp-A8h]
  _QWORD v33[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v33, 0, 0x58uLL);
  v31 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v31 = 1;
    v12 = a2 + 8;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226794, v13, v12, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D000375EALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x375EAu);
      NtfsRaiseStatusInternal(a1, -1073741566, v12, a2, 226794LL);
    }
    v7 = v33[8];
    v9 = v33[8];
    v10 = v33[7];
    v11 = v33[8];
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
      goto LABEL_52;
    v15 = v10;
    v16 = v10;
    v17 = v10;
    v32 = v10;
    while ( v16 < v9 )
    {
      if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)(v9 - v15) < 0x1A )
          goto LABEL_52;
        v18 = *(unsigned __int16 *)(v15 + 4);
        if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v18 < 0x1Au
          || *(_BYTE *)(v15 + 7) != 26
          || ((2LL * *(unsigned __int8 *)(v15 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v18 )
        {
          goto LABEL_52;
        }
      }
      else
      {
        v19 = *(unsigned __int16 *)(v32 + 4);
        if ( (unsigned __int16)v19 < 0x1Au
          || *(_BYTE *)(v15 + 7) != 26
          || 2 * (unsigned __int64)*(unsigned __int8 *)(v15 + 6) + 26 > v19 )
        {
          goto LABEL_52;
        }
      }
      v15 += *(unsigned __int16 *)(v15 + 4);
      v32 = v15;
      v16 = v15;
      v17 = v15;
    }
    if ( v17 != v9 || *(_DWORD *)v10 != 16 || (v20 = *(unsigned __int16 *)(v10 + 4), v10 + v20 >= v9) )
    {
LABEL_52:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226823, v14, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00037607LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37607u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226823LL);
    }
  }
  else if ( v10 >= v11
         || v11 > v7
         || *(_DWORD *)v10 != 16
         || (LOWORD(v20) = *(_WORD *)(v10 + 4), v10 + (unsigned __int16)v20 >= v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226842, v14, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E0003761ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3761Au);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226842LL);
  }
  v21 = (unsigned __int16)v20 + v10;
  do
  {
    if ( !(unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
    {
      IsEnabledDeviceUsageNoInline = Feature_1103601978__private_IsEnabledDeviceUsageNoInline();
      v24 = *(unsigned __int16 *)(v21 + 4);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( (unsigned __int16)v24 < 0x1Au || *(_BYTE *)(v21 + 7) != 26 || v21 + v24 > v9 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226867, v23, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00037633LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37633u);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226867LL);
        }
      }
      else if ( !(_WORD)v24 || v21 + v24 > v9 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226880, v23, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00037640LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37640u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226880LL);
      }
    }
    v25 = v21 + *(unsigned __int16 *)(v21 + 4);
    v26 = (_BYTE *)(v21 + *(unsigned __int8 *)(v21 + 7) + 2LL * *(unsigned __int8 *)(v21 + 6));
    if ( (unsigned __int64)v26 > v25 || v25 > v9 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226898, (_DWORD)v26, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000037652LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37652u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226898LL);
    }
    result = NtfsIsZeroMemory(v26, (unsigned int)(v25 - (_DWORD)v26));
    if ( !result )
    {
      memset(v30, 0, v29);
      result = (char)a4;
      *a4 = 1;
    }
    v21 = v25;
  }
  while ( v25 < v9 );
  if ( v31 )
    return NtfsCleanupAttributeContext(v28, v33);
  return result;
}
