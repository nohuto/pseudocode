/*
 * XREFs of ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?_GetCapturedItemRootVisual@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowRepresentation@@1@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CBaseObject@@QEAA@XZ
 *     ??4?$ComPtr@VCRedirectVisualProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookForSecondaryWindows@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CapturedWindowRepresentation::Create(
        struct CWindowData *a1,
        struct CapturedWindowRepresentation **a2)
{
  CBaseObject *v4; // rax
  CBaseObject *v5; // rdi
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // r14
  struct CVisualProxy *v9; // r15
  int v10; // eax
  __int64 v11; // rdx
  int inserted; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  struct CVisualProxy *v17; // [rsp+30h] [rbp-10h] BYREF
  CBaseObject *v18; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct CVisualProxy *v20; // [rsp+80h] [rbp+40h] BYREF
  CContainerVisualProxy *v21; // [rsp+88h] [rbp+48h] BYREF

  v4 = (CBaseObject *)operator new[](0x60uLL, (const struct std::nothrow_t *)a2);
  v5 = v4;
  v18 = v4;
  if ( v4 )
  {
    CBaseObject::CBaseObject(v4);
    *(_QWORD *)v5 = &CapturedWindowRepresentation::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    DynArrayImpl<0>::DynArrayImpl<0>((__int64)v5 + 48, 0LL, 0);
    *((_DWORD *)v5 + 20) &= v6;
    *((_QWORD *)v5 + 11) &= v6;
  }
  else
  {
    v5 = 0LL;
  }
  v18 = v5;
  if ( !std::operator==<CWindowBorder::CCachedBorderBrush>(&v18) )
  {
    *((_QWORD *)v5 + 2) = *((_QWORD *)a1 + 5);
    if ( !*((_QWORD *)a1 + 55) || !GetWindowThreadProcessId(*((HWND *)a1 + 5), (LPDWORD)v5 + 20) )
    {
      v7 = -2147024809;
      goto LABEL_29;
    }
    *((_QWORD *)v5 + 11) = a1;
    v8 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    v9 = *(struct CVisualProxy **)(*((_QWORD *)a1 + 55) + 16LL);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
    v10 = CCompositor::CreateRedirectVisualProxy(v8, &v20);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 30LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
        (const char *)(unsigned int)v10);
LABEL_11:
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
      goto LABEL_29;
    }
    v10 = CRedirectVisualProxy::SetRedirectedVisual(v20, v9);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 31LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)v5 + 4, &v20);
    v21 = 0LL;
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
    inserted = CCompositor::CreateContainerVisualProxy(v8, &v21);
    v7 = inserted;
    if ( inserted >= 0 )
    {
      inserted = CContainerVisualProxy::InsertChild(v21, v20, 0LL, 0);
      v7 = inserted;
      if ( inserted >= 0 )
      {
        Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)v5 + 3, &v21);
        v17 = 0LL;
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
        v14 = CCompositor::CreateContainerVisualProxy(v8, &v17);
        v7 = v14;
        if ( v14 >= 0 )
        {
          v14 = CContainerVisualProxy::InsertChild(v21, v17, v20, 1u);
          v7 = v14;
          if ( v14 >= 0 )
          {
            Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)v5 + 5, &v17);
            v14 = CapturedWindowRepresentation::LookForSecondaryWindows((CContainerVisualProxy **)v5, a1);
            v7 = v14;
            if ( v14 >= 0 )
            {
              v18 = 0LL;
              *a2 = v5;
              Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
              Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
              Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
              v7 = 0;
              goto LABEL_29;
            }
            v15 = 45LL;
          }
          else
          {
            v15 = 41LL;
          }
        }
        else
        {
          v15 = 40LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
        goto LABEL_17;
      }
      v13 = 36LL;
    }
    else
    {
      v13 = 35LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
      (const char *)(unsigned int)inserted);
LABEL_17:
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
    goto LABEL_11;
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    11LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
    (const char *)0x8007000ELL);
LABEL_29:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
  return v7;
}
