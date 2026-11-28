/*
 * XREFs of ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051190C
 * Callers:
 *     ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x180511060 (-InternalResumeRT@CRebuildSessionTask@@UEAAJXZ.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180048C60 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18004A510 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18004A6D0 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18004A788 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18004A7CC (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18004AD58 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18004B7C0 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18004BB40 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18004BCEC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1802307F4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ @ 0x180233DFC (--1-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_RebuildSessionSlow(CUADBLog *this)
{
  unsigned int v2; // ebx
  int v3; // edi
  int v4; // r14d
  __int64 v5; // r15
  struct _DPA *v6; // rbx
  int v7; // eax
  const struct FNNRW3 *v8; // rdx
  struct _DPA *v10[2]; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v11[34]; // [rsp+38h] [rbp-D0h] BYREF
  CUADBLog *v12; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 *v13; // [rsp+260h] [rbp+158h]
  _BYTE v14[16]; // [rsp+268h] [rbp+160h] BYREF
  __m128i si128; // [rsp+278h] [rbp+170h]
  __m128i v16; // [rsp+288h] [rbp+180h]
  __int64 v17; // [rsp+298h] [rbp+190h]
  int v18; // [rsp+2A0h] [rbp+198h]
  int v19; // [rsp+2B8h] [rbp+1B0h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  memset_0(v11, 0, 0x214uLL);
  v2 = 0;
  while ( v2 < 3 )
  {
    v3 = CUASession::SetNMaxCandidate((__int64)this + 1224, v2++, v11);
    if ( v3 < 0 )
      goto LABEL_18;
  }
  v10[0] = 0LL;
  v3 = CUADBLog::_EnumCountObjects((__int64)this, v10);
  v4 = 0;
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v6 = v10[0];
    do
    {
      if ( v6 )
        v7 = *(_DWORD *)v6;
      else
        v7 = 0;
      if ( v4 >= v7 )
        break;
      v13 = 0LL;
      v12 = this;
      v13 = *(unsigned __int16 **)(v5 + *((_QWORD *)v6 + 1));
      memset_0(v14, 0, 0x48uLL);
      v18 = -1;
      si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
      v16 = si128;
      v17 = si128.m128i_i64[0];
      v19 &= 0xFFFFFFF8;
      v3 = CUACount::LoadFrom((CUACount *)v14, v8, (struct NRWINFO *)&v12);
      if ( v3 >= 0 )
      {
        v3 = CUACount::Initialize((CUACount *)v14, (CUADBLog *)((char *)this + 1224));
        if ( v3 >= 0 )
          v3 = CUADBLog::_CheckUpdateNMax(this, (char *)v13, (struct CUACount *)v14);
      }
      ++v4;
      v5 += 8LL;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
      CUADBLog::_SaveSession(this);
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(v10);
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>(v10);
LABEL_18:
  CUADBLog::_UnlockLong(this);
  return (unsigned int)v3;
}
