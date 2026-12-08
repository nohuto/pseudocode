/*
 * XREFs of NtfsQueryStreamsInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     TxfGetNextIsoStream
 *     TxfInitializeStreamIsoInfo
 */

__int64 __fastcall NtfsQueryStreamsInfo(_LIST_ENTRY *a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  bool NextIsoStream; // r14
  UNICODE_STRING *v9; // r13
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rsi
  int v13; // edx
  int v14; // r15d
  char *v15; // rdi
  char *v16; // rdi
  int v17; // edx
  __int64 v18; // r8
  char v19; // al
  unsigned int v20; // eax
  size_t v22; // [rsp+38h] [rbp-300h]
  char v23; // [rsp+60h] [rbp-2D8h] BYREF
  bool v24; // [rsp+61h] [rbp-2D7h] BYREF
  unsigned int v25; // [rsp+64h] [rbp-2D4h]
  unsigned int v26; // [rsp+68h] [rbp-2D0h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-2CCh]
  unsigned int v28; // [rsp+70h] [rbp-2C8h]
  UNICODE_STRING *v29; // [rsp+78h] [rbp-2C0h] BYREF
  unsigned int v30; // [rsp+80h] [rbp-2B8h]
  UNICODE_STRING *v31; // [rsp+88h] [rbp-2B0h]
  UNICODE_STRING *v32; // [rsp+90h] [rbp-2A8h] BYREF
  __int64 v33; // [rsp+98h] [rbp-2A0h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-298h] BYREF
  unsigned int *v35; // [rsp+A8h] [rbp-290h]
  void *Src[2]; // [rsp+B0h] [rbp-288h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-278h] BYREF
  unsigned int v38; // [rsp+D0h] [rbp-268h]
  int v39; // [rsp+D4h] [rbp-264h]
  unsigned int v40; // [rsp+D8h] [rbp-260h]
  __int64 v41; // [rsp+E0h] [rbp-258h]
  __int64 v42; // [rsp+E8h] [rbp-250h]
  _QWORD v43[14]; // [rsp+F0h] [rbp-248h] BYREF
  _BYTE P[400]; // [rsp+160h] [rbp-1D8h] BYREF

  v35 = a4;
  NextIsoStream = 1;
  v23 = 0;
  DestinationString = 0LL;
  memset(v43, 0, 0x58uLL);
  v9 = (UNICODE_STRING *)P;
  v29 = (UNICODE_STRING *)P;
  v32 = (UNICODE_STRING *)P;
  v31 = (UNICODE_STRING *)P;
  v10 = 0;
  v30 = 0;
  v27 = 0;
  v28 = 0;
  v25 = 0;
  v41 = a3;
  memset((void *)a3, 0, *a4);
  v11 = *(_QWORD *)(a2 + 328);
  if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && a1[24].Blink != *(_LIST_ENTRY **)(v11 + 24) )
  {
    v20 = TxfInitializeStreamIsoInfo(a2, P, (const void **)&v29);
    v9 = v29;
    v32 = v29;
    v31 = (UNICODE_STRING *)((char *)v29 + 40 * v20);
  }
  v12 = 0LL;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128LL, 0LL, &NtfsLarge0, 1u, 0LL, 0, (__int64)v43) )
  {
    v12 = v43[0];
  }
  v42 = v12;
  while ( NextIsoStream )
  {
    v26 = 0;
    *(_OWORD *)Src = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v24 = 0;
    NextIsoStream = TxfGetNextIsoStream(
                      (__int64)a1,
                      a2,
                      v12,
                      &v32,
                      v31,
                      (int *)&v26,
                      (UNICODE_STRING *)Src,
                      &v33,
                      &v34,
                      &v23,
                      &v24);
    if ( !v24 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 4704LL) + 160LL * ((v26 >> 4) - 1)));
      v13 = DestinationString.Length + 4 + LOWORD(Src[0]);
      v14 = v13 + 24;
      if ( v13 + 24 + v25 > *v35 )
      {
        v10 = -2147483643;
        v9 = v29;
        break;
      }
      *(_QWORD *)(a3 + 8) = v33;
      *(_QWORD *)(a3 + 16) = v34;
      *(_DWORD *)(a3 + 4) = v13;
      *(_WORD *)(a3 + 24) = 58;
      v15 = (char *)(a3 + 26);
      memmove(v15, Src[1], LOWORD(Src[0]));
      v16 = &v15[LOWORD(Src[0])];
      *(_WORD *)v16 = 58;
      memmove(v16 + 2, DestinationString.Buffer, DestinationString.Length);
      v17 = v28;
      v18 = v41;
      *(_DWORD *)(v27 + v41) = v28 - v27;
      *v35 -= v14 + v25;
      v25 = ((v14 + 7) & 0xFFFFFFF8) - v14;
      v38 = v25;
      v27 = v17;
      v39 = v17;
      v28 = ((v14 + 7) & 0xFFFFFFF8) + v17;
      v40 = v28;
      a3 = v18 + v28;
      v43[12] = a3;
      v10 = v30;
    }
    if ( v23 )
    {
      v23 = 0;
    }
    else
    {
      if ( v43[5] )
      {
        LODWORD(v22) = 0;
        v19 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, &NtfsLarge0, 1u, 0LL, v22, (__int64)v43);
      }
      else
      {
        v19 = NtfsLookupInFileRecord(a1, a2, 0LL, 128LL, 0LL, &NtfsLarge0, 1u, 0LL, 0, (__int64)v43);
      }
      v12 = 0LL;
      if ( v19 )
      {
        v12 = v43[0];
      }
      v42 = v12;
    }
  }
  if ( v43[2] )
  {
    CcUnpinData((PVOID)v43[2]);
    v43[2] = 0LL;
  }
  if ( v43[5] )
  {
    CcUnpinData((PVOID)v43[5]);
    v43[5] = 0LL;
  }
  if ( v43[9] )
  {
    CcUnpinData((PVOID)v43[9]);
    v43[9] = 0LL;
  }
  if ( v9 != (UNICODE_STRING *)P )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return v10;
}
