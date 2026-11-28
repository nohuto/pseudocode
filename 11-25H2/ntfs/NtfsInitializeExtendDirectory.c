/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1402789B8
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsFindIndexEntry @ 0x140144EB0 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckFileRecord @ 0x1401572D0 (NtfsCheckFileRecord.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     NtfsInitializeDirectory @ 0x1401AAA34 (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 */

void __fastcall NtfsInitializeExtendDirectory(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rax
  char v15[8]; // [rsp+20h] [rbp-198h]
  _BYTE v16[8]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v17; // [rsp+68h] [rbp-150h] BYREF
  __int64 v18; // [rsp+70h] [rbp-148h] BYREF
  int v19; // [rsp+78h] [rbp-140h]
  _DWORD v20[3]; // [rsp+7Ch] [rbp-13Ch] BYREF
  _QWORD *v21; // [rsp+88h] [rbp-130h] BYREF
  __int128 v22; // [rsp+90h] [rbp-128h] BYREF
  UNICODE_STRING v23; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-108h]
  __int64 v25; // [rsp+B8h] [rbp-100h]
  __int64 v26[12]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v27[12]; // [rsp+120h] [rbp-98h] BYREF

  v25 = a1;
  v24 = a2;
  memset(v27, 0, 0x58uLL);
  *(_QWORD *)&v23.Length = 0x20000LL;
  v23.Buffer = (PWCH)&word_140067C40;
  v22 = 0LL;
  v21 = 0LL;
  memset(v20, 0, sizeof(v20));
  v17 = ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6248));
  v18 = Fcb;
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)((char *)&v27[8] + 2) = *(_QWORD *)L"$Extend";
  *(_DWORD *)((char *)&v27[9] + 2) = *(_DWORD *)L"end";
  HIWORD(v27[9]) = aExtend_0[6];
  LODWORD(v22) = 917518;
  *((_QWORD *)&v22 + 1) = (char *)&v27[8] + 2;
  v5 = *(_QWORD *)(a2 + 32);
  v19 = 80;
  v27[0] = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
  LOWORD(v27[8]) = 7;
  memmove((char *)&v27[8] + 2, (char *)&v27[8] + 2, 0xEuLL);
  if ( (unsigned __int8)NtfsFindIndexEntry(a1, v5, (__int64)v27, 1, 0LL, &v20[1], &v21, 0LL) )
  {
    v13 = v21;
    if ( *(_DWORD *)v21 != 11 )
    {
      *(_DWORD *)v15 = 0;
      v14 = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6248), *v21, *(_QWORD *)v15, 0LL);
      *((_QWORD *)&v22 + 1) = (char *)v13 + 82;
      NtfsRemoveLink(a1, v14, *(_QWORD *)(a2 + 32), (const void **)&v22, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord(a1, Fcb, &v17, 128, &v23, 0LL, 0, 0LL, 0, (__int64)v26) )
    NtfsDeleteAttributeRecord(a1, Fcb, 7, (__int64)v26);
  NtfsCleanupAttributeContext(v6, v26);
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v17, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4596521, v7, (_DWORD *)(Fcb + 8), Fcb, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10300462329LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x462329u);
    NtfsRaiseStatusInternal(a1, -1073741566, v18 + 8, v18, 4596521LL);
  }
  NtfsCheckFileRecord(a1, v26[1], (__int64)&v17, 0LL, 1, v20);
  v8 = v26[0] + *(unsigned __int16 *)(v26[0] + 20);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)v8;
  *(_QWORD *)(Fcb + 136) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(Fcb + 144) = *(_QWORD *)(v8 + 16);
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)(Fcb + 152) = v9;
  *(_QWORD *)(Fcb + 192) = v9;
  *(_DWORD *)(Fcb + 176) = *(_DWORD *)(v8 + 32);
  NtfsCleanupAttributeContext(v8, v26);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v17, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    v16[0] = 0;
    memset(v27, 0, 0x58uLL);
    LOBYTE(v27[8]) = 7;
    *(_QWORD *)((char *)&v27[8] + 2) = *(_QWORD *)L"$Extend";
    *(_DWORD *)((char *)&v27[9] + 2) = *(_DWORD *)L"end";
    HIWORD(v27[9]) = aExtend_0[6];
    NtfsAddLink(a1, 1u, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v27, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory(a1, Fcb, (const void **)&stru_1400654B0, 0, (__int64 *)(a2 + 96));
  v11 = *(_QWORD *)(a2 + 96);
  *(_DWORD *)(v11 + 512) |= 0x100000u;
  NtfsCleanupAttributeContext(v11, v26);
  memset(v26, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, Fcb, (_DWORD *)(Fcb + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsUpdateScbFromAttribute(a1, *v10, v26[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v10 + 280), *v10, (struct _CC_FILE_SIZES *)(*v10 + 24));
  }
  NtfsCleanupAttributeContext(v12, v26);
  if ( *(_QWORD *)&v20[1] )
    CcUnpinData(*(PVOID *)&v20[1]);
  if ( !*v10 )
    NtfsDeleteFcb(a1, &v18, 0LL);
}
