/*
 * XREFs of ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x18013E910
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSlideshowWorker::s_WorkItemCallback(__m128i *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // r8
  signed int Error; // edi
  UINT v6; // r8d
  __m128i v8; // [rsp+30h] [rbp-38h]
  unsigned int v9; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1[1].m128i_i64[1];
  v2 = a1[2].m128i_i32[0] & 1;
  v3 = a1[2].m128i_i64[1];
  v8 = *a1;
  CZeroInitNew::operator delete(a1);
  v9 = 0;
  if ( *(_BYTE *)(v1 + 592) )
  {
    Error = 0;
  }
  else
  {
    LOBYTE(v4) = v2;
    Error = ((__int64 (__fastcall *)(__int64, unsigned int *, __int64, __int64))v8.m128i_i64[0])(
              v1 + _mm_cvtsi128_si32(_mm_srli_si128(v8, 8)),
              &v9,
              v4,
              v3);
    if ( Error >= 0 && !*(_BYTE *)(v1 + 592) )
    {
      v6 = v9;
      if ( v9 )
      {
        if ( v9 > 0x7FFFFFFF )
        {
          v6 = 0x7FFFFFFF;
          v9 = 0x7FFFFFFF;
        }
        if ( !SetTimer(*(HWND *)(v1 + 56), *(_QWORD *)(v1 + 64), v6, 0LL) )
          Error = ResultFromKnownLastError();
      }
    }
  }
  CSlideshowWorker::Release((CSlideshowWorker *)v1);
  return (unsigned int)Error;
}
