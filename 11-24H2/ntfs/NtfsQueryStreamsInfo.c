/*
 * XREFs of NtfsQueryStreamsInfo @ 0x14017FEE0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfInitializeStreamIsoInfo @ 0x1401049A4 (TxfInitializeStreamIsoInfo.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     TxfGetNextIsoStream @ 0x1401803D0 (TxfGetNextIsoStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryStreamsInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  char NextIsoStream; // r14
  _BYTE *v9; // r13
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
  int v20; // eax
  size_t v22; // [rsp+38h] [rbp-300h]
  char v23; // [rsp+60h] [rbp-2D8h] BYREF
  char v24[3]; // [rsp+61h] [rbp-2D7h] BYREF
  unsigned int v25; // [rsp+64h] [rbp-2D4h]
  unsigned int v26; // [rsp+68h] [rbp-2D0h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-2CCh]
  unsigned int v28; // [rsp+70h] [rbp-2C8h]
  _BYTE *v29; // [rsp+78h] [rbp-2C0h] BYREF
  unsigned int v30; // [rsp+80h] [rbp-2B8h]
  _BYTE *v31; // [rsp+88h] [rbp-2B0h]
  _BYTE *v32; // [rsp+90h] [rbp-2A8h] BYREF
  __int64 v33; // [rsp+98h] [rbp-2A0h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-298h] BYREF
  _DWORD *v35; // [rsp+A8h] [rbp-290h]
  void *Src[2]; // [rsp+B0h] [rbp-288h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-278h] BYREF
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
  v9 = P;
  v29 = P;
  v32 = P;
  v31 = P;
  v10 = 0;
  v30 = 0;
  v27 = 0;
  v28 = 0;
  v25 = 0;
  v41 = a3;
  memset((void *)a3, 0, *a4);
  v11 = *(_QWORD *)(a2 + 328);
  if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && *(_QWORD *)(a1 + 392) != *(_QWORD *)(v11 + 24) )
  {
    v20 = TxfInitializeStreamIsoInfo(a2, (int)P, (__int64 *)&v29);
    v9 = v29;
    v32 = v29;
    v31 = &v29[40 * v20];
  }
  v12 = 0LL;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v43) )
    v12 = v43[0];
  v42 = v12;
  while ( NextIsoStream )
  {
    v26 = 0;
    *(_OWORD *)Src = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v24[0] = 0;
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v12,
                      (unsigned int)&v32,
                      (__int64)v31,
                      (__int64)&v26,
                      (__int64)Src,
                      (__int64)&v33,
                      (__int64)&v34,
                      (__int64)&v23,
                      (__int64)v24);
    if ( !v24[0] )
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
        v19 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, &NtfsLarge0, 1, 0LL, v22, (__int64)v43);
      }
      else
      {
        v19 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v43);
      }
      v12 = 0LL;
      if ( v19 )
        v12 = v43[0];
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
  if ( v9 != P )
    ExFreePoolWithTag(v9, 0);
  return v10;
}
