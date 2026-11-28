/*
 * XREFs of ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180511BBC
 * Callers:
 *     ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x1805110F0 (-InternalResumeRT@CSnapRTask@@UEAAJXZ.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180048C60 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180048E04 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18004A510 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18004A6D0 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18004A788 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18004A7CC (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18004B7C0 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18004BCEC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1801C9468 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1802307F4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ @ 0x180233DFC (--1-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_SnapRValuesSlow(CUADBLog *this)
{
  int v2; // esi
  int v3; // r14d
  __int64 v4; // r15
  struct _DPA *v5; // rbx
  int v6; // eax
  const struct FNNRW3 *v7; // rdx
  const struct FNNRW3 *v8; // r8
  int v9; // ebx
  struct _DPA *v11; // [rsp+28h] [rbp-49h] BYREF
  CUADBLog *v12; // [rsp+30h] [rbp-41h] BYREF
  __int64 v13; // [rsp+38h] [rbp-39h]
  _BYTE v14[16]; // [rsp+48h] [rbp-29h] BYREF
  __m128i si128; // [rsp+58h] [rbp-19h]
  __m128i v16; // [rsp+68h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp+7h]
  int v18; // [rsp+80h] [rbp+Fh]
  int v19; // [rsp+98h] [rbp+27h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v11 = 0LL;
  v2 = CUADBLog::_EnumCountObjects((__int64)this, &v11);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    v5 = v11;
    do
    {
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v3 >= v6 )
        break;
      v13 = 0LL;
      v12 = this;
      v13 = *(_QWORD *)(v4 + *((_QWORD *)v5 + 1));
      memset_0(v14, 0, 0x48uLL);
      v18 = -1;
      si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
      v16 = si128;
      v17 = si128.m128i_i64[0];
      v19 &= 0xFFFFFFF8;
      v2 = CUACount::LoadFrom((CUACount *)v14, v7, (struct NRWINFO *)&v12);
      if ( v2 >= 0 )
      {
        v2 = CUACount::Initialize((CUACount *)v14, (CUADBLog *)((char *)this + 1224));
        if ( v2 >= 0 )
        {
          CUACount::Snap_r0_Value((CUACount *)v14);
          v2 = CUACount::SaveTo((CUACount *)v14, 0, v8, (struct NRWINFO *)&v12);
        }
      }
      ++v3;
      v4 += 8LL;
    }
    while ( v2 >= 0 );
    if ( v2 >= 0 )
    {
      v9 = *((_DWORD *)this + 308);
      memset_0((char *)this + 1236, 0, 0x648uLL);
      *((_DWORD *)this + 308) = v9 + 1;
      *((_DWORD *)this + 711) |= 2u;
      CUADBLog::_SaveSession(this);
    }
  }
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v11);
  CUADBLog::_UnlockLong(this);
  CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::~CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>(&v11);
  return (unsigned int)v2;
}
