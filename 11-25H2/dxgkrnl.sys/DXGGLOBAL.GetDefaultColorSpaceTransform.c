/*
 * XREFs of ?GetDefaultColorSpaceTransform@DXGGLOBAL@@QEAAPEBUDXGK_GAMMA_RAMP@@XZ
 * Callers:
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

const struct DXGK_GAMMA_RAMP *__fastcall DXGGLOBAL::GetDefaultColorSpaceTransform(DXGGLOBAL *this)
{
  signed int v1; // edi
  _WORD *v3; // rax
  int v4; // eax
  __int64 v5; // rbx
  __int64 v7; // rdx
  __m128i v8; // xmm0

  v1 = 0;
  if ( !*((_QWORD *)this + 38149) )
  {
    v3 = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v3 )
    {
LABEL_5:
      *((_QWORD *)this + 38149) = 0LL;
      return (const struct DXGK_GAMMA_RAMP *)*((_QWORD *)this + 38149);
    }
    v3[20] = 0;
    *(_QWORD *)v3 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *((_DWORD *)v3 + 2) = 1;
    *(_QWORD *)v3 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v3 + 4) = 1;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)this + 38149) = v3;
    v4 = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v3, D3DDDI_GAMMARAMP_MATRIX_3x4, 0LL);
    if ( v4 < 0 )
    {
      v5 = v4;
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 7383;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to initialize the 3X4 type of gamma ramp (Status = 0x%I64x).",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
      ReferenceCounted::Release(*((ReferenceCounted **)this + 38149));
      goto LABEL_5;
    }
    memset(*(void **)(*((_QWORD *)this + 38149) + 32LL), 0, 0xC034uLL);
    **(_DWORD **)(*((_QWORD *)this + 38149) + 32LL) = 1065353216;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38149) + 32LL) + 20LL) = 1065353216;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38149) + 32LL) + 40LL) = 1065353216;
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38149) + 32LL) + 48LL) = 1065353216;
    v7 = 0LL;
    do
    {
      v7 += 12LL;
      v8 = _mm_cvtsi32_si128(v1++);
      *(float *)v8.m128i_i32 = _mm_cvtepi32_ps(v8).m128_f32[0] / 4095.0;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38149) + 32LL) + v7 + 40) = v8.m128i_i32[0];
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38149) + 32LL) + v7 + 44) = v8.m128i_i32[0];
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 38149) + 32LL) + v7 + 48) = v8.m128i_i32[0];
    }
    while ( v1 < 4096 );
  }
  return (const struct DXGK_GAMMA_RAMP *)*((_QWORD *)this + 38149);
}
