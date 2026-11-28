/*
 * XREFs of NtfsFindInFileRecord @ 0x140155B10
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x140193DEC (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsFindInFileRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        unsigned int a9,
        _DWORD *a10)
{
  __int64 v10; // rax
  unsigned __int64 *v12; // rsi
  const WCHAR *v14; // rdx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned int v18; // ebp
  unsigned int v19; // eax
  __int64 v20; // r14
  USHORT Length; // bp
  WCHAR *Buffer; // r14
  unsigned int v23; // r10d
  unsigned int v24; // r10d
  __int64 i; // r8
  __int64 v26; // r11
  __int64 v27; // r9
  __int64 j; // r9
  unsigned __int16 v29; // r11
  __int64 v30; // r10
  unsigned int v31; // eax
  int v32; // edi
  _DWORD *v33; // rax
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v35; // [rsp+90h] [rbp+8h]
  const WCHAR *v37; // [rsp+A0h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 96);
  v12 = a4;
  v14 = *(const WCHAR **)(v10 + 784);
  v37 = v14;
  v35 = *(_DWORD *)(v10 + 780);
  while ( 1 )
  {
    *v12 = a3;
    if ( a5 < *(_DWORD *)a3 )
      return 0;
    if ( !*(_DWORD *)(a3 + 4) )
    {
      v32 = (int)a10;
      v33 = a10;
      if ( a2 )
        v33 = (_DWORD *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218816, (_DWORD)a4, v33, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x51000356C0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356C0u);
      if ( a2 )
        v32 = a2 + 8;
      NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 218816LL);
    }
    if ( a5 == *(_DWORD *)a3 )
      break;
LABEL_5:
    a3 += *(unsigned int *)(a3 + 4);
    LODWORD(a4) = a2;
    v15 = *(unsigned int *)(*(_QWORD *)(a1 + 96) + 360LL);
    v16 = *v12 & -*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL);
    if ( a2 )
    {
      if ( a3 < v16 || a3 >= v16 + v15 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218983, a2, (_DWORD *)(a2 + 8), 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035767LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35767u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218983LL);
      }
      v14 = v37;
    }
    else
    {
      if ( a3 < v16 || a3 >= v16 + v15 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219002, 0, a10, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x2130003577ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3577Au);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a10, 0, 219002LL);
      }
      v14 = v37;
    }
  }
  if ( !ConstantNameB )
  {
    if ( !Source1 )
      return 1;
    v18 = *(_DWORD *)(a3 + 16);
    if ( a9 < v18 )
      v18 = a9;
    v19 = RtlCompareMemory(Source1, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v18);
    if ( v19 == v18 )
    {
      v31 = *(_DWORD *)(a3 + 16);
      if ( a9 == v31 )
        return 1;
      if ( a9 < v31 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v19) < *(_BYTE *)(v19 + (unsigned __int64)*(unsigned __int16 *)(a3 + 20) + a3) )
    {
      return 0;
    }
    goto LABEL_5;
  }
  v20 = *(unsigned __int16 *)(a3 + 10);
  Length = 2 * *(unsigned __int8 *)(a3 + 9);
  *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
  Buffer = (WCHAR *)(a3 + v20);
  ConstantNameA.Length = Length;
  ConstantNameA.MaximumLength = Length;
  ConstantNameA.Buffer = Buffer;
  if ( a7 )
  {
    if ( FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a7, v14) )
      return 1;
    Buffer = ConstantNameA.Buffer;
    Length = ConstantNameA.Length;
LABEL_25:
    v14 = v37;
  }
  else if ( Length == ConstantNameB->Length )
  {
    if ( !memcmp(Buffer, ConstantNameB->Buffer, Length) )
      return 1;
    goto LABEL_25;
  }
  if ( ConstantNameB->Length < Length )
    v23 = ConstantNameB->Length;
  else
    v23 = Length;
  v24 = v23 >> 1;
  for ( i = 0LL; (unsigned int)i < v24; i = (unsigned int)(i + 1) )
  {
    v26 = (unsigned __int16)Buffer[i];
    v27 = (unsigned __int16)ConstantNameB->Buffer[i];
    if ( (unsigned int)v26 < v35 )
      LOWORD(v26) = v14[v26];
    if ( (unsigned int)v27 < v35 )
      LOWORD(v27) = v14[v27];
    if ( (unsigned __int16)v27 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v27) & 8) != 0
      || (unsigned __int16)v27 > (unsigned __int16)v26 )
    {
      goto LABEL_5;
    }
    if ( (unsigned __int16)v27 < (unsigned __int16)v26 )
      return 0;
    v14 = v37;
  }
  if ( ConstantNameB->Length > Length )
    goto LABEL_5;
  if ( ConstantNameB->Length < Length )
    return 0;
  for ( j = 0LL; (unsigned int)j < Length >> 1; j = (unsigned int)(j + 1) )
  {
    v29 = Buffer[j];
    v30 = (unsigned __int16)ConstantNameB->Buffer[j];
    if ( (unsigned int)v30 < 0x40 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v30) & 8) != 0
      || (unsigned __int16)v30 > v29 )
    {
      goto LABEL_5;
    }
    if ( (unsigned __int16)v30 < v29 )
      return 0;
  }
  if ( ConstantNameB->Length >= Length )
    goto LABEL_5;
  return 0;
}
