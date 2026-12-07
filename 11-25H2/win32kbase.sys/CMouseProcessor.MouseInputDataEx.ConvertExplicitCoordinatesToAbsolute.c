/*
 * XREFs of ?ConvertExplicitCoordinatesToAbsolute@MouseInputDataEx@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     EngMulDiv
 */

void __fastcall CMouseProcessor::MouseInputDataEx::ConvertExplicitCoordinatesToAbsolute(
        CMouseProcessor::MouseInputDataEx *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __m128i *UnionRegion; // rax
  int v5; // ecx
  __m128i v6; // xmm1
  unsigned __int64 v7; // xmm0_8
  INT v8; // eax
  INT v9; // ecx
  _OWORD v10[45]; // [rsp+20h] [rbp-2D8h] BYREF

  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)this, 4) )
  {
    UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v10, v2, v3);
    v5 = *((_DWORD *)this + 3);
    v6 = *UnionRegion;
    *((_WORD *)this + 1) |= 3u;
    v7 = _mm_srli_si128(v6, 8).m128i_u64[0];
    v8 = EngMulDiv(v5 - v6.m128i_i32[0], 0xFFFF, v7 - v6.m128i_i32[0]);
    v9 = *((_DWORD *)this + 4) - v6.m128i_i32[1];
    *((_DWORD *)this + 3) = v8;
    *((_DWORD *)this + 4) = EngMulDiv(v9, 0xFFFF, HIDWORD(v7) - v6.m128i_i32[1]);
  }
}
