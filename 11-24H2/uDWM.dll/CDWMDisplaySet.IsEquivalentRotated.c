/*
 * XREFs of ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CDWMDisplay@@AEAA@AEBV0@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CDWMDisplay@@AEAA@XZ
 *     ?GetClonePrimaryDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEquivalentTo@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?IsInfinite@?$TMilRect@HUtagRECT@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsRenderTargetEquivalentTo@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall CDWMDisplaySet::IsEquivalentRotated(__m128i *this, __m128i *a2)
{
  __int64 v4; // rdx
  int v5; // r8d
  char v6; // bl
  CDWMDisplay *v7; // r14
  const struct CDWMDisplay *v8; // r10
  int v9; // r15d
  int v10; // ecx
  __int64 v12; // rdx
  int v13; // edx
  __m128i v14; // xmm2
  bool v15; // si
  __m128i v16; // xmm6
  int v17; // r8d
  __int32 v18; // r9d
  __int64 v19; // rdx
  int v20; // ecx
  __m128i v21; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v22; // [rsp+48h] [rbp-C0h] BYREF
  void *v23[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h]
  void *v25[3]; // [rsp+78h] [rbp-90h] BYREF
  int v26; // [rsp+90h] [rbp-78h]
  _BYTE v27[56]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v28; // [rsp+D0h] [rbp-38h]
  int v29; // [rsp+174h] [rbp+6Ch]
  int v30; // [rsp+178h] [rbp+70h]
  int v31; // [rsp+190h] [rbp+88h]

  DynArrayImpl<0>::DynArrayImpl<0>((__int64)v25, 0LL, 0);
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)v23, v4, v5);
  if ( this[4].m128i_i32[0] != a2[4].m128i_i32[0] )
  {
    goto LABEL_8;
  }
  v6 = 0;
  if ( (int)CDWMDisplaySet::GetClonePrimaryDisplaysNoRef((__int64)this, (__int64)v25) < 0 )
  {
    goto LABEL_8;
  }
  if ( (int)CDWMDisplaySet::GetClonePrimaryDisplaysNoRef((__int64)a2, (__int64)v23) < 0 )
  {
    goto LABEL_8;
  }
  if ( v26 != 1 )
  {
    goto LABEL_8;
  }
  if ( (_DWORD)v24 != 1 )
  {
    goto LABEL_8;
  }
  v7 = *(CDWMDisplay **)v25[0];
  if ( !CDWMDisplay::IsRenderTargetEquivalentTo(*(CDWMDisplay **)v25[0], *(const struct CDWMDisplay **)v23[0]) )
  {
    goto LABEL_8;
  }
  v9 = *((_DWORD *)v7 + 62);
  v10 = *((_DWORD *)v8 + 62);
  if ( v9 == v10 )
  {
    goto LABEL_8;
  }
  v14 = this[1];
  v22 = v14;
  v15 = ((v9 - 2) & 0xFFFFFFFD) == 0;
  if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
  {
    v15 = ((v9 - 2) & 0xFFFFFFFD) != 0;
  }
  if ( v15 )
  {
    v20 = a2[1].m128i_i32[1];
    v21.m128i_i32[0] = v20;
    v19 = a2[1].m128i_u32[0];
    v21.m128i_i32[1] = a2[1].m128i_i32[0];
    v18 = a2[1].m128i_i32[3];
    v21.m128i_i32[2] = v18;
    v17 = a2[1].m128i_i32[2];
    v21.m128i_i32[3] = v17;
    v16 = v21;
  }
  else
  {
    v16 = a2[1];
    v21 = v16;
    v17 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 12));
    v18 = a2[1].m128i_i32[2];
    v19 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v16, 4));
    v20 = _mm_cvtsi128_si32(v16);
  }
  if ( v14.m128i_i32[0] == v20
    && v14.m128i_i32[1] == (_DWORD)v19
    && _mm_srli_si128(v14, 8).m128i_u64[0] == __PAIR64__(v17, v18)
    || TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::IsEmpty(&v22, v19)
    && TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::IsEmpty(&v21, v12)
    || TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::IsInfinite(&v22)
    && TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::IsInfinite(&v21) )
  {
    CDWMDisplay::CDWMDisplay((CDWMDisplay *)v27, v8);
    v31 = v9;
    if ( v15 )
    {
      v28 = v16;
      v13 = v29;
      v29 = v30;
      v30 = v13;
    }
    if ( CDWMDisplay::IsEquivalentTo(v7, (const struct CDWMDisplay *)v27) )
    {
      v6 = 1;
    }
    CDWMDisplay::~CDWMDisplay((CDWMDisplay *)v27);
    DynArrayImpl<0>::~DynArrayImpl<0>(v23);
    DynArrayImpl<0>::~DynArrayImpl<0>(v25);
    return v6;
  }
  else
  {
LABEL_8:
    DynArrayImpl<0>::~DynArrayImpl<0>(v23);
    DynArrayImpl<0>::~DynArrayImpl<0>(v25);
    return 0;
  }
}
