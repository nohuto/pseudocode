/*
 * XREFs of ?ProcessRoundTripRequest@CComposition@@AEAA_NXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?RemoveAt@?$DynArray@URoudTripRequestTracker@CComposition@@$0A@@@QEAAJI@Z
 *     McTemplateU0qqx_EventWriteTransfer
 */

__int64 __fastcall CComposition::ProcessRoundTripRequest(CComposition *this, __int64 a2)
{
  unsigned __int8 v2; // bl
  unsigned int v3; // esi
  __int64 v6; // r14
  int v7; // ecx
  __m128i v8; // xmm1
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // eax
  unsigned __int32 v12; // xmm0_4
  _BYTE v13[20]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+44h] [rbp-14h]

  v2 = 0;
  v3 = 0;
  if ( *((_DWORD *)this + 258) )
  {
    while ( 1 )
    {
      v6 = *((_QWORD *)this + 126) + 16LL * v3;
      v7 = *(_DWORD *)(v6 + 4);
      if ( !v7 )
      {
        goto LABEL_4;
      }
      v9 = v7 - 1;
      if ( !v9 )
      {
        break;
      }
      if ( v9 != 1 || *((_QWORD *)this + 116) < *(_QWORD *)(v6 + 8) )
      {
        v8 = *(__m128i *)v6;
        goto LABEL_6;
      }
      *(_DWORD *)v13 = 8;
      v14 = 0LL;
      v10 = *(_DWORD *)v6;
      *(_OWORD *)&v13[4] = 0LL;
      *(_DWORD *)&v13[8] = v10;
      CComposition::NotifyHelper(this, (struct MIL_MESSAGE *)v13);
      *(_DWORD *)(v6 + 4) = 0;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_OWORD *)v13 = *(_OWORD *)v6;
      DynArray<CComposition::RoudTripRequestTracker,0>::RemoveAt((__int64 *)this + 126, v3);
      v11 = v3 - 1;
      if ( !v3 )
      {
        v11 = 0;
      }
      v3 = v11;
LABEL_5:
      v8 = *(__m128i *)v13;
LABEL_6:
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
      {
        v12 = _mm_srli_si128(v8, 8).m128i_u32[0];
        McTemplateU0qqx_EventWriteTransfer(v12, a2, HIDWORD(v8.m128i_i64[0]), v8.m128i_i32[0], v12);
      }
      ++v3;
      v2 |= *(_DWORD *)(v6 + 4) == 2;
      if ( v3 >= *((_DWORD *)this + 258) )
      {
        return v2;
      }
    }
    *(_DWORD *)(v6 + 4) = 2;
    *(_QWORD *)(v6 + 8) = *((_QWORD *)this + 116) + 1LL;
LABEL_4:
    *(_OWORD *)v13 = *(_OWORD *)v6;
    goto LABEL_5;
  }
  return v2;
}
