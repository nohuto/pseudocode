/*
 * XREFs of ?EnsureNoiseSurfaceBrush@CAccentAcrylicBlurBehind@@AEAAJXZ
 * Callers:
 *     ?EnsureAcrylicBrushForAccent@CAccentAcrylicBlurBehind@@AEAAJKPEBN@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$As@UICompositionBrush@Composition@UI@Windows@@@?$ComPtr@UICompositionSurfaceBrush@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositionBrush@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@?$ComPtr@UICompositionDrawingSurface@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UICompositionSurface@Composition@UI@Windows@@@?$ComPtr@UICompositionDrawingSurface@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositionSurface@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UICompositor@Composition@UI@Windows@@@?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositor@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CAccentAcrylicBlurBehind::EnsureNoiseSurfaceBrush(CAccentAcrylicBlurBehind *this)
{
  DWORD v2; // ebx
  __int64 *v3; // r14
  HMODULE ModuleHandleW; // rdi
  HRSRC ResourceW; // rbx
  HGLOBAL Resource; // rax
  LPVOID v7; // rsi
  DWORD v8; // r12d
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD, __int64, __int64 *); // rbx
  signed __int32 v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rsi
  signed __int32 v17; // eax
  __int64 (__fastcall *v18)(__int64, __int64 *); // rbx
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  __int64 (__fastcall *v21)(__int64, __int64, __int64, __int64 *); // rbx
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  __int64 (__fastcall ****v24)(_QWORD, GUID *, __int64 *); // r12
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  const struct CSecondaryWindowRepresentation *v27; // rdx
  CIconicAnimatedVisual *v28; // rcx
  __int64 v29; // rsi
  int v30; // eax
  __int64 v31; // r15
  __int64 (__fastcall *v32)(__int64, unsigned __int64, __int64); // rbx
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  signed __int32 v35; // eax
  signed __int32 v36; // eax
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, _QWORD, GUID *, __int64 *, _QWORD *); // r15
  __int64 *v39; // rax
  signed __int32 v40; // eax
  __int64 v41; // rbx
  signed __int32 v42; // eax
  signed __int32 v43; // eax
  signed __int32 v44; // eax
  signed __int32 v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, __int64, _QWORD); // rsi
  signed __int32 v48; // eax
  signed __int32 v49; // eax
  signed __int32 v50; // eax
  __int64 v51; // rcx
  __int64 v53; // [rsp+48h] [rbp-79h] BYREF
  __int64 v54; // [rsp+50h] [rbp-71h] BYREF
  __int64 v55; // [rsp+58h] [rbp-69h] BYREF
  __int64 v56; // [rsp+60h] [rbp-61h] BYREF
  __int64 v57; // [rsp+68h] [rbp-59h] BYREF
  __int64 v58; // [rsp+70h] [rbp-51h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-49h] BYREF
  __int64 v60; // [rsp+80h] [rbp-41h] BYREF
  __int64 v61; // [rsp+88h] [rbp-39h] BYREF
  __int64 v62; // [rsp+90h] [rbp-31h] BYREF
  __int64 (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-29h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-21h] BYREF
  int v65; // [rsp+A8h] [rbp-19h] BYREF
  int v66; // [rsp+ACh] [rbp-15h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-11h] BYREF
  _QWORD v68[2]; // [rsp+B8h] [rbp-9h] BYREF
  int v69; // [rsp+C8h] [rbp+7h]
  int v70; // [rsp+CCh] [rbp+Bh]
  float v71; // [rsp+D0h] [rbp+Fh]
  float v72; // [rsp+D4h] [rbp+13h]
  float v73[4]; // [rsp+D8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = 0;
  v3 = (__int64 *)((char *)this + 288);
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>((_QWORD *)this + 36) )
  {
    ModuleHandleW = GetModuleHandleW(L"Windows.UI.Xaml.Controls.dll");
    ResourceW = FindResourceW(ModuleHandleW, (LPCWSTR)0x7D0, (LPCWSTR)0xA);
    Resource = LoadResource(ModuleHandleW, ResourceW);
    v7 = LockResource(Resource);
    v8 = SizeofResource(ModuleHandleW, ResourceW);
    v9 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
    v68[1] = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v53 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
    v11 = v10(v9, &v53);
    v2 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x559u, 0LL);
      v51 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v53 + 128LL))(v53, v7, v8);
      v2 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x55Au, 0LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      else
      {
        v54 = 0LL;
        v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v9 + 32LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
        v14 = v13(v9, v53, 0LL, 1LL, &v54);
        v2 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x55Du, 0LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
          if ( v9 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        else
        {
          v56 = 0LL;
          v15 = v54;
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v54 + 104LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
          v17 = v16(v15, 0LL, &v56);
          v2 = v17;
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x560u, 0LL);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
            if ( v9 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          else
          {
            v55 = 0LL;
            v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
            v19 = v18(v9, &v55);
            v2 = v19;
            if ( v19 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x563u, 0LL);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
              if ( v9 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
              }
            }
            else
            {
              v20 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v55 + 64LL))(
                      v55,
                      v56,
                      &GUID_WICPixelFormat32bppPBGRA,
                      0LL,
                      0LL,
                      0LL,
                      1);
              v2 = v20;
              if ( v20 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x564u, 0LL);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                if ( v9 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                }
              }
              else
              {
                v57 = 0LL;
                v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v9 + 144LL);
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                v22 = v21(v9, v55, 2LL, &v57);
                v2 = v22;
                if ( v22 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0x567u, 0LL);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                  if ( v9 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                }
                else
                {
                  v65 = 0;
                  v66 = 0;
                  v23 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v57 + 24LL))(v57, &v65, &v66);
                  v2 = v23;
                  if ( v23 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x56Cu, 0LL);
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                    if ( v9 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                    }
                  }
                  else
                  {
                    v58 = 0LL;
                    v24 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 248);
                    v25 = Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner>::As<IDCompositionDesktopDevicePartner>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31,
                            &v58);
                    v2 = v25;
                    if ( v25 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x570u, 0LL);
                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                      if ( v9 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                      }
                    }
                    else
                    {
                      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v58 + 256LL))(v58, 0LL);
                      v2 = v26;
                      if ( v26 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0x571u, 0LL);
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                        if ( v9 )
                        {
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                        }
                      }
                      else
                      {
                        v29 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
                        CIconicAnimatedVisual::OnSizeChanged(v28, v27);
                        v30 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated((CGraphicsDeviceManager *)v29);
                        v2 = v30;
                        if ( v30 >= 0 )
                        {
                          v31 = *(_QWORD *)(v29 + 48);
                          v59 = 0LL;
                          v32 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v31 + 48LL);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                          v33 = 0LL;
                          v33.m128_f32[0] = (float)v65;
                          v34 = 0LL;
                          v34.m128_f32[0] = (float)v66;
                          v35 = v32(v31, _mm_unpacklo_ps(v33, v34).m128_u64[0], 87LL);
                          v2 = v35;
                          if ( v35 < 0 )
                          {
                            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x57Bu, 0LL);
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                            if ( v9 )
                            {
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                            }
                          }
                          else
                          {
                            v61 = 0LL;
                            v36 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionDrawingSurface>::As<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(
                                    &v59,
                                    &v61);
                            v2 = v36;
                            if ( v36 < 0 )
                            {
                              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0x57Eu, 0LL);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                              if ( v9 )
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                              }
                            }
                            else
                            {
                              v60 = 0LL;
                              v68[0] = 0LL;
                              v37 = v61;
                              v38 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, _QWORD *))(*(_QWORD *)v61 + 24LL);
                              v39 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>(&v60);
                              v40 = v38(v37, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, v39, v68);
                              v2 = v40;
                              if ( v40 < 0 )
                              {
                                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v40, 0x583u, 0LL);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                if ( v9 )
                                {
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                }
                              }
                              else
                              {
                                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v29 + 24) + 32LL))(*(_QWORD *)(v29 + 24));
                                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v29 + 64) + 24LL))(*(_QWORD *)(v29 + 64));
                                v62 = 0LL;
                                v41 = v60;
                                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                v42 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 40LL))(
                                        v41,
                                        v57,
                                        0LL,
                                        &v62);
                                v2 = v42;
                                if ( v42 < 0 )
                                {
                                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v42, 0x588u, 0LL);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                  if ( v9 )
                                  {
                                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                  }
                                }
                                else
                                {
                                  v73[0] = (float)SLODWORD(v68[0]);
                                  v73[1] = (float)SHIDWORD(v68[0]);
                                  v73[2] = (float)SLODWORD(v68[0]) + (float)v65;
                                  v73[3] = (float)SHIDWORD(v68[0]) + (float)v66;
                                  v69 = 0;
                                  v70 = 0;
                                  v71 = (float)v65;
                                  v72 = (float)v66;
                                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v60 + 624LL))(v60, 1LL);
                                  (*(void (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v60 + 208LL))(
                                    v60,
                                    v62,
                                    v73);
                                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v29 + 64) + 32LL))(*(_QWORD *)(v29 + 64));
                                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v29 + 24) + 40LL))(*(_QWORD *)(v29 + 24));
                                  v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v61 + 32LL))(v61);
                                  v2 = v43;
                                  if ( v43 < 0 )
                                  {
                                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v43, 0x59Eu, 0LL);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                    if ( v9 )
                                    {
                                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                    }
                                  }
                                  else
                                  {
                                    v64 = 0LL;
                                    v44 = Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner>::As<Windows::UI::Composition::ICompositor>(
                                            v24,
                                            &v64);
                                    v2 = v44;
                                    if ( v44 < 0 )
                                    {
                                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v44, 0x5A1u, 0LL);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                      if ( v9 )
                                      {
                                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                      }
                                    }
                                    else
                                    {
                                      v67 = 0LL;
                                      v45 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionDrawingSurface>::As<Windows::UI::Composition::ICompositionSurface>(
                                              &v59,
                                              &v67);
                                      v2 = v45;
                                      if ( v45 < 0 )
                                      {
                                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v45, 0x5A5u, 0LL);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v67);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                        if ( v9 )
                                        {
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                        }
                                      }
                                      else
                                      {
                                        v63 = 0LL;
                                        v46 = v64;
                                        v47 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v64 + 192LL);
                                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v63);
                                        v48 = v47(v46, v67, &v63);
                                        v2 = v48;
                                        if ( v48 < 0 )
                                        {
                                          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x5A9u, 0LL);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v63);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v67);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                          if ( v9 )
                                          {
                                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                          }
                                        }
                                        else
                                        {
                                          v49 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v63)[11])(
                                                  v63,
                                                  0LL);
                                          v2 = v49;
                                          if ( v49 < 0 )
                                          {
                                            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v49, 0x5AAu, 0LL);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v63);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v67);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                            if ( v9 )
                                            {
                                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                            }
                                          }
                                          else
                                          {
                                            v50 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionSurfaceBrush>::As<Windows::UI::Composition::ICompositionBrush>(
                                                    &v63,
                                                    v3);
                                            v2 = v50;
                                            if ( v50 < 0 )
                                            {
                                              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v50, 0x5ADu, 0LL);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v63);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v67);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                              if ( v9 )
                                              {
                                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                              }
                                            }
                                            else
                                            {
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v63);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v67);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v64);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v62);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v60);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v61);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                                              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                                              if ( v9 )
                                              {
                                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            93LL,
                            (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
                            (const char *)(unsigned int)v30);
                          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x575u, 0LL);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v55);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v54);
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v53);
                          if ( v9 )
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
