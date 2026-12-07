/*
 * XREFs of ?Present@CCaptureRenderTarget@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@UFlipPropertyItem@@@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAPEAUFlipPropertyItem@@QEAU2@$$QEAU2@@Z
 *     ?GetCurrentFrameBuffer@CCaptureRenderTarget@@IEAAPEAUIDXGIResource@@XZ
 *     ?GetD3DDeviceNoRef@CCaptureRenderTarget@@IEAAPEAVCD3DDevice@@XZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?push_back@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@QEAAX$$QEAUFlipPropertyItem@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCaptureRenderTarget::Present(CComposition **this)
{
  int v2; // edi
  struct CD3DDevice *D3DDeviceNoRef; // r14
  CComposition *v5; // rcx
  unsigned __int64 FrameTargetTime; // rax
  int v7; // ecx
  CComposition *v8; // rax
  CComposition *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  signed __int32 v13; // eax
  CComposition *v14; // rdx
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  CComposition *v17; // rax
  CComposition *v18; // rcx
  CComposition *v19; // rax
  unsigned __int64 *v20; // rcx
  int v21; // eax
  unsigned __int32 v22; // [rsp+58h] [rbp-39h] BYREF
  __int128 v23; // [rsp+60h] [rbp-31h] BYREF
  __int64 v24; // [rsp+70h] [rbp-21h]
  __int128 v25; // [rsp+78h] [rbp-19h] BYREF
  __int64 v26; // [rsp+88h] [rbp-9h]
  unsigned __int64 *v27; // [rsp+90h] [rbp-1h]
  unsigned __int64 v28; // [rsp+98h] [rbp+7h] BYREF
  int v29; // [rsp+A0h] [rbp+Fh]
  int v30; // [rsp+A4h] [rbp+13h]
  __int64 v31; // [rsp+A8h] [rbp+17h]
  int v32; // [rsp+B0h] [rbp+1Fh]
  int v33; // [rsp+B4h] [rbp+23h]
  int v34; // [rsp+B8h] [rbp+27h]
  int v35; // [rsp+BCh] [rbp+2Bh]
  CComposition *v36; // [rsp+C0h] [rbp+2Fh]

  v2 = 0;
  v22 = 0;
  D3DDeviceNoRef = CCaptureRenderTarget::GetD3DDeviceNoRef((CCaptureRenderTarget *)this);
  if ( D3DDeviceNoRef && CCaptureRenderTarget::GetCurrentFrameBuffer((CCaptureRenderTarget *)this) )
  {
    v5 = this[3];
    v23 = 0LL;
    *((_BYTE *)this + 2689) = 0;
    v24 = 0LL;
    v35 = 0;
    FrameTargetTime = CComposition::GetFrameTargetTime(v5);
    v7 = *((_DWORD *)this + 44);
    v28 = FrameTargetTime;
    v29 = *((_DWORD *)this + 30);
    v30 = *((_DWORD *)this + 31);
    v33 = *((_DWORD *)this + 728);
    v34 = *((_DWORD *)this + 729);
    v36 = this[392];
    v31 = 0LL;
    v32 = 0;
    if ( v7 == 2 )
    {
      HIDWORD(v31) = 1;
    }
    v26 = 48LL;
    v27 = &v28;
    v25 = xmmword_18035F6D0;
    std::vector<FlipPropertyItem>::_Emplace_reallocate<FlipPropertyItem>(&v23, 0LL, &v25);
    v8 = this[98];
    if ( v8 )
    {
      **(_DWORD **)v8 = 0;
    }
    if ( *((_DWORD *)this + 44) )
    {
      v18 = this[385];
      v19 = this[386];
      if ( v18 != v19 )
      {
        v27 = (unsigned __int64 *)this[385];
        LODWORD(v31) = (v19 - v18) >> 4;
        v26 = (unsigned int)(16 * v31);
        v25 = xmmword_1803D6F88;
        std::vector<FlipPropertyItem>::push_back(&v23, &v25);
      }
    }
    v9 = this[340];
    if ( v9 )
    {
      v10 = *((_QWORD *)v9 + 16);
      v11 = *((_QWORD *)v9 + 17);
      if ( v10 != v11 )
      {
        v32 = (v11 - v10) >> 5;
        v20 = (unsigned __int64 *)*((_QWORD *)v9 + 16);
        v21 = *((_QWORD *)v9 + 17) - (_DWORD)v20;
        v27 = v20;
        v26 = v21 & 0xFFFFFFE0;
        v25 = xmmword_1803D6F78;
        std::vector<FlipPropertyItem>::push_back(&v23, &v25);
      }
    }
    v12 = (_QWORD *)v23;
    v13 = (*(__int64 (__fastcall **)(CComposition *, _QWORD, __int64, _QWORD))(*(_QWORD *)this[374] + 24LL))(
            this[374],
            *((_QWORD *)this[379] + *((unsigned int *)this + 738)),
            (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 5,
            v23);
    v22 = v13;
    v2 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x3CFu, 0LL);
    }
    else
    {
      v14 = this[370];
      this[371] = (CComposition *)((char *)this[371] + 1);
      *((_BYTE *)D3DDeviceNoRef + 1755) = 0;
      v15 = (*(__int64 (__fastcall **)(_QWORD, CComposition *))(**((_QWORD **)D3DDeviceNoRef + 28) + 152LL))(
              *((_QWORD *)D3DDeviceNoRef + 28),
              v14);
      v22 = v15;
      v2 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x3D3u, 0LL);
      }
      else
      {
        v16 = (*(__int64 (__fastcall **)(CComposition *, CComposition *, CComposition *, _QWORD, _BYTE, _DWORD, _QWORD, _QWORD))(*(_QWORD *)this[373] + 72LL))(
                this[373],
                this[370],
                this[371],
                0LL,
                0,
                0,
                0LL,
                0LL);
        v22 = v16;
        v2 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x3DDu, 0LL);
        }
      }
    }
    if ( v12 )
    {
      std::_Deallocate<16,0>(v12, (v24 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFE0uLL);
    }
  }
  if ( CCaptureRenderTarget::GetCurrentFrameBuffer((CCaptureRenderTarget *)this) )
  {
    v17 = *this;
    *((_DWORD *)this + 738) = -1;
    (*((void (**)(void))v17 + 33))();
  }
  if ( v2 < 0 )
  {
    TranslateDXGIorD3DErrorInContext(v2, 0, &v22);
    return v22;
  }
  return (unsigned int)v2;
}
