/*
 * XREFs of ?Present@CCaptureRenderTarget@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBUFlipPropertyItem@@@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAPEAUFlipPropertyItem@@QEAU2@AEBU2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_WindowExclusionBackport@@@details@wil@@QEAA_NXZ
 *     ?GetCurrentFrameBuffer@CCaptureRenderTarget@@IEAAPEAUIDXGIResource@@XZ
 *     ?GetD3DDeviceNoRef@CCaptureRenderTarget@@IEAAPEAVCD3DDevice@@XZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::Present(CComposition **this)
{
  int v2; // edi
  struct CD3DDevice *D3DDeviceNoRef; // rsi
  CComposition *v4; // rcx
  __int64 v5; // rdx
  _OWORD *v6; // r11
  CComposition *v7; // rax
  CComposition *v8; // rax
  CComposition *v9; // rcx
  CComposition *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  signed __int32 v15; // eax
  CComposition *v16; // r8
  CComposition *v17; // rdx
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  CComposition *v20; // rax
  int v21; // ecx
  __int128 v23; // [rsp+50h] [rbp-29h] BYREF
  _OWORD *v24; // [rsp+60h] [rbp-19h]
  __int128 v25; // [rsp+68h] [rbp-11h] BYREF
  __int128 v26; // [rsp+78h] [rbp-1h]
  unsigned __int64 FrameTargetTime; // [rsp+88h] [rbp+Fh] BYREF
  int v28; // [rsp+90h] [rbp+17h]
  int v29; // [rsp+94h] [rbp+1Bh]
  __int64 v30; // [rsp+98h] [rbp+1Fh]
  int v31; // [rsp+A0h] [rbp+27h]
  int v32; // [rsp+A4h] [rbp+2Bh]
  int v33; // [rsp+A8h] [rbp+2Fh]
  _BYTE v34[12]; // [rsp+ACh] [rbp+33h] BYREF

  v2 = 0;
  D3DDeviceNoRef = CCaptureRenderTarget::GetD3DDeviceNoRef((CCaptureRenderTarget *)this);
  if ( D3DDeviceNoRef && CCaptureRenderTarget::GetCurrentFrameBuffer((CCaptureRenderTarget *)this) )
  {
    v4 = this[3];
    v23 = 0LL;
    *((_BYTE *)this + 2361) = 0;
    v24 = 0LL;
    memset(v34, 0, sizeof(v34));
    FrameTargetTime = CComposition::GetFrameTargetTime(v4);
    v28 = *((_DWORD *)this + 30);
    v29 = *((_DWORD *)this + 31);
    v32 = *((_DWORD *)this + 647);
    v33 = *((_DWORD *)this + 648);
    v30 = 0LL;
    v31 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_WindowExclusionBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_WindowExclusionBackport>::GetImpl'::`2'::impl) )
    {
      *(_QWORD *)&v34[4] = this[354];
    }
    if ( *((_DWORD *)this + 44) == 2 )
    {
      HIDWORD(v30) = 1;
    }
    v5 = *((_QWORD *)&v23 + 1);
    *(_QWORD *)&v26 = 48LL;
    v25 = xmmword_18038A0A0;
    *((_QWORD *)&v26 + 1) = &FrameTargetTime;
    if ( *((_OWORD **)&v23 + 1) == v24 )
    {
      std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>(
        (void **)&v23,
        *((__int64 *)&v23 + 1),
        &v25);
      v6 = (_OWORD *)*((_QWORD *)&v23 + 1);
    }
    else
    {
      **((_OWORD **)&v23 + 1) = xmmword_18038A0A0;
      *(_OWORD *)(v5 + 16) = v26;
      v6 = (_OWORD *)(*((_QWORD *)&v23 + 1) + 32LL);
      *((_QWORD *)&v23 + 1) += 32LL;
    }
    v7 = this[109];
    if ( v7 )
    {
      **(_DWORD **)v7 = 0;
      v6 = (_OWORD *)*((_QWORD *)&v23 + 1);
    }
    if ( *((_DWORD *)this + 44) )
    {
      v8 = this[347];
      v9 = this[346];
      if ( v9 != v8 )
      {
        *((_QWORD *)&v26 + 1) = this[346];
        LODWORD(v30) = (v8 - v9) >> 4;
        *(_QWORD *)&v26 = (unsigned int)(16 * v30);
        v25 = xmmword_18038A090;
        if ( v6 == v24 )
        {
          std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>((void **)&v23, (__int64)v6, &v25);
          v6 = (_OWORD *)*((_QWORD *)&v23 + 1);
        }
        else
        {
          *v6 = xmmword_18038A090;
          v6[1] = v26;
          v6 = (_OWORD *)(*((_QWORD *)&v23 + 1) + 32LL);
          *((_QWORD *)&v23 + 1) += 32LL;
        }
      }
    }
    v10 = this[299];
    if ( v10 )
    {
      v11 = *((_QWORD *)v10 + 18);
      v12 = *((_QWORD *)v10 + 17);
      if ( v12 != v11 )
      {
        v31 = (v11 - v12) >> 5;
        v13 = *((_QWORD *)v10 + 17);
        v14 = *((_QWORD *)v10 + 18) - v13;
        *((_QWORD *)&v26 + 1) = v13;
        *(_QWORD *)&v26 = v14 & 0xFFFFFFE0;
        v25 = xmmword_18038A080;
        if ( v6 == v24 )
        {
          std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem const &>((void **)&v23, (__int64)v6, &v25);
          v6 = (_OWORD *)*((_QWORD *)&v23 + 1);
        }
        else
        {
          *v6 = xmmword_18038A080;
          v6[1] = v26;
          v6 = (_OWORD *)(*((_QWORD *)&v23 + 1) + 32LL);
          *((_QWORD *)&v23 + 1) += 32LL;
        }
      }
    }
    v15 = (*(__int64 (__fastcall **)(CComposition *, _QWORD, _QWORD))(*(_QWORD *)this[335] + 24LL))(
            this[335],
            *((_QWORD *)this[340] + *((unsigned int *)this + 660)),
            (unsigned int)((__int64)((__int64)v6 - v23) >> 5));
    v2 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x4F4u, 0LL);
    }
    else
    {
      this[332] = (CComposition *)((char *)this[332] + 1);
      v16 = this[332];
      v17 = this[331];
      *((_BYTE *)D3DDeviceNoRef + 1772) = 0;
      v18 = (*(__int64 (__fastcall **)(_QWORD, CComposition *, CComposition *))(**((_QWORD **)D3DDeviceNoRef + 28)
                                                                              + 152LL))(
              *((_QWORD *)D3DDeviceNoRef + 28),
              v17,
              v16);
      v2 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x4F8u, 0LL);
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(CComposition *, CComposition *, CComposition *, _QWORD, _BYTE, _DWORD, _QWORD, _QWORD))(*(_QWORD *)this[334] + 72LL))(
                this[334],
                this[331],
                this[332],
                0LL,
                0,
                0,
                0LL,
                0LL);
        v2 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x502u, 0LL);
        }
      }
    }
    if ( (_QWORD)v23 )
    {
      std::_Deallocate<16>((void *)v23, ((unsigned __int64)v24 - v23) & 0xFFFFFFFFFFFFFFE0uLL);
    }
  }
  if ( CCaptureRenderTarget::GetCurrentFrameBuffer((CCaptureRenderTarget *)this) )
  {
    v20 = *this;
    *((_DWORD *)this + 660) = -1;
    (*((void (**)(void))v20 + 34))();
  }
  if ( v2 < 0 )
  {
    if ( (unsigned int)(v2 + 2005270523) <= 0x1B )
    {
      v21 = 134217733;
      if ( _bittest(&v21, v2 + 2005270523) )
      {
        return (unsigned int)-2003304307;
      }
    }
    if ( v2 == -2003238900 )
    {
      return (unsigned int)-2003304307;
    }
    else if ( v2 == -2005270494 )
    {
      return (unsigned int)-2003304442;
    }
  }
  return (unsigned int)v2;
}
