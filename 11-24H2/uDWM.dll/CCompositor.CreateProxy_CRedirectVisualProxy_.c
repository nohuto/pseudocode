/*
 * XREFs of ??$CreateProxy@VCRedirectVisualProxy@@@CCompositor@@IEAAJPEAPEAVCRedirectVisualProxy@@@Z
 * Callers:
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 * Callees:
 *     ??0CVisualProxy@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CRedirectVisualProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositor::CreateProxy<CRedirectVisualProxy>(__int64 a1, CMILRefCountBase **a2)
{
  CMILRefCountBase *v4; // rax
  CMILRefCountBase *v5; // rbx
  CRedirectVisualProxy *v6; // rcx
  signed __int32 v7; // eax
  unsigned int v8; // edi

  *a2 = 0LL;
  v4 = (CMILRefCountBase *)DefaultHeap::AllocClear(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    *((_OWORD *)v4 + 1) = 0LL;
    CVisualProxy::CVisualProxy(v4);
    *(_QWORD *)v5 = &CRedirectVisualProxy::`vftable';
    CMILRefCountBase::AddRef(v5);
    v7 = CRedirectVisualProxy::Initialize(v6, *(struct IDwmChannel **)(a1 + 24));
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x6Fu, 0LL);
    }
    else
    {
      *a2 = v5;
      v8 = 0;
    }
  }
  else
  {
    v5 = 0LL;
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x6Du, 0LL);
  }
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v8;
}
