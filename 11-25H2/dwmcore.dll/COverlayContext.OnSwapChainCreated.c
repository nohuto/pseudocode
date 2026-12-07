/*
 * XREFs of ?OnSwapChainCreated@COverlayContext@@QEAAXXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CKMAdapterHandle@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMIntelDriverVersionCheck@@@details@wil@@QEAA_NXZ
 *     ?Initialize@CKMAdapterHandle@@QEAAJU_LUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::OnSwapChainCreated(COverlayContext *this)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rtt
  __int64 v9; // rcx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rsi
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // r14
  __int64 v12; // rcx
  char v13; // al
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  _DWORD *v18; // rax
  unsigned int v19; // ecx
  char v20; // al
  unsigned __int64 v21; // rax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // cx
  bool v24; // cc
  __int64 v25; // rax
  struct _LUID *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  _DWORD v29[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 *v30; // [rsp+28h] [rbp-18h]
  __int64 v31; // [rsp+30h] [rbp-10h]
  int v32; // [rsp+80h] [rbp+40h] BYREF
  __int64 v33; // [rsp+88h] [rbp+48h] BYREF
  __int64 v34; // [rsp+90h] [rbp+50h] BYREF
  unsigned int v35; // [rsp+98h] [rbp+58h] BYREF
  unsigned int v36; // [rsp+9Ch] [rbp+5Ch]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 280LL))(*(_QWORD *)this);
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  *((_QWORD *)this + 2441) = 0LL;
  *((_QWORD *)this + 2440) = 0LL;
  v4 = *(_QWORD *)this + 8LL;
  *((_BYTE *)this + 19560) = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 40LL))(v4, &v35);
  v6 = v35 * (unsigned __int64)v36;
  *((_QWORD *)this + 2444) = v6;
  if ( CCommonRegistryData::GameAreaScreenRatio )
  {
    v8 = v6;
    v7 = v6 / (unsigned int)CCommonRegistryData::GameAreaScreenRatio;
    v5 = v8 % (unsigned int)CCommonRegistryData::GameAreaScreenRatio;
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)this + 2444) = v7;
  v9 = *(_QWORD *)this;
  v34 = 0LL;
  v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 280LL))(
                                                           v9,
                                                           v5);
  v11 = **v10;
  if ( v34 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( v11(v10, &GUID_cf12c0b8_aae0_4ef0_b8e3_97cd3b4d6f91, &v34) >= 0 )
  {
    *((_BYTE *)this + 19561) = 1;
    v13 = 0;
  }
  else
  {
    v12 = *(_QWORD *)this;
    *((_BYTE *)this + 19561) = 0;
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 272LL))(v12);
  }
  *((_BYTE *)this + 19573) = v13;
  v14 = *(_DWORD *)(v3 + 620);
  v15 = 32902LL;
  *((_DWORD *)this + 4876) = v14;
  *(_WORD *)((char *)this + 19563) = 0;
  v16 = *(unsigned int *)(v3 + 896);
  if ( (_DWORD)v16 == 4098 )
  {
    v16 = 0x20000055F00000LL;
    v17 = v14;
    if ( *(__int64 *)(v3 + 624) < 0x20000055F00000LL )
    {
      *((_BYTE *)this + 19563) = 1;
    }
  }
  else if ( (_DWORD)v16 == 32902 )
  {
    if ( *(__int64 *)(v3 + 624) <= 0x140013000F112DLL )
    {
      *((_BYTE *)this + 19562) = 1;
    }
    v16 = *(unsigned int *)(v3 + 900);
    v18 = &`IsIntelFullDesktopClipRequired'::`2'::s_deviceIds;
    v19 = 0;
    while ( (_DWORD)v16 != *v18 )
    {
      ++v19;
      ++v18;
      if ( v19 >= 0x2B )
      {
        v20 = 0;
        goto LABEL_23;
      }
    }
    v20 = 1;
LABEL_23:
    *((_BYTE *)this + 19564) = v20;
    v17 = *((_DWORD *)this + 4876);
  }
  else
  {
    v17 = v14;
    if ( (_DWORD)v16 == 1297040209 )
    {
      if ( *(_DWORD *)(v3 + 900) == 1177957426 && *(__int64 *)(v3 + 624) <= 0xB001204360026LL )
      {
        *((_BYTE *)this + 19565) = 1;
      }
      v17 = v14;
    }
  }
  if ( CCommonRegistryData::m_customRefreshRateMode == 1 && v17 >= 2200 )
  {
    if ( *(_DWORD *)(v3 + 896) == 32902 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMIntelDriverVersionCheck>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMIntelDriverVersionCheck>::GetImpl'::`2'::impl) )
      {
        LOWORD(v21) = *(_WORD *)(v3 + 624);
LABEL_33:
        v22 = v21 - 7011;
        v23 = 313;
        goto LABEL_34;
      }
      v21 = *(_QWORD *)(v3 + 624);
      v15 = HIWORD(v21);
      v16 = v21 >> 16;
      if ( HIWORD(v21) == 25 )
      {
        if ( WORD2(v21) == 20 && WORD1(v21) == 100 )
        {
          goto LABEL_33;
        }
      }
      else if ( HIWORD(v21) == 26 && WORD2(v21) == 20 && WORD1(v21) == 100 )
      {
        v22 = v21 - 7156;
        v23 = 168;
LABEL_34:
        if ( v22 <= v23 )
        {
          goto LABEL_36;
        }
      }
    }
    *((_BYTE *)this + 19569) = 1;
  }
LABEL_36:
  v24 = *((_DWORD *)this + 4876) < 2100;
  *((_WORD *)this + 9783) = 256;
  if ( v24 )
  {
    if ( *(_DWORD *)(v3 + 896) == 4098 )
    {
      *((_BYTE *)this + 19566) = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                              v16,
                              v15) )
      {
        *((_BYTE *)this + 19567) = 0;
      }
    }
  }
  else
  {
    v25 = *(_QWORD *)v2;
    v32 = 0;
    v26 = (struct _LUID *)(*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(v25 + 216))(v2, &v33, v15);
    if ( (int)CKMAdapterHandle::Initialize((CKMAdapterHandle *)&v32, *v26) >= 0 )
    {
      v29[0] = v32;
      v30 = &v33;
      v33 = 0LL;
      v31 = 8LL;
      v29[1] = 74;
      if ( (int)D3DKMTQueryAdapterInfo((__int64)v29) >= 0 )
      {
        *((_BYTE *)this + 19566) = (v33 & 2) != 0;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                                v27,
                                v28) )
        {
          *((_BYTE *)this + 19567) = (v33 & 4) == 0;
        }
      }
    }
    CKMAdapterHandle::~CKMAdapterHandle((CKMAdapterHandle *)&v32);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v34);
}
