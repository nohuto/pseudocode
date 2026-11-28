/*
 * XREFs of SplitFileRecord @ 0x1402598C8
 * Callers:
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     UpdateAttributeListEntry @ 0x14025A198 (UpdateAttributeListEntry.c)
 *     CreateAttributeList @ 0x14025A5CC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x14025A7E0 (GetSizeForAttributeList.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1402A9770 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  void *v7; // rdi
  int v8; // ebx
  unsigned int v9; // r12d
  __int64 v10; // r13
  __int64 v11; // r15
  char v12; // r11
  __int64 v13; // rdx
  unsigned int v14; // r10d
  __int64 v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // r15
  unsigned int v18; // r9d
  __int64 v19; // rax
  char v20; // al
  int v21; // r9d
  __int64 v22; // rbx
  __int64 j; // rcx
  LARGE_INTEGER *v24; // r12
  LARGE_INTEGER *v25; // r13
  int v26; // r9d
  __int64 LowPart; // rdx
  __int64 v28; // r13
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER *v30; // rbx
  int v31; // r15d
  __int64 v32; // rax
  __int64 v33; // r8
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-208h]
  void *v35; // [rsp+38h] [rbp-200h]
  char v36; // [rsp+70h] [rbp-1C8h]
  char v37; // [rsp+71h] [rbp-1C7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1C4h]
  unsigned int v40; // [rsp+7Ch] [rbp-1BCh]
  PVOID v41; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v42; // [rsp+88h] [rbp-1B0h]
  __int64 v43; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v44; // [rsp+98h] [rbp-1A0h]
  __int64 i; // [rsp+A0h] [rbp-198h]
  unsigned int v46; // [rsp+A8h] [rbp-190h]
  LARGE_INTEGER *v47; // [rsp+B0h] [rbp-188h]
  UNICODE_STRING v48; // [rsp+B8h] [rbp-180h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-170h]
  _QWORD *v50; // [rsp+D0h] [rbp-168h]
  int v51[2]; // [rsp+D8h] [rbp-160h]
  __int64 v52[12]; // [rsp+E0h] [rbp-158h] BYREF
  _QWORD v53[12]; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v54[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v50 = a4;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v42 = 0;
  v43 = 0LL;
  v41 = 0LL;
  memset(v54, 0, 0x48uLL);
  v49 = *(_QWORD *)(a2 + 96);
  v37 = 0;
  v54[0] = 0x11477982FFFFFFFFLL;
  memset(v52, 0, 0x58uLL);
  memset(v53, 0, 0x58uLL);
  v10 = a4[1];
  *(_QWORD *)v51 = v10;
  v11 = *a4;
  v46 = *(_DWORD *)(v10 + 24);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
  v36 = v12;
  if ( !v12 )
  {
    v8 = LODWORD(v52[0]) - v10;
    v9 = GetSizeForAttributeList(v10) + 24;
    v42 = v9;
  }
  v44 = (unsigned int)(v11 - v10);
  v13 = *(unsigned int *)(v10 + 24);
  v14 = v13 + v9 - 8;
  if ( ((unsigned __int64)((unsigned int)v13 + v9 + a3) + 52) >> 1 <= v13 - 8 + (unsigned __int64)v9 )
    v14 = ((unsigned __int64)((unsigned int)v13 + v9 + a3) + 52) >> 1;
  v15 = *(unsigned __int16 *)(v10 + 20);
  v40 = *(unsigned __int16 *)(v10 + 20);
  v16 = v40;
  v17 = v15 + v10;
  for ( i = v15 + v10; ; i = v17 )
  {
    v18 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 == -1 )
      break;
    if ( (_DWORD)v15 == v8 )
      v16 += v9;
    if ( (_DWORD)v15 == (_DWORD)v44 )
      v16 += a3;
    v33 = *(unsigned int *)(v17 + 4);
    v16 += v33;
    if ( v18 > 0x20 && v16 >= v14 && (_DWORD)v15 != *(unsigned __int16 *)(v10 + 20) )
      break;
    LODWORD(v15) = v33 + v15;
    v40 = v15;
    v17 += v33;
  }
  Sizea = *(_DWORD *)(v10 + 24) - v15;
  if ( v18 - 33 > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x35F83u);
    LOBYTE(v7) = *(_DWORD *)i != -1;
    NtfsRaiseFsLimitationStatusInternal((_DWORD)v7 + 5, a1, a2, 0, 221059LL);
  }
  else
  {
    if ( !v12 )
      goto LABEL_54;
    v48 = 0LL;
    v48.MaximumLength = 2 * *(unsigned __int8 *)(v17 + 9);
    v48.Length = v48.MaximumLength;
    v48.Buffer = (PWCH)(v17 + *(unsigned __int16 *)(v17 + 10));
    v19 = v17 + 16;
    if ( *(_BYTE *)(v17 + 8) != 1 )
      v19 = 0LL;
    v20 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v18, &v48, v19, 0, 0LL, 0, (__int64)v53);
    while ( 1 )
    {
      if ( !v20 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221112, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x5C00035FB8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FB8u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 221112LL);
      }
      if ( v17 == v53[0] )
        break;
      if ( v53[5] )
      {
        LODWORD(v35) = 0;
        v20 = NtfsLookupExternalAttribute(
                a1,
                a2,
                *(_DWORD *)v17,
                (unsigned __int64)&v48,
                0LL,
                0,
                0LL,
                (size_t)v35,
                (__int64)v53);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v17, &v48, 0LL, 0, 0LL, 0, (__int64)v53);
      }
    }
    LODWORD(v15) = v40;
    if ( v36 )
      v22 = *(_QWORD *)(v53[4] + 16LL);
    else
LABEL_54:
      v22 = *(_QWORD *)(a2 + 8);
    v44 = v22;
    for ( j = v10 + (unsigned int)v15; ; j += *(unsigned int *)(j + 4) )
    {
      v47 = (LARGE_INTEGER *)j;
      if ( *(_DWORD *)j == -1 )
        break;
      if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
      {
        v37 = 1;
        break;
      }
    }
    v24 = (LARGE_INTEGER *)NtfsCloneFileRecord(a1, a2, 0LL, &v41, &v43);
    i = v43 & 0xFFFFFFFFFFFFLL;
    v25 = (LARGE_INTEGER *)((char *)v24 + WORD2(v24[2].QuadPart));
    memmove(v25, (const void *)v17, Sizea);
    v24[3].LowPart = Sizea + WORD2(v24[2].QuadPart);
    while ( 1 )
    {
      v47 = v25;
      LowPart = v24[3].LowPart;
      if ( v25 >= (LARGE_INTEGER *)((char *)v24 + LowPart) || v25->LowPart == -1 )
        break;
      if ( v25 < v24 || v25 >= (LARGE_INTEGER *)((char *)v24 + *(unsigned int *)(v49 + 360)) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221171, v26, (_DWORD *)(a2 + 8), 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035FF3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FF3u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 221171LL);
      }
      if ( v36 )
        UpdateAttributeListEntry(a1, a2, (__int64)&v43, v24[5].QuadPart, 0LL, (__int64)v52);
      HIWORD(v25[1].QuadPart) = LOWORD(v24[5].LowPart)++;
      v25 = (LARGE_INTEGER *)((char *)v25 + (unsigned int)v25->HighPart);
    }
    v28 = v49;
    v24[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v49 + 48),
               v41,
               2,
               (__int64 *)v24,
               LowPart,
               0,
               0LL,
               0,
               i << *(_BYTE *)(v49 + 492),
               0,
               0,
               *(_DWORD *)(v49 + 360));
    v29 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v28 + 48),
            (void *)v50[2],
            4,
            v54,
            8,
            4,
            (__int64 *)v17,
            Sizea,
            (v22 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v28 + 492),
            v40,
            0,
            *(_DWORD *)(v28 + 360));
    v30 = *(LARGE_INTEGER **)v51;
    *(LARGE_INTEGER *)(*(_QWORD *)v51 + 8LL) = v29;
    *(_QWORD *)v17 = v54[0];
    v31 = v17 - (_DWORD)v30;
    v30[3].LowPart = v31 + 8;
    v30[3].LowPart = (v31 + 15) & 0xFFFFFFF8;
    if ( !v36 )
    {
      if ( v52[2] )
      {
        CcUnpinData((PVOID)v52[2]);
        v52[2] = 0LL;
      }
      if ( v52[5] )
      {
        CcUnpinData((PVOID)v52[5]);
        v52[5] = 0LL;
      }
      if ( v52[9] )
      {
        CcUnpinData((PVOID)v52[9]);
        v52[9] = 0LL;
      }
      memset(v52, 0, 0x58uLL);
      LODWORD(NumberOfBytes) = v42 - 24;
      CreateAttributeList(a1, a2, (int)v30, (int)v24, v43, 0LL, NumberOfBytes, v52);
    }
    if ( v37 )
    {
      v32 = v30[3].LowPart;
      if ( (unsigned int)v32 < v46 )
        memset((char *)v30 + v32, 0, v46 - (unsigned int)v32);
    }
  }
  if ( v41 )
  {
    CcUnpinData(v41);
    v41 = v7;
  }
  if ( v52[2] )
  {
    CcUnpinData((PVOID)v52[2]);
    v52[2] = (__int64)v7;
  }
  if ( v52[5] )
  {
    CcUnpinData((PVOID)v52[5]);
    v52[5] = (__int64)v7;
  }
  if ( v52[9] )
  {
    CcUnpinData((PVOID)v52[9]);
    v52[9] = (__int64)v7;
  }
  if ( v53[2] )
  {
    CcUnpinData((PVOID)v53[2]);
    v53[2] = v7;
  }
  if ( v53[5] )
  {
    CcUnpinData((PVOID)v53[5]);
    v53[5] = v7;
  }
  if ( v53[9] )
    CcUnpinData((PVOID)v53[9]);
}
