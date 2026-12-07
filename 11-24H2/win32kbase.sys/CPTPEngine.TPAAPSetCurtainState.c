/*
 * XREFs of ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 * Callers:
 *     ?ProcessInitialization@CPTPEngine@@MEAAJXZ
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 *     _lambda_b1e571efbfc61821245745bd1df533a0_::operator()
 * Callees:
 *     ?SendEtwOutput@CBasePTPEngine@@IEAAXW4Action@Etw@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::TPAAPSetCurtainState(CPTPEngine *this, int a2)
{
  _BYTE v2[20]; // [rsp+20h] [rbp-48h]
  __int128 v3; // [rsp+40h] [rbp-28h] BYREF
  int v4; // [rsp+50h] [rbp-18h]

  if ( (*((_DWORD *)this + 842) & 0x8000u) >> 15 != (a2 != 0) )
  {
    *(_DWORD *)v2 = a2;
    *(_OWORD *)&v2[4] = 0LL;
    *((_DWORD *)this + 842) = (a2 << 15) ^ (*((_DWORD *)this + 842) ^ (a2 << 15)) & 0xFFFF7FFF;
    v3 = *(_OWORD *)v2;
    v4 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    CBasePTPEngine::SendEtwOutput((__int64)this, 1, (__int64)&v3, (__int64)this);
  }
}
