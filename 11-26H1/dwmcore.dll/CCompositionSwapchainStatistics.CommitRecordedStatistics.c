/*
 * XREFs of ?CommitRecordedStatistics@CCompositionSwapchainStatistics@@UEAAJPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUFlipPropertyItem@@@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAPEAUFlipPropertyItem@@QEAU2@AEBU2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pxxxqqq_EventWriteTransfer
 *     memmove_0
 */

__int64 __fastcall CCompositionSwapchainStatistics::CommitRecordedStatistics(
        CCompositionSwapchainStatistics *this,
        struct IOverlaySwapChain *a2)
{
  int v2; // r12d
  _QWORD *v3; // rsi
  unsigned __int32 v5; // r14d
  __m128i *v6; // rbx
  __m128i *v7; // rdx
  __m128i v8; // xmm0
  bool v9; // zf
  __m128i v10; // xmm0
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  GUID *v14; // rdx
  GUID *v15; // rdx
  _DWORD *v16; // rbx
  int v17; // r15d
  _DWORD *v18; // r13
  GUID v19; // xmm1
  GUID v20; // xmm0
  signed __int32 v21; // eax
  int v22; // eax
  void *v23; // rcx
  __int64 v24; // rax
  GUID v25; // xmm0
  __int64 (__fastcall *v26)(struct IOverlaySwapChain *, __m128i *); // rax
  __int64 v27; // xmm1_8
  __int64 v28; // rax
  __int64 v29; // rcx
  signed __int32 v30; // eax
  __int128 v32; // [rsp+50h] [rbp-69h] BYREF
  char *v33; // [rsp+60h] [rbp-59h]
  int v34; // [rsp+68h] [rbp-51h] BYREF
  GUID v35; // [rsp+70h] [rbp-49h] BYREF
  GUID v36; // [rsp+80h] [rbp-39h]
  __m128i v37; // [rsp+90h] [rbp-29h]
  struct IOverlaySwapChain *v38; // [rsp+B0h] [rbp-9h]
  GUID v39; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v40; // [rsp+C8h] [rbp+Fh]
  GUID *v41; // [rsp+D0h] [rbp+17h]

