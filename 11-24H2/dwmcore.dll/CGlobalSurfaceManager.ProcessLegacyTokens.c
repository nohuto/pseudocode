/*
 * XREFs of ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 * Callers:
 *     ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr_t@V?$CWeakReference@VCGdiSpriteBitmap@@@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AddUnclaimedToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 *     ?RemoveAt@?$DynArray@URoudTripRequestTracker@CComposition@@$0A@@@QEAAJI@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CGlobalSurfaceManager::ProcessLegacyTokens(
        CGlobalSurfaceManager *this,
        __int64 a2,
        unsigned int *a3)
{
  int v3; // r12d
  __int64 **v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rdi
  __int64 *v8; // r14
  __int64 *v9; // rsi
  CDxHandleBitmapRealization **v10; // r15
  CDxHandleBitmapRealization **v11; // rdi
  signed __int32 v12; // ebx
  int v13; // edi
  ULONGLONG v14; // rcx
  int FrameLegacyTokens; // eax
  unsigned int *v16; // r8
  unsigned int v17; // r15d
  unsigned int v18; // eax
  __int64 v19; // r14
  unsigned int j; // edi
  signed __int32 v22; // eax
  ULONGLONG v23; // rcx
  int v24; // eax
  unsigned int i; // edi
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // r15d
  signed __int32 v29; // eax
  bool v30; // r14
  signed __int32 v31; // eax
  signed __int32 v32; // eax
  CGdiSpriteBitmap *TargetResource; // rax
  bool v34[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v35; // [rsp+3Ch] [rbp-CCh] BYREF
  int v36; // [rsp+40h] [rbp-C8h] BYREF
  int v37; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v39[3]; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+78h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR *v42; // [rsp+98h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR *v44; // [rsp+A8h] [rbp-60h]
  __int64 v45; // [rsp+B0h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+B8h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+C8h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v49; // [rsp+E8h] [rbp-20h]
  __int64 v50; // [rsp+F0h] [rbp-18h]
  int *v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]

  v3 = 0;
  v35 = 0;
  v37 = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSPRESENTHISTORY_Start,
      (__int64)a3,
      1u,
      &v47);
  }
  v5 = (__int64 **)((char *)this + 384);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  *(_OWORD *)&v39[1] = 0LL;
  if ( &v39[1] == (_QWORD *)((char *)this + 384) )
  {
    v10 = (CDxHandleBitmapRealization **)v39[2];
    v9 = (__int64 *)v39[1];
  }
  else
  {
    v7 = *v5;
    *v5 = 0LL;
    v9 = v7;
    v8 = (__int64 *)*((_QWORD *)this + 49);
    *((_QWORD *)this + 49) = 0LL;
    v10 = (CDxHandleBitmapRealization **)v8;
    v6 = *((_QWORD *)this + 50);
    *((_QWORD *)this + 50) = 0LL;
  }
  for ( ; v7 != v8; ++v7 )
  {
    TargetResource = (CGdiSpriteBitmap *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(*v7);
    if ( TargetResource )
    {
      *((_BYTE *)TargetResource + 153) = 1;
      CGdiSpriteBitmap::EnsureBitmapRealization(TargetResource);
    }
  }
  if ( v9 )
  {
    v11 = (CDxHandleBitmapRealization **)v9;
    if ( v9 != (__int64 *)v10 )
    {
      do
      {
        wil::com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>::~com_ptr_t<CWeakReference<CGdiSpriteBitmap>,wil::err_returncode_policy>(v11++);
      }
      while ( v11 != v10 );
    }
    std::_Deallocate<16,0>(v9, (v6 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  v12 = 0;
  if ( !*((_DWORD *)this + 70) )
  {
    goto LABEL_10;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"^",
      (__int64)a3,
      1u,
      &v46);
  }
  for ( i = 0; i < *((_DWORD *)this + 70); ++i )
  {
    v26 = *((_QWORD *)this + 32);
    v34[0] = 0;
    ++*(_DWORD *)(v26 + 16LL * i);
    v27 = *((_QWORD *)this + 32);
    v28 = *(_DWORD *)(v27 + 16LL * i);
    v40.Ptr = *(_QWORD *)(v27 + 16LL * i + 8);
    v29 = CLegacySurfaceManager::ProcessToken(
            (CGlobalSurfaceManager *)((char *)this + 152),
            (const struct _D3DKMT_PRESENTHISTORYTOKEN *)v40.Ptr,
            a3,
            v34);
    v12 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x110u, 0LL);
      break;
    }
    v30 = v34[0];
    if ( v34[0] || v28 > 0x64 )
    {
      v31 = DynArray<CComposition::RoudTripRequestTracker,0>::RemoveAt((__int64 *)this + 32, i);
      v12 = v31;
      if ( v31 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x118u, 0LL);
        break;
      }
      operator delete((void *)v40.Ptr);
      if ( !v30 )
      {
        ++*((_DWORD *)this + 63);
      }
      --i;
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"_",
      (__int64)a3,
      1u,
      &v40);
  }
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xF0u, 0LL);
    v17 = 0;
  }
  else
  {
LABEL_10:
    v13 = 0;
    v14 = 0LL;
    if ( g_pComposition )
    {
      v14 = *((_QWORD *)g_pComposition + 116);
    }
    v46.Ptr = v14;
    FrameLegacyTokens = NtDCompositionGetFrameLegacyTokens((__int64)&v46, (__int64)&v35, (__int64)&v37);
    if ( FrameLegacyTokens < 0 )
    {
      v13 = FrameLegacyTokens | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, FrameLegacyTokens | 0x10000000, 0x1Du, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v38 = v35;
      LODWORD(v39[0]) = v13;
      v49 = v39;
      v50 = 4LL;
      v51 = (int *)&v38;
      v52 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSPRESENTHISTORY_GetPresentHistory,
        (__int64)v16,
        3u,
        &v48);
    }
    v17 = 0;
    while ( 1 )
    {
      *((_DWORD *)this + 62) = v13;
      if ( v13 < 0 )
      {
        break;
      }
      v18 = v35;
      v3 += v35;
      v19 = *((_QWORD *)this + 13);
      for ( j = 0; j < v18; ++j )
      {
        v34[0] = 0;
        v22 = CLegacySurfaceManager::ProcessToken(
                (CGlobalSurfaceManager *)((char *)this + 152),
                (const struct _D3DKMT_PRESENTHISTORYTOKEN *)v19,
                v16,
                v34);
        v12 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x103u, 0LL);
          goto LABEL_21;
        }
        if ( !v34[0] )
        {
          v32 = CLegacySurfaceManager::AddUnclaimedToken(
                  (CGlobalSurfaceManager *)((char *)this + 152),
                  (const struct _D3DKMT_PRESENTHISTORYTOKEN *)v19);
          v12 = v32;
          if ( v32 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x108u, 0LL);
            goto LABEL_21;
          }
        }
        v19 += *(unsigned int *)(v19 + 4);
        v18 = v35;
      }
      if ( !v37 )
      {
        break;
      }
      ++v17;
      v13 = 0;
      v23 = 0LL;
      if ( g_pComposition )
      {
        v23 = *((_QWORD *)g_pComposition + 116);
      }
      v47.Ptr = v23;
      v24 = NtDCompositionGetFrameLegacyTokens((__int64)&v47, (__int64)&v35, (__int64)&v37);
      if ( v24 < 0 )
      {
        v13 = v24 | 0x10000000;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24 | 0x10000000, 0x1Du, 0LL);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        LODWORD(v40.Ptr) = v35;
        v36 = v13;
        v42 = (_EVENT_DATA_DESCRIPTOR *)&v36;
        v43 = 4LL;
        v44 = &v40;
        v45 = 4LL;
        McGenEventWrite_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSPRESENTHISTORY_GetPresentHistory,
          (__int64)v16,
          3u,
          &v41);
      }
    }
  }
LABEL_21:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v38 = v17;
    v42 = &v40;
    LODWORD(v40.Ptr) = v3;
    v44 = (_EVENT_DATA_DESCRIPTOR *)&v38;
    v43 = 4LL;
    v45 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"A",
      (__int64)v16,
      3u,
      &v41);
  }
  dword_18044DCDC += v3;
  return (unsigned int)v12;
}
