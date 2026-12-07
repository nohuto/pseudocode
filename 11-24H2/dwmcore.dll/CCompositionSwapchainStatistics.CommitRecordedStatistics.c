/*
 * XREFs of ?CommitRecordedStatistics@CCompositionSwapchainStatistics@@UEAAJPEAVIOverlaySwapChain@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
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
  int v2; // r13d
  unsigned __int32 v4; // esi
  __m128i *v5; // rbx
  __m128i *v6; // rax
  __m128i *v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rdx
  int v15; // r15d
  _DWORD *v16; // r14
  int v17; // r12d
  _QWORD *v18; // r14
  signed __int32 v19; // eax
  __int64 v20; // rax
  __m128i v22; // xmm0
  bool v23; // zf
  __m128i v24; // xmm0
  GUID v25; // xmm1
  __int128 v26; // xmm0
  __int64 v27; // rax
  GUID v28; // xmm0
  __int64 (__fastcall *v29)(struct IOverlaySwapChain *, __m128i *); // rax
  __int64 v30; // xmm1_8
  __int64 v31; // rax
  __int64 v32; // rcx
  signed __int32 v33; // eax
  __int128 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  int v36; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h]
  struct IOverlaySwapChain *v38; // [rsp+78h] [rbp-88h]
  GUID v39; // [rsp+80h] [rbp-80h] BYREF
  __int128 v40; // [rsp+90h] [rbp-70h]
  GUID v41; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v42; // [rsp+B0h] [rbp-50h]
  __m128i v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-18h]
  __int64 v46; // [rsp+F0h] [rbp-10h]
  int v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+FCh] [rbp-4h]

  v2 = 0;
  v38 = a2;
  v4 = 0;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_14:
    v20 = *((_QWORD *)this + 3);
    if ( v20 != *((_QWORD *)this + 4) )
    {
      *((_QWORD *)this + 4) = v20;
    }
    *((_QWORD *)this + 6) = 0LL;
    return v4;
  }
  v5 = (__m128i *)*((_QWORD *)this + 4);
  while ( 1 )
  {
    v6 = (__m128i *)*((_QWORD *)this + 3);
    v7 = v5;
    if ( v5 == v6 )
    {
      break;
    }
    v22 = v5[-3];
    v5 -= 4;
    v42 = v22;
    v23 = v5->m128i_i32[0] == 1;
    v24 = v5[3];
    v43 = v5[2];
    if ( !v23 && !(unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v24, 12)) )
    {
      memmove_0(v5, v7, *((_QWORD *)this + 4) - (_QWORD)v7);
      *((_QWORD *)this + 4) -= 64LL;
    }
  }
  if ( v6 == *((__m128i **)this + 4) )
  {
LABEL_13:
    if ( *((_QWORD *)this + 12) )
    {
      v42.m128i_i64[1] = (__int64)&v39;
      v42.m128i_i64[0] = 32LL;
      v27 = *(_QWORD *)v38;
      v40 = 0LL;
      v28 = (GUID)*((_OWORD *)this + 5);
      v29 = *(__int64 (__fastcall **)(struct IOverlaySwapChain *, __m128i *))(v27 + 400);
      v41 = GUID_b7c9e47a_a946_41e2_95a6_04c2e08cfd1b;
      v30 = *((_QWORD *)this + 12);
      v39 = v28;
      *(_QWORD *)&v40 = v30;
      v31 = v29(v38, v7);
      v32 = *((_QWORD *)this + 8);
      *((_QWORD *)&v40 + 1) = v31;
      v33 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *))(*(_QWORD *)v32 + 56LL))(v32, 1LL, &v41);
      v4 = v33;
      if ( v33 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x141u, 0LL);
      }
      *((_QWORD *)this + 12) = 0LL;
    }
    goto LABEL_14;
  }
  v35 = 0LL;
  v34 = 0LL;
  v36 = 2;
  v42.m128i_i64[0] = 4LL;
  v41 = GUID_c61fb26f_e968_4c5e_9baa_e64d8c4362a8;
  v42.m128i_i64[1] = (__int64)&v36;
  std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>(&v34, 0LL, &v41);
  v8 = *((_QWORD *)this + 2);
  v48 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 320LL))(v8);
  v11 = *((_QWORD *)&v34 + 1);
  v12 = v35;
  v44 = v9;
  v45 = *((_QWORD *)this + 9);
  v46 = *((_QWORD *)this + 6);
  v47 = (__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 6;
  *((_QWORD *)&v40 + 1) = &v44;
  *(_QWORD *)&v40 = 32LL;
  v39 = GUID_7435e52d_bda4_42a3_9202_521c00f87c0c;
  if ( *((_QWORD *)&v34 + 1) == v35 )
  {
    std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>(&v34, *((_BYTE **)&v34 + 1), &v39);
    v12 = v35;
    v13 = *((_QWORD *)&v34 + 1);
  }
  else
  {
    **((_OWORD **)&v34 + 1) = GUID_7435e52d_bda4_42a3_9202_521c00f87c0c;
    *(_OWORD *)(v11 + 16) = v40;
    v13 = v11 + 32;
    *((_QWORD *)&v34 + 1) = v13;
  }
  v14 = *((_QWORD *)this + 4);
  v15 = 0;
  v16 = (_DWORD *)*((_QWORD *)this + 3);
  v17 = 0;
  v37 = v14;
  if ( v16 != (_DWORD *)v14 )
  {
    v25 = GUID_276346ed_6203_420e_9822_1b609efb68e0;
    do
    {
      *(_QWORD *)&v40 = 60LL;
      *((_QWORD *)&v40 + 1) = v16;
      v39 = v25;
      if ( v13 == v12 )
      {
        std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>(&v34, (_BYTE *)v13, &v39);
        v25 = GUID_276346ed_6203_420e_9822_1b609efb68e0;
        v14 = v37;
        v12 = v35;
        v13 = *((_QWORD *)&v34 + 1);
      }
      else
      {
        v26 = v40;
        *(GUID *)v13 = v25;
        *(_OWORD *)(v13 + 16) = v26;
        v13 += 32LL;
        *((_QWORD *)&v34 + 1) = v13;
      }
      v10 = (unsigned int)(*v16 - 1);
      if ( *v16 == 1 )
      {
        ++v2;
      }
      else
      {
        v10 = (unsigned int)(*v16 - 2);
        if ( *v16 == 2 )
        {
          ++v15;
        }
        else if ( *v16 == 3 )
        {
          ++v17;
        }
      }
      v16 += 16;
    }
    while ( v16 != (_DWORD *)v14 );
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0pxxxqqq_EventWriteTransfer(v10, v14, *((_QWORD *)this + 8), v45, v46, v44, v15, v17, v2);
  }
  v18 = (_QWORD *)v34;
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 56LL))(
          *((_QWORD *)this + 8),
          (unsigned int)((v13 - (__int64)v34) >> 5),
          v34);
  v4 = v19;
  if ( v19 >= 0 )
  {
    *((_DWORD *)this + 14) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 320LL))(*((_QWORD *)this + 2));
    if ( v18 )
    {
      std::_Deallocate<16,0>(v18, (v12 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    goto LABEL_13;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x132u, 0LL);
  if ( v18 )
  {
    std::_Deallocate<16,0>(v18, (v12 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return v4;
}
