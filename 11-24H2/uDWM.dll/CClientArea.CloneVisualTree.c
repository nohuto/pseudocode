/*
 * XREFs of ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?CreateCachedVisualImageProxy@CCompositor@@QEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?CreateRenderDataBuilder@CCompositor@@QEAAJPEAPEAUIRenderDataBuilder@@@Z
 *     ?CreateRenderDataProxy@CCompositor@@QEAAJPEAPEAVCRenderDataProxy@@@Z
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CContainerVisualProxy@@QEAAJPEBVCResourceProxy@@@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?Snapshot@CCachedVisualImageProxy@@QEAAJAEBUtagRECT@@@Z
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUD2D_RECT_F@@AEBUD2D_SIZE_F@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     ?Update@CRenderDataProxy@@QEAAJPEAUIRenderDataBuilder@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CClientArea::CloneVisualTree(__int64 a1, struct CClientArea **a2, char a3)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  struct CVisualProxy *v8; // rbx
  int v9; // edi
  struct CClientArea *v10; // rax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rax
  CCompositor *v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  int v23; // eax
  CBaseObject *v24; // rcx
  struct IRenderDataBuilder *v25; // rcx
  CBaseObject *v26; // rcx
  CBaseObject *v27; // rcx
  CBaseObject *v28; // rcx
  struct IRenderDataBuilder *v29; // rcx
  CBaseObject *v30; // rcx
  __int64 v31; // rdx
  CBaseObject *v32; // rcx
  __int64 v33; // rdx
  CBaseObject *v34; // rcx
  CBaseObject *v35; // rcx
  struct IRenderDataBuilder *v36; // rcx
  struct IRenderDataBuilder *v37; // rcx
  CBaseObject *v38; // rcx
  struct IRenderDataBuilder *v39; // rcx
  __int64 v40; // rdx
  struct IRenderDataBuilder *v41; // rcx
  CBaseObject *v42; // rcx
  struct IRenderDataBuilder *v43; // rcx
  CCachedVisualImageProxy *v44; // [rsp+40h] [rbp-29h] BYREF
  struct IRenderDataBuilder *v45; // [rsp+48h] [rbp-21h] BYREF
  CContainerVisualProxy *v46; // [rsp+50h] [rbp-19h] BYREF
  CRenderDataProxy *v47; // [rsp+58h] [rbp-11h] BYREF
  struct CClientArea *v48; // [rsp+60h] [rbp-9h] BYREF
  _DWORD v49[2]; // [rsp+68h] [rbp-1h] BYREF
  CContainerVisualProxy *v50; // [rsp+70h] [rbp+7h]
  struct tagRECT v51; // [rsp+78h] [rbp+Fh] BYREF
  _DWORD v52[4]; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  v50 = 0LL;
  if ( (a3 & 4) == 0 )
  {
    v46 = 0LL;
    v5 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v46);
    v6 = CCompositor::CreateRedirectVisualProxy(v5, &v46);
    v7 = v6;
    if ( v6 < 0 )
    {
      v33 = 135LL;
    }
    else
    {
      v6 = CRedirectVisualProxy::SetRedirectedVisual(v46, *(struct CVisualProxy **)(a1 + 16));
      v7 = v6;
      if ( v6 >= 0 )
      {
        v8 = v46;
        v50 = v46;
        goto LABEL_5;
      }
      v33 = 136LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v6);
    v30 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      goto LABEL_34;
    }
    return v7;
  }
  v51 = 0LL;
  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)(*(_QWORD *)(a1 + 144) + 24LL) + 96LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL),
    &v51);
  v51.right -= v51.left;
  v51.bottom -= v51.top;
  *(_QWORD *)&v51.left = 0LL;
  v52[0] = 0;
  v52[1] = 0;
  *(float *)&v52[2] = (float)v51.right;
  *(float *)&v52[3] = (float)v51.bottom;
  v44 = 0LL;
  v12 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v44);
  v13 = CCompositor::CreateCachedVisualImageProxy(v12, &v44);
  v7 = v13;
  if ( v13 < 0 )
  {
    v40 = 100LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v40,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_32;
  }
  v14 = *(_QWORD *)(a1 + 16);
  v49[0] = 0;
  v49[1] = 0;
  v13 = CCachedVisualImageProxy::Update((__int64)v44, (__int64)v52, (__int64)v49, 0LL, 0LL, v14, 0);
  v7 = v13;
  if ( v13 < 0 )
  {
    v40 = 106LL;
    goto LABEL_62;
  }
  v13 = CCachedVisualImageProxy::Snapshot(v44, &v51);
  v7 = v13;
  if ( v13 < 0 )
  {
    v40 = 108LL;
    goto LABEL_62;
  }
  v13 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
  v7 = v13;
  if ( v13 < 0 )
  {
    v40 = 111LL;
    goto LABEL_62;
  }
  v45 = 0LL;
  v15 = (CCompositor *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v45);
  v16 = CCompositor::CreateRenderDataBuilder(v15, &v45);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      115LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v16);
    v41 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v41 + 16LL))(v41);
    }
LABEL_32:
    v30 = v44;
    if ( v44 )
    {
      v44 = 0LL;
LABEL_34:
      CBaseObject::Release(v30);
    }
    return v7;
  }
  v17 = (*(__int64 (__fastcall **)(struct IRenderDataBuilder *, _DWORD *, _QWORD))(*(_QWORD *)v45 + 40LL))(
          v45,
          v52,
          *(unsigned int *)(*((_QWORD *)v44 + 2) + 24LL));
  v7 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v17);
    v37 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v37 + 16LL))(v37);
    }
    goto LABEL_32;
  }
  v47 = 0LL;
  v18 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v47);
  v19 = CCompositor::CreateRenderDataProxy(v18, &v47);
  v7 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v19);
    v38 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      CBaseObject::Release(v38);
    }
    v39 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    goto LABEL_32;
  }
  v20 = CRenderDataProxy::Update(v47, v45);
  v7 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v20);
    v42 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      CBaseObject::Release(v42);
    }
    v43 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v43 + 16LL))(v43);
    }
    goto LABEL_32;
  }
  v46 = 0LL;
  v21 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v46);
  v22 = CCompositor::CreateContainerVisualProxy(v21, &v46);
  v7 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v22);
    v27 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      CBaseObject::Release(v27);
    }
    v28 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      CBaseObject::Release(v28);
    }
    v29 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v29 + 16LL))(v29);
    }
    goto LABEL_32;
  }
  v23 = CContainerVisualProxy::SetContent(v46, v47);
  v7 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v23);
    v34 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      CBaseObject::Release(v34);
    }
    v35 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      CBaseObject::Release(v35);
    }
    v36 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v36 + 16LL))(v36);
    }
    goto LABEL_32;
  }
  v8 = v46;
  v46 = 0LL;
  v50 = v8;
  v24 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    CBaseObject::Release(v24);
  }
  v25 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    CBaseObject::Release(v26);
  }
LABEL_5:
  v48 = 0LL;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v48);
  v9 = CClientArea::Create(v8, &v48);
  if ( v9 < 0 )
  {
    v31 = 143LL;
  }
  else
  {
    v9 = CVisual::InitializeVisualTreeClone(a1, (struct tagPOINT *)v48);
    if ( v9 >= 0 )
    {
      v10 = v48;
      v48 = 0LL;
      *a2 = v10;
      if ( v8 )
      {
        CBaseObject::Release(v8);
      }
      return 0LL;
    }
    v31 = 144LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v31,
    (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
    (const char *)(unsigned int)v9);
  v32 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    CBaseObject::Release(v32);
  }
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  return (unsigned int)v9;
}
