/*
 * XREFs of WindowMargins::CWindowMarginProp::GetOverrideMargins
 * Callers:
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callees:
 *     _lambda_eeef72b4b24c806838652c8dfe68f68f_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall WindowMargins::CWindowMarginProp::GetOverrideMargins(
        __int64 a1,
        __int64 a2,
        INT a3,
        int a4,
        __int16 *a5)
{
  __int64 v7; // rcx
  __int16 *v9; // rdi
  int v10; // r15d
  char v11; // di
  char v12; // bl
  __int64 UserSessionState; // rax
  __int16 v14; // r11
  __int64 v15; // rax
  __m128i v16; // xmm1
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int16 v19; // r11

  v7 = *(_QWORD *)(a2 + 40);
  if ( (*(_BYTE *)(v7 + 234) & 2) == 0 || a4 == 1 && (*(_BYTE *)(v7 + 31) & 0x21) != 0 )
  {
    return 0;
  }
  *a5 = EngMulDiv(*(__int16 *)(a1 + 52), a3, *(_DWORD *)(a1 + 40));
  a5[1] = EngMulDiv(*(__int16 *)(a1 + 54), a3, *(_DWORD *)(a1 + 40));
  a5[2] = EngMulDiv(*(__int16 *)(a1 + 56), a3, *(_DWORD *)(a1 + 40));
  v9 = a5 + 3;
  a5[3] = EngMulDiv(*(__int16 *)(a1 + 58), a3, *(_DWORD *)(a1 + 40));
  v10 = *(_DWORD *)(a1 + 40);
  if ( a3 != v10 )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v12 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v11 || v12 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56744),
        5u,
        0x15u,
        0x1Au,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v10,
        a3);
    }
    v9 = a5 + 3;
  }
  v14 = EngMulDiv(1, a3, 96);
  v15 = *(_QWORD *)(a2 + 40);
  v16 = *(__m128i *)(v15 + 88);
  lambda_eeef72b4b24c806838652c8dfe68f68f_::operator()(
    v17,
    a5,
    a5 + 1,
    *(_DWORD *)(v15 + 96) - 2 * v14 - _mm_cvtsi128_si32(v16));
  v18 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v16, 4));
  lambda_eeef72b4b24c806838652c8dfe68f68f_::operator()(
    v18,
    a5 + 2,
    v9,
    _mm_cvtsi128_si32(_mm_srli_si128(v16, 12)) - v19 - v18);
  return 1;
}
