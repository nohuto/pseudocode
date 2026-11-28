/*
 * XREFs of inflateInit2_ @ 0x1802E974C
 * Callers:
 *     ??0InflateStream@@QEAA@XZ @ 0x180144478 (--0InflateStream@@QEAA@XZ.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 * Callees:
 *     inflateReset2 @ 0x180170DF4 (inflateReset2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall inflateInit2_(_QWORD *a1)
{
  void *(__fastcall *v3)(__int64, int, int); // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  v3 = (void *(__fastcall *)(__int64, int, int))a1[6];
  if ( v3 )
  {
    v4 = a1[8];
  }
  else
  {
    a1[8] = 0LL;
    v3 = zcalloc;
    a1[6] = zcalloc;
    v4 = 0LL;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v5 = (__int64)v3(v4, 1, 9072);
  v6 = v5;
  if ( !v5 )
    return 4294967292LL;
  a1[5] = v5;
  *(_QWORD *)(v5 + 64) = 0LL;
  *(_QWORD *)v5 = a1;
  *(_DWORD *)(v5 + 8) = 16180;
  *(_DWORD *)(v5 + 32) = 1;
  v7 = inflateReset2((__int64)a1);
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD, __int64))a1[7])(a1[8], v6);
    a1[5] = 0LL;
  }
  return v7;
}
