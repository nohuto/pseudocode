/*
 * XREFs of inflateInit2_ @ 0x180309CD8
 * Callers:
 *     ??0InflateStream@@QEAA@XZ @ 0x18016F424 (--0InflateStream@@QEAA@XZ.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 * Callees:
 *     inflateReset2 @ 0x180309DE0 (inflateReset2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall inflateInit2_(_QWORD *a1)
{
  __int64 (__fastcall *v3)(); // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi

  if ( !a1 )
    return 4294967294LL;
  v3 = (__int64 (__fastcall *)())a1[6];
  a1[4] = 0LL;
  if ( v3 )
  {
    v4 = a1[8];
  }
  else
  {
    v3 = zcalloc;
    a1[8] = 0LL;
    a1[6] = zcalloc;
    v4 = 0LL;
  }
  if ( !a1[7] )
    a1[7] = &zcfree;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v3)(v4, 1LL, 9072LL);
  v6 = v5;
  if ( !v5 )
    return 4294967292LL;
  a1[5] = v5;
  *(_QWORD *)v5 = a1;
  *(_QWORD *)(v5 + 64) = 0LL;
  *(_DWORD *)(v5 + 8) = 16180;
  *(_DWORD *)(v5 + 32) = 1;
  v7 = inflateReset2(a1);
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD, __int64))a1[7])(a1[8], v6);
    a1[5] = 0LL;
  }
  return v7;
}
