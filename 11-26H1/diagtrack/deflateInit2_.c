/*
 * XREFs of deflateInit2_ @ 0x18030AB74
 * Callers:
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180109328 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     deflateEnd @ 0x18030AA70 (deflateEnd.c)
 *     deflateResetKeep @ 0x18030AE1C (deflateResetKeep.c)
 *     lm_init @ 0x18030C830 (lm_init.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1, unsigned int a2)
{
  _QWORD *v4; // rsi
  __int64 (__fastcall *v5)(); // rax
  _QWORD *v6; // r14
  unsigned int v7; // ebp
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  void *v16; // rcx
  unsigned int v17; // ecx
  unsigned int v18; // ebx

  InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
  if ( !a1 )
    return 4294967294LL;
  v4 = a1 + 6;
  a1[4] = 0LL;
  v5 = (__int64 (__fastcall *)())a1[6];
  v6 = a1 + 8;
  if ( !v5 )
  {
    v5 = zcalloc;
    *v6 = 0LL;
    *v4 = zcalloc;
  }
  if ( !a1[7] )
  {
    v4 = a1 + 6;
    a1[7] = &zcfree;
  }
  v7 = 6;
  if ( a2 != -1 )
    v7 = a2;
  if ( v7 > 9 )
    return 4294967294LL;
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v5)(*v6, 1LL, 6000LL);
  v9 = v8;
  if ( !v8 )
    return 4294967292LL;
  a1[5] = v8;
  *(_QWORD *)v8 = a1;
  *(_DWORD *)(v8 + 152) = 15;
  *(_DWORD *)(v8 + 8) = 42;
  *(_DWORD *)(v8 + 44) = 0;
  *(_QWORD *)(v8 + 48) = 0LL;
  *(_DWORD *)(v8 + 148) = 0x8000;
  *(_DWORD *)(v8 + 200) = 15;
  *(_DWORD *)(v8 + 156) = 0x7FFF;
  *(_DWORD *)(v8 + 204) = 0x7FFF;
  *(_DWORD *)(v8 + 5992) = 1;
  *(_DWORD *)(v8 + 196) = 0x8000;
  *(_DWORD *)(v8 + 208) = 5;
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))*v4)(*v6, 32776LL, 2LL);
  v12 = *(unsigned int *)(v9 + 148);
  *(_QWORD *)(v9 + 160) = v11;
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))*v4)(*v6, v12, 2LL);
  v14 = *(unsigned int *)(v9 + 196);
  *(_QWORD *)(v9 + 176) = v13;
  *(_QWORD *)(v9 + 184) = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))*v4)(*v6, v14, 2LL);
  *(_DWORD *)(v9 + 5952) = 0x4000;
  *(_DWORD *)(v9 + 5988) = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))*v4)(*v6, 0x4000LL, 4LL);
  *(_DWORD *)(v9 + 24) = 4 * *(_DWORD *)(v9 + 5952);
  v16 = *(void **)(v9 + 160);
  *(_QWORD *)(v9 + 16) = v15;
  if ( !v16 || !*(_QWORD *)(v9 + 176) || !*(_QWORD *)(v9 + 184) || !v15 )
  {
    *(_DWORD *)(v9 + 8) = 666;
    a1[4] = "insufficient memory";
    deflateEnd((__int64)a1);
    return 4294967292LL;
  }
  memset_0(v16, 0, 2LL * (unsigned int)(*(_DWORD *)(v9 + 148) + 8));
  memset_0(*(void **)(v9 + 176), 0, 2LL * *(unsigned int *)(v9 + 148));
  v17 = *(_DWORD *)(v9 + 5952);
  *(_DWORD *)(v9 + 252) = v7;
  *(_QWORD *)(v9 + 5944) = *(_QWORD *)(v9 + 16) + v17;
  *(_DWORD *)(v9 + 256) = 0;
  *(_BYTE *)(v9 + 60) = 8;
  *(_DWORD *)(v9 + 5960) = 3 * (v17 - 1);
  v18 = deflateResetKeep(a1);
  if ( !v18 )
    lm_init(a1[5]);
  return v18;
}
