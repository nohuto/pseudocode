/*
 * XREFs of ??$CreateProxy@VCContainerVisualProxy@@@CCompositor@@IEAAJPEAPEAVCContainerVisualProxy@@@Z
 * Callers:
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CVisualProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CCompositor::CreateProxy<CContainerVisualProxy>(__int64 a1, CBaseObject **a2)
{
  CBaseObject *v4; // rax
  CBaseObject *v5; // rbx
  CMILRefCountBase *v6; // rcx
  CVisualProxy *v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edi

  *a2 = 0LL;
  v4 = (CBaseObject *)DefaultHeap::AllocClear(0x20uLL);
  v5 = v4;
  if ( !v4 )
  {
    v5 = 0LL;
    goto LABEL_9;
  }
  *(_OWORD *)v4 = 0LL;
  *((_OWORD *)v4 + 1) = 0LL;
  CResourceProxy::CResourceProxy(v4);
  *((_QWORD *)v6 + 3) = 0LL;
  *(_QWORD *)v6 = &CRedirectVisualProxy::`vftable';
  if ( !v6 )
  {
LABEL_9:
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x6Du, 0LL);
    goto LABEL_5;
  }
  CMILRefCountBase::AddRef(v6);
  v8 = CVisualProxy::Initialize(v7, *(struct IDwmChannel **)(a1 + 24));
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x6Fu, 0LL);
  }
  else
  {
    *a2 = v5;
    v9 = 0;
  }
LABEL_5:
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v9;
}
