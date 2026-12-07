/*
 * XREFs of ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 * Callers:
 *     ?Present@CConversionSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveCheckForLeakedDWMSwapChain@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnpinForNoFlip@@@details@wil@@QEAA_NXZ
 *     ?CheckForLeakedDWMSwapChain@CD3DDevice@@CAXPEAUIDXGISwapChainDWM1@@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyNoSequencePresent@CD3DDevice@@QEAAXU_LUID@@I@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CLegacySwapChain::Present(__int64 a1, unsigned int a2, int a3, __int64 *a4, unsigned int a5)
{
  char v6; // r13
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rsi
  DWORD v10; // r14d
  struct IDXGISwapChainDWM1 *v11; // rdx
  int v12; // edi
  int v13; // r12d
  __int64 v14; // r8
  signed __int32 v16; // eax
  int v17; // eax
  int v18; // ecx
  signed __int32 v19; // r9d
  unsigned int v20[2]; // [rsp+20h] [rbp-A1h]
  int v21[4]; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-51h] BYREF
  struct IDXGISwapChainDWM1 *v23; // [rsp+78h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+80h] [rbp-41h] BYREF
  unsigned int *v25; // [rsp+90h] [rbp-31h]
  __int64 v26; // [rsp+98h] [rbp-29h]
  int *v27; // [rsp+A0h] [rbp-21h]
  __int64 v28; // [rsp+A8h] [rbp-19h]
  struct IDXGISwapChainDWM1 **v29; // [rsp+B0h] [rbp-11h]
  __int64 v30; // [rsp+B8h] [rbp-9h]

  v21[0] = a3;
  v22 = a2;
  if ( (a3 & 2) != 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnpinForNoFlip>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UnpinForNoFlip>::GetImpl'::`2'::impl) )
    {
      CD3DDevice::NotifyNoSequencePresent(*(CD3DDevice **)(a1 + 40), *(struct _LUID *)(a1 + 52), *(_DWORD *)(a1 + 48));
    }
    v6 = 1;
    v7 = 0LL;
    LODWORD(v8) = 0;
  }
  else
  {
    v6 = 0;
    v7 = *a4;
    v8 = (a4[1] - *a4) >> 4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
    if ( !(_DWORD)v8 )
    {
      v7 = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 40);
  v10 = -2003304307;
  v11 = *(struct IDXGISwapChainDWM1 **)(a1 + 264);
  v23 = v11;
  if ( *(_DWORD *)(v9 + 1112) )
  {
    v12 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x35Eu, 0LL);
LABEL_6:
    v13 = v21[0];
    goto LABEL_7;
  }
  *(_QWORD *)v20 = v7;
  v13 = v21[0];
  v16 = (*(__int64 (__fastcall **)(_QWORD, struct IDXGISwapChainDWM1 *, _QWORD, _QWORD, unsigned int *, _DWORD, _QWORD, _DWORD, _QWORD, unsigned int))(**(_QWORD **)(v9 + 224) + 104LL))(
          *(_QWORD *)(v9 + 224),
          v11,
          v22,
          (unsigned int)v21[0],
          *(unsigned int **)v20,
          v8,
          0LL,
          0,
          0LL,
          a5);
  v12 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x368u, 0LL);
  }
  else
  {
    *(_QWORD *)(v9 + 1736) = GetCurrentFrameId();
    *(_BYTE *)(v9 + 1755) = 0;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveCheckForLeakedDWMSwapChain>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_RemoveCheckForLeakedDWMSwapChain>::GetImpl'::`2'::impl) )
    {
      if ( v12 == 142213121 )
      {
        CD3DDevice::CheckForLeakedDWMSwapChain(v23);
      }
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( *(_DWORD *)(v9 + 1112)
    || v12 != -2005532292 && v12 != -2147024882 && v12 != -2005270523
    || !*(_DWORD *)(v9 + 448) )
  {
LABEL_11:
    if ( v12 >= 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  if ( v12 != -2005270523 )
  {
LABEL_33:
    CD2DContext::TempDisableHardwareProtection((CD2DContext *)(v9 + 16));
    goto LABEL_11;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 552) + 312LL))(*(_QWORD *)(v9 + 552));
  v18 = *(_DWORD *)(v9 + 1112);
  if ( v17 == -2005270480 )
  {
    if ( !v18 )
    {
      *(_DWORD *)(v9 + 1112) = -2005270480;
    }
    goto LABEL_33;
  }
  if ( !v18 )
  {
    *(_DWORD *)(v9 + 1112) = -2005270523;
  }
LABEL_22:
  if ( *(_DWORD *)(v9 + 1112) )
  {
LABEL_23:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x2A8u, 0LL);
    return v10;
  }
LABEL_12:
  v21[0] = 0;
  if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v12, 1, v21) )
  {
    v19 = v21[0];
    if ( v21[0] == -2003304307 )
    {
      if ( v12 >= 0 )
      {
        v12 = -2003304307;
      }
      if ( !*(_DWORD *)(v9 + 1112) )
      {
        *(_DWORD *)(v9 + 1112) = v12;
      }
    }
    v12 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xAE0u, 0LL);
    }
  }
  v10 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_23;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v22 = a5;
    LODWORD(v23) = v13;
    v21[0] = 0;
    v25 = &v22;
    v27 = v21;
    v29 = &v23;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_PRESENT,
      v14,
      4u,
      &v24);
  }
  CLegacySwapChain::PostPresent((CLegacySwapChain *)(a1 - 24), v6, v12 == 142213121);
  return v10;
}
