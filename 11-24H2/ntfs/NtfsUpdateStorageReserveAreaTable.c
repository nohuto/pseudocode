/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x14020E740
 * Callers:
 *     NtfsPersistStorageReserveChanges @ 0x140153CB0 (NtfsPersistStorageReserveChanges.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(__int64 a1, __int64 a2)
{
  char v4; // si
  unsigned __int64 v5; // r14
  UCHAR *v6; // rdi
  unsigned int v7; // r12d
  __int64 v8; // rcx
  unsigned int v9; // eax
  int v10; // esi
  int v11; // ebx
  unsigned int v12; // r8d
  bool v13; // zf
  char v14; // al
  SIZE_T Length; // [rsp+20h] [rbp-E8h]
  size_t Size; // [rsp+28h] [rbp-E0h]
  char v18[8]; // [rsp+38h] [rbp-D0h]
  unsigned __int64 HighLimit; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+118h] [rbp+10h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF
  void *Source2; // [rsp+128h] [rbp+20h] BYREF

  Source2 = 0LL;
  v22 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL);
  LowLimit[1] = v5;
  memset(v21, 0, 0x58uLL);
  v6 = *(UCHAR **)(a2 + 10904);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a2 + 10900);
    *(_DWORD *)v6 = RtlComputeCrc32(0, v6 + 6, *((unsigned __int16 *)v6 + 2) - 6);
  }
  else
  {
    v6 = 0LL;
    v7 = 0;
    v4 = 1;
  }
  NtfsAcquireExclusiveFcb(a1, v5, 0LL, 0);
  if ( NtfsLookupInFileRecord(
         a1,
         v5,
         (_DWORD *)(v5 + 8),
         128,
         (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v21) )
  {
    if ( v4 )
    {
      if ( *(_BYTE *)(v21[0] + 8) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v21);
          if ( v21[5] )
          {
            *(_DWORD *)v18 = 0;
            v14 = NtfsLookupExternalAttribute(
                    a1,
                    v5,
                    0x80u,
                    (unsigned __int64)&NtfsStorageReserveAreaTableName,
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v18,
                    (__int64)v21);
          }
          else
          {
            v14 = NtfsLookupInFileRecord(
                    a1,
                    v5,
                    0LL,
                    128,
                    (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v21);
          }
        }
        while ( v14 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v21);
      }
    }
    else
    {
      NtfsMapAttributeValue(a1, v5, &Source2, &v22, &Bcb, (LARGE_INTEGER)v21);
      v9 = v22;
      if ( v7 < v22 )
        v9 = v7;
      v10 = RtlCompareMemory(v6, Source2, v9);
      v11 = v7 - v10;
      v12 = v22;
      if ( v7 == v22 )
      {
        while ( v11 && v6[v11 + v10 - 1] == *((_BYTE *)Source2 + (unsigned int)(v11 + v10 - 1)) )
          --v11;
      }
      if ( v21[2] )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
          v12 = v22;
        }
      }
      else
      {
        v21[2] = (__int64)Bcb;
        Bcb = 0LL;
      }
      v13 = v7 == v12;
      if ( v7 == v12 )
      {
        if ( !v11 )
          goto LABEL_33;
        v13 = v7 == v12;
      }
      LODWORD(Length) = v11;
      NtfsChangeAttributeValue(a1, v5, Length, !v13, 1, 0, 0, (__int64)v21);
    }
  }
  else if ( !v4 )
  {
    NtfsCleanupAttributeContext(v8, v21);
    memset(v21, 0, 0x58uLL);
    LODWORD(Size) = v7;
    NtfsCreateAttributeWithValue(
      a1,
      v5,
      128,
      (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
      v6,
      Size,
      0,
      0LL,
      1,
      (char *)v21);
  }
  if ( (unsigned int)dword_1400961B8 <= 5 )
  {
    ++TelemetryGlobalData;
  }
  else
  {
    HighLimit = 0LL;
    LowLimit[0] = 0LL;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] < 0x1000 )
      ++dword_140099504;
  }
LABEL_33:
  NtfsReleaseFcbEx(a1, v5, 0);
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
    CcUnpinData((PVOID)v21[9]);
  return 0LL;
}
