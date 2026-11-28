/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1401FC6A0
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1401FC3B0 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x14016AC20 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  _DWORD *v7; // r13
  char v8; // r15
  char v9; // al
  size_t Length; // r8
  unsigned int v11; // r12d
  PWCH Buffer; // r9
  unsigned int v13; // edx
  __int64 v14; // rdi
  int v15; // ecx
  char v16; // al
  size_t v18; // [rsp+38h] [rbp-D0h]
  unsigned int v19; // [rsp+50h] [rbp-B8h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v21[19]; // [rsp+70h] [rbp-98h] BYREF
  char v24; // [rsp+128h] [rbp+20h] BYREF

  v3 = a3;
  v5 = a1;
  memset(v21, 0, 0x58uLL);
  v6 = 0LL;
  v7 = 0LL;
  UnicodeString = 0LL;
  v8 = 0;
  v24 = 0;
  v19 = 0;
  v9 = NtfsLookupInFileRecord(v5, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
  while ( v9 )
  {
    v6 = v21[0] + *(unsigned __int16 *)(v21[0] + 20LL);
    Length = 2 * (unsigned int)*(unsigned __int8 *)(v6 + 64);
    v11 = (Length + 31) & 0xFFFFFFF8;
    if ( (**(_DWORD **)(a2 + 64) & 0x40) != 0 && ((v16 = *(_BYTE *)(v6 + 65), (v16 & 1) != 0) || (v16 & 3) == 0) )
    {
      v19 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v3, &UnicodeString, &v24, 0, v6);
      Length = UnicodeString.Length;
      v11 += (UnicodeString.Length + 7) & 0xFFFFFFF8;
      Buffer = UnicodeString.Buffer;
      v8 = v24;
    }
    else
    {
      Buffer = (PWCH)(v6 + 66);
    }
    v13 = *(_DWORD *)(a2 + 44);
    if ( v13 < v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x124D49u);
      v19 = -1073741789;
      goto LABEL_30;
    }
    v14 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v11;
    *(_DWORD *)(a2 + 44) = v13 - v11;
    *(_QWORD *)(a2 + 24) = v14 + v11;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)v14 = 0;
    *(_DWORD *)(v14 + 20) = 0;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)v6;
    *(_DWORD *)(v14 + 16) = Length;
    *(_DWORD *)(v14 + 4) = 0;
    v15 = 0;
    if ( (*(_BYTE *)(v6 + 65) & 2) != 0 )
    {
      *(_DWORD *)(v14 + 4) = 2;
      v15 = 2;
    }
    if ( (*(_BYTE *)(v6 + 65) & 1) != 0 )
      *(_DWORD *)(v14 + 4) = v15 | 1;
    memmove((void *)(v14 + 24), Buffer, Length);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v7 )
      *v7 = v14 - (_DWORD)v7;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v14 - *(_QWORD *)a2;
    v7 = (_DWORD *)v14;
    if ( v8 )
      RtlFreeUnicodeString(&UnicodeString);
    v8 = 0;
    v24 = 0;
    v3 = a3;
    v5 = a1;
    if ( v21[5] )
    {
      LODWORD(v18) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v21);
    }
    else
    {
      v9 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
    }
  }
  if ( !v6 && (*(_QWORD *)(v3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x124DA3u);
    NtfsRaiseStatusInternal(v5, -1073741566, 0, v3, 1199523LL);
  }
LABEL_30:
  if ( v21[2] )
  {
    CcUnpinData((PVOID)v21[2]);
    v21[2] = 0LL;
  }
  if ( v21[5] )
  {
    CcUnpinData((PVOID)v21[5]);
    v21[5] = 0LL;
  }
  if ( v21[9] )
  {
    CcUnpinData((PVOID)v21[9]);
    v21[9] = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && v19
    && v19 != 294
    && v19 - 298 > 1
    && v19 < 0xFFFFFFED
    && v19 != -1073741608
    && v19 != -1073741802
    && v19 != -1073741807
    && v19 + 2147483643 > 1
    && v19 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v19, 0x124DACu);
  }
  return v19;
}
