/*
 * XREFs of ?Delete@CResource@@IEAAXXZ
 * Callers:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??_ECRectangleGeometry@@UEAAPEAXI@Z
 *     ??_ECVisualTree@@UEAAPEAXI@Z
 *     ??_GCEffectGroup@@UEAAPEAXI@Z
 *     ??_GCKeyframeAnimation@@UEAAPEAXI@Z
 *     ??_GCSpriteVisual@@UEAAPEAXI@Z
 *     ??_GCSurfaceBrush@@MEAAPEAXI@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddDelayDeleteResource@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InvalidateWeakRef@CResourceWeakRef@@UEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

void __fastcall CResource::Delete(CResource *this)
{
  CResourceWeakRef *v1; // rbx
  __int64 (__fastcall *v3)(__int64); // rax
  __int64 v4; // rcx
  void (__fastcall *v5)(CResourceWeakRef *); // rax
  struct CComposition *v6; // rsi
  CComposition *v7; // rcx
  __int64 (__fastcall *v8)(CResourceWeakRef *); // rax
  LPVOID Value; // rsi
  const char *v10; // r9
  void (__fastcall *v11)(CResource *, __int64); // rax
  const char *v12; // r9
  CSurfaceBrush *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(CSurfaceBrush *, __int64); // rax
  CThreadContext *v17; // rax
  CThreadContext *v18; // rax
  unsigned int v19; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (CResourceWeakRef *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL);
    v4 = *((_QWORD *)this + 2);
    if ( v3 == CGDISectionBitmapRealization::AddRef )
    {
      CGDISectionBitmapRealization::AddRef(v4);
    }
    else
    {
      v3(v4);
    }
    v5 = *(void (__fastcall **)(CResourceWeakRef *))(*(_QWORD *)v1 + 56LL);
    if ( v5 == CResourceWeakRef::InvalidateWeakRef )
    {
      CResourceWeakRef::InvalidateWeakRef(v1);
    }
    else
    {
      v5(v1);
    }
  }
  v6 = g_pComposition;
  if ( *((_BYTE *)g_pComposition + 6514) || GetCurrentThreadId() == *((_DWORD *)v6 + 1438) )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v17 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v17 || (v18 = CThreadContext::CThreadContext(v17), (Value = v18) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          68LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
          (const char *)0x8007000ELL,
          v19);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v18);
    }
    if ( *(_QWORD *)Value )
    {
      if ( *(CResource **)Value == this )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          46LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
          v10);
      }
      v14 = *((_QWORD *)Value + 2);
      if ( v14 )
      {
        *(_QWORD *)(v14 + 64) = this;
      }
      else
      {
        *((_QWORD *)Value + 1) = this;
      }
      *((_QWORD *)Value + 2) = this;
    }
    else
    {
      *(_QWORD *)Value = this;
      v11 = *(void (__fastcall **)(CResource *, __int64))(*(_QWORD *)this + 32LL);
      if ( (char *)v11 == (char *)CKeyframeAnimation::`scalar deleting destructor' )
      {
        CKeyframeAnimation::`scalar deleting destructor'(this, 1);
      }
      else if ( (char *)v11 == (char *)CSpriteVisual::`scalar deleting destructor' )
      {
        CSpriteVisual::`scalar deleting destructor'(this, 1);
      }
      else if ( (char *)v11 == (char *)CEffectGroup::`scalar deleting destructor' )
      {
        CEffectGroup::`scalar deleting destructor'((struct CResource **)this, 1);
      }
      else
      {
        v11(this, 1LL);
      }
      while ( 1 )
      {
        v13 = (CSurfaceBrush *)*((_QWORD *)Value + 1);
        if ( !v13 )
        {
          break;
        }
        v15 = *((_QWORD *)v13 + 8);
        *((_QWORD *)Value + 1) = v15;
        if ( !v15 )
        {
          *((_QWORD *)Value + 2) = 0LL;
        }
        if ( *((_DWORD *)v13 + 2) != -1 )
        {
          *((_QWORD *)Value + 3) = v13;
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            90LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
            v12);
        }
        v16 = *(void (__fastcall **)(CSurfaceBrush *, __int64))(*(_QWORD *)v13 + 32LL);
        if ( (char *)v16 == (char *)CSurfaceBrush::`scalar deleting destructor' )
        {
          CSurfaceBrush::`scalar deleting destructor'(v13, 1);
        }
        else if ( (char *)v16 == (char *)CRectangleGeometry::`vector deleting destructor' )
        {
          CRectangleGeometry::`vector deleting destructor'((struct CResource **)v13, 1);
        }
        else if ( (char *)v16 == (char *)CVisualTree::`vector deleting destructor' )
        {
          CVisualTree::`vector deleting destructor'(v13, 1);
        }
        else
        {
          v16(v13, 1LL);
        }
      }
      *(_QWORD *)Value = 0LL;
    }
  }
  else
  {
    CComposition::AddDelayDeleteResource(v7, this);
  }
  if ( v1 )
  {
    v8 = *(__int64 (__fastcall **)(CResourceWeakRef *))(*(_QWORD *)v1 + 16LL);
    if ( v8 == CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::InternalRelease(v1);
    }
    else
    {
      v8(v1);
    }
  }
}
