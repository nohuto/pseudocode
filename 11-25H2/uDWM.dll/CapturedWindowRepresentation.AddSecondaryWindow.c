/*
 * XREFs of ?AddSecondaryWindow@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?LookForSecondaryWindows@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??4?$ComPtr@VCRedirectVisualProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?UpdateSecondaryWindowProperties@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CapturedWindowRepresentation::AddSecondaryWindow(
        CContainerVisualProxy **this,
        struct CWindowData *a2)
{
  __int64 v4; // rbx
  struct CVisualProxy *v5; // rsi
  int inserted; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  CBaseObject **v10; // rax
  CBaseObject **v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  signed __int32 v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct CVisualProxy *v17; // [rsp+58h] [rbp+10h] BYREF
  CBaseObject **v18; // [rsp+60h] [rbp+18h] BYREF

  v4 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  v5 = *(struct CVisualProxy **)(*((_QWORD *)a2 + 55) + 16LL);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
  inserted = CCompositor::CreateRedirectVisualProxy(v4, &v17);
  v7 = inserted;
  if ( inserted >= 0 )
  {
    inserted = CRedirectVisualProxy::SetRedirectedVisual(v17, v5);
    v7 = inserted;
    if ( inserted >= 0 )
    {
      inserted = CContainerVisualProxy::InsertChild(this[5], v17, 0LL, 0);
      v7 = inserted;
      if ( inserted >= 0 )
      {
        v10 = (CBaseObject **)operator new[](0x10uLL, v9);
        v11 = v10;
        if ( v10 )
        {
          *v10 = 0LL;
          v10[1] = 0LL;
        }
        else
        {
          v11 = 0LL;
        }
        v18 = v11;
        *v11 = (CBaseObject *)*((_QWORD *)a2 + 5);
        Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=(v18 + 1, &v17);
        v12 = *((_DWORD *)this + 18);
        v13 = v12 + 1;
        if ( v12 + 1 < v12 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
        }
        else if ( v13 > *((_DWORD *)this + 17) )
        {
          v14 = DynArrayImpl<0>::AddMultipleAndSet((__int64)(this + 6), 8u, 1, &v18);
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xBEu, 0LL);
          }
        }
        else
        {
          *((_QWORD *)this[6] + v12) = v18;
          *((_DWORD *)this + 18) = v13;
        }
        inserted = CapturedWindowRepresentation::UpdateSecondaryWindowProperties(
                     (CapturedWindowRepresentation *)this,
                     a2);
        v7 = inserted;
        if ( inserted >= 0 )
        {
          v7 = 0;
          goto LABEL_20;
        }
        v8 = 273LL;
      }
      else
      {
        v8 = 266LL;
      }
    }
    else
    {
      v8 = 263LL;
    }
  }
  else
  {
    v8 = 262LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
    (const char *)(unsigned int)inserted);
LABEL_20:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v17);
  return v7;
}
