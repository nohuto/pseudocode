/*
 * XREFs of NtfsLookupLcnWorker @ 0x140209660
 * Callers:
 *     NtfsIterateMft @ 0x140155F80 (NtfsIterateMft.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAddLcnMatchToList @ 0x1400D3930 (NtfsAddLcnMatchToList.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r12
  _DWORD *v6; // rsi
  char v7; // al
  __int64 v8; // rdi
  __int16 *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  size_t v21; // [rsp+38h] [rbp-F0h]
  __int64 v22; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-C8h]
  __int64 v24; // [rsp+68h] [rbp-C0h] BYREF
  __int16 *v25; // [rsp+70h] [rbp-B8h]
  __int64 v26; // [rsp+78h] [rbp-B0h] BYREF
  UNICODE_STRING v27; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v28[19]; // [rsp+90h] [rbp-98h] BYREF
  PVOID v30; // [rsp+148h] [rbp+20h] BYREF

  v30 = 0LL;
  v26 = 0LL;
  v5 = 0;
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), a2 + 8, 1, (__int64)&v30, (__int64)&v26, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (*(_BYTE *)(v26 + 22) & 1) == 0 )
  {
    if ( v30 )
      CcUnpinData(v30);
  }
  else
  {
    memset(v28, 0, 0x58uLL);
    v7 = NtfsLookupInFileRecord(a1, a2, v6, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
    while ( v7 )
    {
      v8 = v28[0];
      if ( *(_BYTE *)(v28[0] + 8LL) && !*(_QWORD *)(v28[0] + 16LL) )
      {
        v27 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v22 = 0LL;
        v27.MaximumLength = 2 * *(unsigned __int8 *)(v28[0] + 9LL);
        v27.Length = v27.MaximumLength;
        if ( *(_BYTE *)(v28[0] + 9LL) )
          v27.Buffer = (PWCH)(v28[0] + *(unsigned __int16 *)(v28[0] + 10LL));
        v9 = NtfsCreateScb(a1, a2, *(_DWORD *)v28[0], &v27, 0, 0LL, 0LL);
        v25 = v9;
        if ( (*((_DWORD *)v9 + 50) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)v9, v8);
          v9 = v25;
        }
        v10 = 0LL;
        v23 = 0LL;
        v11 = *(__int64 *)(v8 + 40) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
        while ( v10 <= v11 )
        {
          v22 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, (__int64)v9, 0, v10, &v24, &v22, 0LL, 0LL) )
          {
            v12 = v22;
            v13 = v24;
            v14 = v22 + v24 - 1;
            if ( !v22 )
              v14 = v24;
            v15 = 0LL;
            v16 = a3;
            while ( 1 )
            {
              v17 = *(_QWORD *)(v16 + 24);
              if ( (unsigned int)v15 >= *(_DWORD *)(v17 + 4) )
                break;
              v18 = *(_QWORD *)(v17 + 8 * v15 + 8);
              if ( v18 <= v14 && v18 >= v13 )
              {
                NtfsAddLcnMatchToList(a1, v16, (__int64)v25, v18);
                v13 = v24;
                v12 = v22;
                v16 = a3;
              }
              v15 = (unsigned int)(v15 + 1);
            }
            v10 += v12;
          }
          else if ( v22 <= 0 )
          {
            ++v10;
          }
          else
          {
            v10 += v22;
          }
          v23 = v10;
          v9 = v25;
        }
        v6 = (_DWORD *)(a2 + 8);
      }
      if ( v5 )
      {
        v7 = 0;
      }
      else
      {
        if ( v28[5] )
        {
          LODWORD(v21) = 0;
          v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v21, (__int64)v28);
        }
        else
        {
          v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
        }
        if ( !v7 )
        {
          v5 = 1;
          if ( v28[2] )
          {
            CcUnpinData((PVOID)v28[2]);
            v28[2] = 0LL;
          }
          if ( v28[5] )
          {
            CcUnpinData((PVOID)v28[5]);
            v28[5] = 0LL;
          }
          if ( v28[9] )
          {
            CcUnpinData((PVOID)v28[9]);
            v28[9] = 0LL;
          }
          memset(v28, 0, 0x58uLL);
          v7 = NtfsLookupInFileRecord(a1, a2, v6, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
        }
      }
    }
    if ( v28[2] )
    {
      CcUnpinData((PVOID)v28[2]);
      v28[2] = 0LL;
    }
    if ( v28[5] )
    {
      CcUnpinData((PVOID)v28[5]);
      v28[5] = 0LL;
    }
    if ( v28[9] )
    {
      CcUnpinData((PVOID)v28[9]);
      v28[9] = 0LL;
    }
    if ( v30 )
    {
      CcUnpinData(v30);
      v30 = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v19 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v19 + 48) + 184LL) == a2 || *(_QWORD *)(*(_QWORD *)(v19 + 72) + 184LL) == a2 )
      NtfsReleaseFcbEx(a1, a2, 0);
  }
  return 0LL;
}
