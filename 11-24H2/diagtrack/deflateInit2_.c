/*
 * XREFs of deflateInit2_ @ 0x1801339E8
 * Callers:
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180133930 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     deflateEnd @ 0x180119A14 (deflateEnd.c)
 *     lm_init @ 0x180171038 (lm_init.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     deflateResetKeep @ 0x1802EAFC4 (deflateResetKeep.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1, unsigned int a2)
{
  __int64 (__fastcall *v4)(); // rax
  _QWORD *v5; // rsi
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rbx
  bool v10; // zf
  void *v11; // rax
  __int64 v12; // r8
  void *v13; // rax
  size_t v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // ebx

  InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
  if ( !a1 )
    return 4294967294LL;
  v4 = (__int64 (__fastcall *)())a1[6];
  v5 = a1 + 8;
  a1[4] = 0LL;
  if ( !v4 )
  {
    v4 = zcalloc;
    *v5 = 0LL;
    a1[6] = zcalloc;
  }
  if ( !a1[7] )
    a1[7] = &zcfree;
  v6 = 6;
  if ( a2 != -1 )
    v6 = a2;
  if ( v6 > 9 )
    return 4294967294LL;
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v4)(*v5, 1LL, 6000LL);
  v8 = v7;
  if ( !v7 )
    return 4294967292LL;
  v10 = x86_cpu_enable_simd == 0;
  a1[5] = v7;
  *(_QWORD *)v7 = a1;
  *(_DWORD *)(v7 + 8) = 42;
  *(_DWORD *)(v7 + 44) = 0;
  *(_QWORD *)(v7 + 48) = 0LL;
  *(_DWORD *)(v7 + 156) = 0x7FFF;
  *(_DWORD *)(v7 + 152) = 15;
  *(_DWORD *)(v7 + 148) = 0x8000;
  *(_DWORD *)(v7 + 5992) = 0;
  if ( !v10 )
    *(_DWORD *)(v7 + 5992) = 1;
  *(_DWORD *)(v7 + 204) = 0x7FFF;
  *(_DWORD *)(v7 + 200) = 15;
  *(_DWORD *)(v7 + 196) = 0x8000;
  *(_DWORD *)(v7 + 208) = 5;
  v11 = (void *)((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(*v5, 32776LL, 2LL);
  v12 = (unsigned int)(*(_DWORD *)(v8 + 148) + 8);
  *(_QWORD *)(v8 + 160) = v11;
  memset_0(v11, 0, 2 * v12);
  v13 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))a1[6])(*v5, *(unsigned int *)(v8 + 148), 2LL);
  v14 = 2LL * *(unsigned int *)(v8 + 148);
  *(_QWORD *)(v8 + 176) = v13;
  memset_0(v13, 0, v14);
  *(_QWORD *)(v8 + 184) = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))a1[6])(
                            *v5,
                            *(unsigned int *)(v8 + 196),
                            2LL);
  *(_DWORD *)(v8 + 5952) = 0x4000;
  *(_DWORD *)(v8 + 5988) = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(*v5, 0x4000LL, 4LL);
  v16 = *(unsigned int *)(v8 + 5952);
  *(_QWORD *)(v8 + 16) = v15;
  *(_DWORD *)(v8 + 24) = 4 * v16;
  if ( !*(_QWORD *)(v8 + 160) || !*(_QWORD *)(v8 + 176) || !*(_QWORD *)(v8 + 184) || !v15 )
  {
    *(_DWORD *)(v8 + 8) = 666;
    a1[4] = "insufficient memory";
    deflateEnd((__int64)a1);
    return 4294967292LL;
  }
  *(_DWORD *)(v8 + 252) = v6;
  *(_QWORD *)(v8 + 5944) = v16 + v15;
  *(_DWORD *)(v8 + 256) = 0;
  *(_BYTE *)(v8 + 60) = 8;
  *(_DWORD *)(v8 + 5960) = 3 * (v16 - 1);
  v17 = deflateResetKeep(a1);
  if ( !v17 )
    lm_init(a1[5]);
  return v17;
}
