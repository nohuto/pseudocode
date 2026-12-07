/*
 * XREFs of UpdateSpriteArea
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     __security_check_cookie
 *     GreBitBltInternal
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     UpdateSprite
 */

_UNKNOWN **__fastcall UpdateSpriteArea(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        Gre::Base *a4,
        __int64 a5,
        __int64 a6,
        struct tagRECT *a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  _UNKNOWN **result; // rax
  __int64 v13; // r15
  __int64 v15; // rdx
  bool v18; // zf
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  __m128i v21; // xmm6
  __int64 v22; // r8
  LONG v23; // ecx
  int v24; // esi
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  __int64 v29; // r8
  __int64 v30; // [rsp+28h] [rbp-E0h]
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+58h] [rbp-B0h]
  __int64 v34; // [rsp+60h] [rbp-A8h]
  __int64 v35; // [rsp+68h] [rbp-A0h]
  __int64 v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  unsigned int v38; // [rsp+78h] [rbp-90h]
  unsigned int v39; // [rsp+88h] [rbp-80h]
  int v40; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v41; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v42; // [rsp+A0h] [rbp-68h]
  struct tagPOINT v43; // [rsp+A8h] [rbp-60h] BYREF
  struct tagSIZE v44; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-50h]
  __int64 v46; // [rsp+C0h] [rbp-48h]
  __int64 v47; // [rsp+C8h] [rbp-40h]
  __int64 v48; // [rsp+D8h] [rbp-30h]
  __int64 v49; // [rsp+E0h] [rbp-28h]
  struct tagRECT v50; // [rsp+E8h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  result = &retaddr;
  v13 = 0LL;
  v40 = 0;
  v15 = a1[5];
  v50 = 0LL;
  v45 = a3;
  v46 = a5;
  v18 = (*(_BYTE *)(v15 + 26) & 8) == 0;
  v19 = *(_DWORD *)(v15 + 88);
  v20 = *(_DWORD *)(v15 + 92);
  v42 = v19;
  v41 = v20;
  v47 = a6;
  if ( !v18 && a2 )
  {
    v22 = -v20;
    v50 = *a7;
    v21 = (__m128i)v50;
    v44.cx = *(_DWORD *)(v15 + 96) - *(_DWORD *)(v15 + 88);
    v23 = *(_DWORD *)(v15 + 100) - *(_DWORD *)(v15 + 92);
    v50.bottom += v22;
    v50.right -= v19;
    v50.top += v22;
    v44.cy = v23;
    v49 = v21.m128i_i64[1];
    v50.left = _mm_cvtsi128_si32(v21) - v19;
    GreOffsetRgn(a6, -v19, v22);
    LODWORD(v37) = v21.m128i_i32[1] - a11 + a9;
    v39 = a8 + _mm_cvtsi128_si32(v21) - a10;
    v48 = GreSelectBitmap(a5, a3);
    if ( (Gre::Base *)a5 != a4 )
    {
      v13 = GreSelectBitmap((__int64)a4, a2);
    }
    GreSelectVisRgn((__int64)a4, a6, 4LL);
    v24 = GreConvertMemToRedirectionDC(a4, &v40);
    LODWORD(v36) = v50.bottom + v37 - v50.top;
    LODWORD(v35) = v50.right + v39 - v50.left;
    LODWORD(v34) = v21.m128i_i32[1] - a11 + a9;
    LODWORD(v33) = v39;
    LODWORD(v32) = v50.bottom;
    LODWORD(v31) = v50.right;
    LODWORD(v30) = v50.top;
    EtwTraceWindowRenderingOldToNewRedirectionBitmap(
      *a1,
      *a1,
      v45,
      (unsigned int)v50.left,
      v30,
      v31,
      v32,
      *a1,
      *a1,
      a2,
      v33,
      v34,
      v35,
      v36,
      v37);
    v25 = v46;
    GreBitBltInternal(
      (__int64)a4,
      v50.left,
      v50.top,
      v50.right - v50.left,
      v50.bottom - v50.top,
      v46,
      v39,
      v38,
      0x80CC0020,
      0,
      0);
    if ( v24 )
    {
      GreConvertRedirectionToMemDC((__int64)a4, v40);
    }
    v27 = a1[5];
    v43 = *(struct tagPOINT *)(v27 + 88);
    UserSessionState = W32GetUserSessionState(v27, v26);
    UpdateSprite(
      *(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
      (struct tagWND *)a1,
      v29,
      0LL,
      0LL,
      &v44,
      (__int64)a4,
      &v43,
      0,
      0LL,
      0x40000000u,
      &v50);
    GreSelectVisRgn((__int64)a4, v47, 4LL);
    GreOffsetRgn(v47, v42, v41);
    result = (_UNKNOWN **)GreSelectBitmap(v25, v48);
    if ( v13 )
    {
      return (_UNKNOWN **)GreSelectBitmap((__int64)a4, v13);
    }
  }
  return result;
}
