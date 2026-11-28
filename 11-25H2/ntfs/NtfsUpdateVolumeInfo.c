/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x1401B0350
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1401B05E0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

char __fastcall NtfsUpdateVolumeInfo(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // bl
  char v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rbx
  const void *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  int v21; // [rsp+58h] [rbp-C0h]
  __int64 v22[12]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-48h]

  v21 = a1;
  v8 = 1;
  v9 = 0;
  memset(v22, 0, 0x58uLL);
  v23 = 0LL;
  v24 = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
    goto LABEL_23;
  v11 = v22[0];
  v12 = (const void *)(v22[0] + *(unsigned __int16 *)(v22[0] + 20));
  v13 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
  if ( v22[6] )
    v14 = *(unsigned int *)(v22[4] + 16);
  else
    v14 = *(unsigned int *)(v13 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
    v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v13 + 96) + 360LL),
    &v22[2]);
  v15 = *(_DWORD *)(v11 + 16);
  v16 = 24;
  if ( v15 == 24 || v15 == 12 )
  {
    memmove(&v23, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    WORD4(v23) = 259;
    v17 = *(_DWORD *)(v11 + 16);
    v18 = 24LL;
    if ( v17 <= 0x18 )
      v18 = v17;
    memmove(&v23, v12, v18);
    WORD5(v23) |= 0x101u;
    v9 = 1;
  }
  if ( BYTE8(v23) >= a3 )
  {
    if ( BYTE9(v23) >= a4 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    BYTE9(v23) = a4;
  }
  else
  {
    BYTE8(v23) = a3;
    BYTE9(v23) = a4;
    *(_BYTE *)(a2 + 778) = a3;
  }
  *(_BYTE *)(a2 + 779) = a4;
  v8 = 1;
LABEL_9:
  if ( a3 > 3u )
  {
    BYTE12(v23) = a3;
    BYTE13(v23) = a4;
    v9 = 1;
  }
  else
  {
    v16 = 12;
  }
  if ( v8 || v9 )
  {
    LODWORD(Length) = v16;
    NtfsChangeAttributeValue(v21, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), Length, 1, 0, 0, 1, (__int64)v22);
  }
LABEL_23:
  NtfsCleanupAttributeContext(v10, v22);
  return v8;
}