  v2 = 0;
  v38 = a2;
  v3 = (_QWORD *)((char *)this + 24);
  v5 = 0;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_32:
    if ( *v3 != v3[1] )
    {
      v3[1] = *v3;
    }
    *((_QWORD *)this + 6) = 0LL;
    return v5;
  }
  v6 = (__m128i *)*((_QWORD *)this + 4);
  while ( 1 )
  {
    v7 = v6;
    if ( v6 == (__m128i *)*v3 )
    {
      break;
    }
    v8 = v6[-3];
    v6 -= 4;
    v36 = (GUID)v8;
    v9 = v6->m128i_i32[0] == 1;
    v10 = v6[3];
    v37 = v6[2];
    if ( !v9 && !(unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v10, 12)) )
    {
      memmove_0(v6, v7, *((_QWORD *)this + 4) - (_QWORD)v7);
      *((_QWORD *)this + 4) -= 64LL;
    }
  }
  if ( *v3 == *((_QWORD *)this + 4) )
  {
LABEL_28:
    if ( *((_QWORD *)this + 12) )
    {
      v41 = &v35;
      v40 = 32LL;
      v24 = *(_QWORD *)v38;
      v36 = 0LL;
      v25 = (GUID)*((_OWORD *)this + 5);
      v26 = *(__int64 (__fastcall **)(struct IOverlaySwapChain *, __m128i *))(v24 + 416);
      v39 = GUID_b7c9e47a_a946_41e2_95a6_04c2e08cfd1b;
      v27 = *((_QWORD *)this + 12);
      v35 = v25;
      *(_QWORD *)&v36.Data1 = v27;
      v28 = v26(v38, v7);
      v29 = *((_QWORD *)this + 8);
      *(_QWORD *)v36.Data4 = v28;
      v30 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v29 + 56LL))(v29, 1LL, &v39);
      v5 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x141u, 0LL);
      }
      *((_QWORD *)this + 12) = 0LL;
    }
    goto LABEL_32;
  }
  v33 = 0LL;
  v32 = 0LL;
  v34 = 2;
  *(_QWORD *)&v36.Data1 = 4LL;
  v35 = GUID_c61fb26f_e968_4c5e_9baa_e64d8c4362a8;
  *(_QWORD *)v36.Data4 = &v34;
  std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>((void **)&v32, 0LL, (__int128 *)&v35);
  v11 = *((_QWORD *)this + 2);
  HIDWORD(v41) = 0;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 320LL))(v11);
  v14 = (GUID *)*((_QWORD *)&v32 + 1);
  *(_QWORD *)&v39.Data1 = v12;
  *(_QWORD *)v39.Data4 = *((_QWORD *)this + 9);
  v40 = *((_QWORD *)this + 6);
  LODWORD(v41) = (__int64)(v3[1] - *v3) >> 6;
  *(_QWORD *)v36.Data4 = &v39;
  v35 = GUID_7435e52d_bda4_42a3_9202_521c00f87c0c;
  *(_QWORD *)&v36.Data1 = 32LL;
  if ( *((char **)&v32 + 1) == v33 )
  {
    std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>(
      (void **)&v32,
      *((__int64 *)&v32 + 1),
      (__int128 *)&v35);
    v15 = (GUID *)*((_QWORD *)&v32 + 1);
  }
  else
  {
    **((_OWORD **)&v32 + 1) = GUID_7435e52d_bda4_42a3_9202_521c00f87c0c;
    v14[1] = v36;
    v15 = (GUID *)(*((_QWORD *)&v32 + 1) + 32LL);
    *((_QWORD *)&v32 + 1) += 32LL;
  }
  v16 = (_DWORD *)*v3;
  v17 = 0;
  v18 = (_DWORD *)v3[1];
  if ( (_DWORD *)*v3 != v18 )
  {
    v19 = GUID_276346ed_6203_420e_9822_1b609efb68e0;
    do
    {
      v35 = v19;
      *(_QWORD *)&v36.Data1 = 60LL;
      *(_QWORD *)v36.Data4 = v16;
      if ( v15 == (GUID *)v33 )
      {
        std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>(
          (void **)&v32,
          (__int64)v15,
          (__int128 *)&v35);
        v15 = (GUID *)*((_QWORD *)&v32 + 1);
        v19 = GUID_276346ed_6203_420e_9822_1b609efb68e0;
      }
      else
      {
        v20 = v36;
        *v15 = v19;
        v15[1] = v20;
        v15 = (GUID *)(*((_QWORD *)&v32 + 1) + 32LL);
        *((_QWORD *)&v32 + 1) += 32LL;
      }
      v13 = (unsigned int)(*v16 - 1);
      if ( *v16 == 1 )
      {
        ++v2;
      }
      else
      {
        v13 = (unsigned int)(*v16 - 2);
        if ( *v16 == 2 )
        {
          ++v5;
        }
        else if ( *v16 == 3 )
        {
          ++v17;
        }
      }
      v16 += 16;
    }
    while ( v16 != v18 );
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0pxxxqqq_EventWriteTransfer(
      v13,
      (__int64)v15,
      *((_QWORD *)this + 8),
      *(_QWORD *)v39.Data4,
      v40,
      *(_QWORD *)&v39.Data1,
      v5,
      v17,
      v2);
    v15 = (GUID *)*((_QWORD *)&v32 + 1);
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 56LL))(
          *((_QWORD *)this + 8),
          (__int64)((__int64)v15 - v32) >> 5);
  v5 = v21;
  if ( v21 >= 0 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 320LL))(*((_QWORD *)this + 2));
    v23 = (void *)v32;
    *((_DWORD *)this + 14) = v22;
    if ( v23 )
    {
      std::_Deallocate<16>(v23, (v33 - (_BYTE *)v23) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    goto LABEL_28;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x132u, 0LL);
  if ( (_QWORD)v32 )
  {
    std::_Deallocate<16>((void *)v32, (unsigned __int64)&v33[-v32] & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return v5;
}
