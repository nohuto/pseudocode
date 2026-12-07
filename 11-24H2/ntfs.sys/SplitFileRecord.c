/*
 * XREFs of SplitFileRecord
 * Callers:
 *     MakeRoomForAttribute
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     GetSizeForAttributeList
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

void __fastcall SplitFileRecord(_LIST_ENTRY *a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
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
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 j; // rcx
  __int16 *v24; // r12
  __int16 *v25; // r13
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r13
  __int64 v29; // rax
  __int64 v30; // rbx
  int v31; // r15d
  __int64 v32; // rax
  __int64 v33; // r8
  int v34; // [rsp+28h] [rbp-210h]
  char NumberOfBytes; // [rsp+30h] [rbp-208h]
  SIZE_T NumberOfBytesa; // [rsp+30h] [rbp-208h]
  void *v37; // [rsp+38h] [rbp-200h]
  char v38; // [rsp+70h] [rbp-1C8h]
  char v39; // [rsp+71h] [rbp-1C7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1C4h]
  unsigned int v42; // [rsp+7Ch] [rbp-1BCh]
  PVOID v43; // [rsp+80h] [rbp-1B8h] BYREF
  unsigned int v44; // [rsp+88h] [rbp-1B0h]
  __int64 v45; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v46; // [rsp+98h] [rbp-1A0h] BYREF
  __int64 i; // [rsp+A0h] [rbp-198h]
  unsigned int v48; // [rsp+A8h] [rbp-190h]
  __int16 *v49; // [rsp+B0h] [rbp-188h]
  UNICODE_STRING v50; // [rsp+B8h] [rbp-180h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-170h]
  _QWORD *v52; // [rsp+D0h] [rbp-168h]
  int v53[2]; // [rsp+D8h] [rbp-160h]
  __int64 v54[12]; // [rsp+E0h] [rbp-158h] BYREF
  _QWORD v55[12]; // [rsp+140h] [rbp-F8h] BYREF
  _QWORD v56[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v52 = a4;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v44 = 0;
  v45 = 0LL;
  v43 = 0LL;
  memset(v56, 0, 0x48uLL);
  v51 = *(_QWORD *)(a2 + 96);
  v39 = 0;
  v56[0] = 0x11477982FFFFFFFFLL;
  memset(v54, 0, 0x58uLL);
  memset(v55, 0, 0x58uLL);
  v10 = a4[1];
  *(_QWORD *)v53 = v10;
  v11 = *a4;
  v48 = *(_DWORD *)(v10 + 24);
  v12 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v54);
  v38 = v12;
  if ( !v12 )
  {
    v8 = LODWORD(v54[0]) - v10;
    v9 = GetSizeForAttributeList(v10) + 24;
    v44 = v9;
  }
  v46 = (unsigned int)(v11 - v10);
  v13 = *(unsigned int *)(v10 + 24);
  v14 = v13 + v9 - 8;
  if ( ((unsigned __int64)((unsigned int)v13 + v9 + a3) + 52) >> 1 <= v13 - 8 + (unsigned __int64)v9 )
  {
    v14 = ((unsigned __int64)((unsigned int)v13 + v9 + a3) + 52) >> 1;
  }
  v15 = *(unsigned __int16 *)(v10 + 20);
  v42 = *(unsigned __int16 *)(v10 + 20);
  v16 = v42;
  v17 = v15 + v10;
  for ( i = v15 + v10; ; i = v17 )
  {
    v18 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 == -1 )
    {
      break;
    }
    if ( (_DWORD)v15 == v8 )
    {
      v16 += v9;
    }
    if ( (_DWORD)v15 == (_DWORD)v46 )
    {
      v16 += a3;
    }
    v33 = *(unsigned int *)(v17 + 4);
    v16 += v33;
    if ( v18 > 0x20 && v16 >= v14 && (_DWORD)v15 != *(unsigned __int16 *)(v10 + 20) )
    {
      break;
    }
    LODWORD(v15) = v33 + v15;
    v42 = v15;
    v17 += v33;
  }
  Sizea = *(_DWORD *)(v10 + 24) - v15;
  if ( v18 - 33 > 0xFFFFFFDD )
  {
    goto LABEL_61;
  }
  if ( !v12 )
  {
LABEL_54:
    v22 = *(_QWORD *)(a2 + 8);
    goto LABEL_18;
  }
  v50 = 0LL;
  v50.MaximumLength = 2 * *(unsigned __int8 *)(v17 + 9);
  v50.Length = v50.MaximumLength;
  v50.Buffer = (PWCH)(v17 + *(unsigned __int16 *)(v17 + 10));
  v19 = v17 + 16;
  if ( *(_BYTE *)(v17 + 8) != 1 )
  {
    v19 = 0LL;
  }
  v20 = NtfsLookupInFileRecord((_DWORD)a1, a2, &v50, v19, 0, 0LL, 0, (__int64)v55);
  while ( 1 )
  {
    if ( !v20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5C00035FB8LL, v21, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v17, (_LIST_ENTRY *)0x5C00035FB8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FB8u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 221112LL);
LABEL_58:
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA800035FF3LL, v26, (_DWORD *)(a2 + 8), 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA800035FF3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FF3u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, 0, 221171LL);
LABEL_61:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x35F83u);
      }
      LOBYTE(v7) = *(_DWORD *)i != -1;
      NtfsRaiseFsLimitationStatusInternal(v7 + 5, (__int64)a1, a2, 0LL, 221059LL, v34, NumberOfBytes);
    }
    if ( v17 == v55[0] )
    {
      break;
    }
    if ( v55[5] )
    {
      LODWORD(v37) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v17, (__int64)&v50, 0LL, 0, 0LL, (size_t)v37, (__int64)v55);
    }
    else
    {
      v20 = NtfsLookupInFileRecord((_DWORD)a1, a2, &v50, 0LL, 0, 0LL, 0, (__int64)v55);
    }
  }
  LODWORD(v15) = v42;
  if ( !v38 )
  {
    goto LABEL_54;
  }
  v22 = *(_QWORD *)(v55[4] + 16LL);
LABEL_18:
  v46 = v22;
  for ( j = v10 + (unsigned int)v15; ; j += *(unsigned int *)(j + 4) )
  {
    v49 = (__int16 *)j;
    if ( *(_DWORD *)j == -1 )
    {
      break;
    }
    if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
    {
      v39 = 1;
      break;
    }
  }
  v24 = NtfsCloneFileRecord((__int64)a1, a2, 0, &v43, &v45);
  i = v45 & 0xFFFFFFFFFFFFLL;
  v25 = (__int16 *)((char *)v24 + (unsigned __int16)v24[10]);
  memmove(v25, (const void *)v17, Sizea);
  *((_DWORD *)v24 + 6) = Sizea + (unsigned __int16)v24[10];
  while ( 1 )
  {
    v49 = v25;
    v27 = *((unsigned int *)v24 + 6);
    if ( v25 >= (__int16 *)((char *)v24 + v27) || *(_DWORD *)v25 == -1 )
    {
      break;
    }
    if ( v25 < v24 || v25 >= (__int16 *)((char *)v24 + *(unsigned int *)(v51 + 360)) )
    {
      goto LABEL_58;
    }
    if ( v38 )
    {
      UpdateAttributeListEntry(a1, a2, &v46, v25[7], &v45, v24[20], 0LL, v54);
    }
    v25[7] = v24[20]++;
    v25 = (__int16 *)((char *)v25 + *((unsigned int *)v25 + 1));
  }
  v28 = v51;
  *((_QWORD *)v24 + 1) = NtfsWriteLog(
                           (_DWORD)a1,
                           *(_QWORD *)(v51 + 48),
                           (_DWORD)v43,
                           2,
                           (__int64)v24,
                           v27,
                           0,
                           0LL,
                           0,
                           i << *(_BYTE *)(v51 + 492),
                           0,
                           0,
                           *(_DWORD *)(v51 + 360));
  v29 = NtfsWriteLog(
          (_DWORD)a1,
          *(_QWORD *)(v28 + 48),
          v52[2],
          4,
          (__int64)v56,
          8,
          4,
          v17,
          Sizea,
          (v22 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v28 + 492),
          v42,
          0,
          *(_DWORD *)(v28 + 360));
  v30 = *(_QWORD *)v53;
  *(_QWORD *)(*(_QWORD *)v53 + 8LL) = v29;
  *(_QWORD *)v17 = v56[0];
  v31 = v17 - v30;
  *(_DWORD *)(v30 + 24) = v31 + 8;
  *(_DWORD *)(v30 + 24) = (v31 + 15) & 0xFFFFFFF8;
  if ( !v38 )
  {
    if ( v54[2] )
    {
      CcUnpinData((PVOID)v54[2]);
      v54[2] = 0LL;
    }
    if ( v54[5] )
    {
      CcUnpinData((PVOID)v54[5]);
      v54[5] = 0LL;
    }
    if ( v54[9] )
    {
      CcUnpinData((PVOID)v54[9]);
      v54[9] = 0LL;
    }
    memset(v54, 0, 0x58uLL);
    LODWORD(NumberOfBytesa) = v44 - 24;
    CreateAttributeList((__int64)a1, a2, v30, (__int64)v24, v45, 0LL, NumberOfBytesa, (char *)v54);
  }
  if ( v39 )
  {
    v32 = *(unsigned int *)(v30 + 24);
    if ( (unsigned int)v32 < v48 )
    {
      memset((void *)(v30 + v32), 0, v48 - (unsigned int)v32);
    }
  }
  if ( v43 )
  {
    CcUnpinData(v43);
    v43 = 0LL;
  }
  if ( v54[2] )
  {
    CcUnpinData((PVOID)v54[2]);
    v54[2] = 0LL;
  }
  if ( v54[5] )
  {
    CcUnpinData((PVOID)v54[5]);
    v54[5] = 0LL;
  }
  if ( v54[9] )
  {
    CcUnpinData((PVOID)v54[9]);
    v54[9] = 0LL;
  }
  if ( v55[2] )
  {
    CcUnpinData((PVOID)v55[2]);
    v55[2] = 0LL;
  }
  if ( v55[5] )
  {
    CcUnpinData((PVOID)v55[5]);
    v55[5] = 0LL;
  }
  if ( v55[9] )
  {
    CcUnpinData((PVOID)v55[9]);
  }
}
