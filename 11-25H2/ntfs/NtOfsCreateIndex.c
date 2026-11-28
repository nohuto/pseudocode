/*
 * XREFs of NtOfsCreateIndex @ 0x140227030
 * Callers:
 *     NtfsInitializeSecurity @ 0x140226C98 (NtfsInitializeSecurity.c)
 *     NtfsInitializeReparsePointIndex @ 0x140226F98 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1402277AC (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x140227EA4 (NtfsInitializeObjectIdIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  __int16 *Scb; // rax
  __int64 v16; // rcx
  char v17; // r9
  LARGE_INTEGER *v18; // rcx
  __int64 v19; // rbx
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rax
  size_t Size; // [rsp+28h] [rbp-140h]
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  LARGE_INTEGER *v25; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v26[4]; // [rsp+80h] [rbp-E8h] BYREF
  _QWORD v27[12]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+100h] [rbp-68h] BYREF
  __int128 v29; // [rsp+110h] [rbp-58h]
  __int128 v30; // [rsp+120h] [rbp-48h]

  v26[2] = a1;
  v26[1] = a2;
  Bcb = 0LL;
  v25 = 0LL;
  v26[0] = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  *(_QWORD *)((char *)&v28 + 4) = a6 | 0x100000000000LL;
  v12 = *(_DWORD **)(a2 + 96);
  BYTE12(v28) = (unsigned int)(v12[120] + 4096) >> v12[122];
  v13 = BYTE12(v28);
  if ( v12[89] > 0x1000u )
    v13 = 8;
  BYTE12(v28) = v13;
  LODWORD(v29) = 16;
  *(_QWORD *)((char *)&v29 + 4) = 0x2000000020LL;
  WORD4(v30) = 16;
  WORD6(v30) |= 2u;
  memset(v27, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, a3, 0LL, 1, 0LL, 0, (__int64)v27) )
  {
    NtfsCleanupAttributeContext(v14, v27);
    memset(v27, 0, 0x58uLL);
    LODWORD(Size) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 144, a3, &v28, Size, 0, 0LL, 1, (char *)v27);
  }
  Scb = NtfsCreateScb(a1, a2, 160, a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  *((_DWORD *)Scb + 128) |= 4u;
  v16 = *a9;
  *(_QWORD *)(v16 + 680) = a7;
  *(_QWORD *)(*a9 + 688) = 0LL;
  NtfsIncrementCloseCounts(v16, *a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (int *)(a2 + 8), v17, &Bcb, (PVOID *)&v25, v26);
  v18 = v25;
  if ( (v25[2].QuadPart & 0x8000000000000LL) == 0 )
  {
    v19 = v26[0];
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v25,
            v25[3].LowPart,
            v26[0],
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v25[1] = v20;
    HIWORD(v25[2].QuadPart) |= 8u;
    v21 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            2,
            (__int64 *)v25,
            v25[3].LowPart,
            0,
            0LL,
            0,
            v19,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v18 = v25;
    v25[1] = v21;
  }
  NtfsCleanupAttributeContext((__int64)v18, v27);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
