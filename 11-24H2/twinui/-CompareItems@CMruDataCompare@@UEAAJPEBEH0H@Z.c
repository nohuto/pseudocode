/*
 * XREFs of ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1802F35E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x1802F3478 (--1-$CLockHGLOBAL@E@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1802F34A0 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x1802F3BBC (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 */

__int64 __fastcall CMruDataCompare::CompareItems(
        CMruDataCompare *this,
        const unsigned __int8 *a2,
        int a3,
        const unsigned __int8 *a4,
        int a5)
{
  size_t v5; // r12
  HGLOBAL v6; // rdi
  HGLOBAL v7; // rax
  void *v8; // rbx
  void *v9; // r15
  LPVOID v10; // rax
  void *v11; // r14
  signed int Error; // esi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // xmm0_8
  __m128i v16; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v19[16]; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+D8h] [rbp-28h]
  __int64 v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v24[16]; // [rsp+118h] [rbp+18h] BYREF
  __m128i v25; // [rsp+128h] [rbp+28h]
  __int64 v26; // [rsp+148h] [rbp+48h]
  __int64 v27; // [rsp+170h] [rbp+70h]

  v5 = a3;
  v6 = GlobalAlloc(0, a3);
  v7 = GlobalAlloc(0, a5);
  v8 = v7;
  if ( !v6 || !v7 )
  {
    Error = -2147024882;
    goto LABEL_21;
  }
  v17.m128i_i64[0] = (__int64)v6;
  v16.m128i_i64[0] = (__int64)v7;
  v9 = GlobalLock(v6);
  v17.m128i_i64[1] = (__int64)v9;
  v10 = GlobalLock(v8);
  v16.m128i_i64[1] = (__int64)v10;
  v11 = v10;
  if ( v9 && v10 )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_8;
  }
  memcpy_0(v9, a2, v5);
  memcpy_0(v11, a4, a5);
LABEL_8:
  CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)&v16);
  CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)&v17);
  if ( Error >= 0 )
  {
    v23 = 0LL;
    v27 = 0LL;
    memset_0(v24, 0, 0x58uLL);
    Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&v23, v6);
    if ( Error >= 0 )
    {
      v18 = 0LL;
      v22 = 0LL;
      memset_0(v19, 0, 0x58uLL);
      Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&v18, v8);
      if ( Error >= 0 )
      {
        v17 = v25;
        v16 = v20;
        Error = 1;
        if ( !(unsigned int)_o__wcsicmp(v26, v21) )
        {
          v13 = _mm_srli_si128(v17, 8).m128i_u64[0];
          v14 = _mm_srli_si128(v16, 8).m128i_u64[0];
          if ( v13 == v14 || v13 && v14 && !(unsigned int)_o__wcsicmp(v13, v14) )
            Error = 0;
        }
      }
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v18);
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&v23);
  }
LABEL_21:
  GlobalFree(v8);
  GlobalFree(v6);
  return (unsigned int)Error;
}
