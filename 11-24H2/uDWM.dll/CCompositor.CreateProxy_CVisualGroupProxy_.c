/*
 * XREFs of ??$CreateProxy@VCVisualGroupProxy@@@CCompositor@@IEAAJPEAPEAVCVisualGroupProxy@@@Z
 * Callers:
 *     ?CreateVisualGroupProxy@CCompositor@@QEAAJPEAPEAVCVisualGroupProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CVisualGroupProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositor::CreateProxy<CVisualGroupProxy>(__int64 a1, CBaseObject **a2)
{
  CBaseGeometryProxy *v4; // rax
  CMILRefCountBase *v5; // rax
  CBaseObject *v6; // rbx
  CVisualGroupProxy *v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edi

  *a2 = 0LL;
  v4 = (CBaseGeometryProxy *)DefaultHeap::AllocClear(0x18uLL);
  if ( !v4 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  *(_OWORD *)v4 = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  v5 = CBaseGeometryProxy::CBaseGeometryProxy(v4);
  v6 = v5;
  if ( !v5 )
  {
LABEL_7:
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x6Du, 0LL);
    goto LABEL_8;
  }
  CMILRefCountBase::AddRef(v5);
  v8 = CVisualGroupProxy::Initialize(v7, *(struct IDwmChannel **)(a1 + 24));
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x6Fu, 0LL);
  }
  else
  {
    *a2 = v6;
    v9 = 0;
  }
LABEL_8:
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v9;
}
