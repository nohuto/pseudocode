/*
 * XREFs of ?SetContent@CContainerVisual@@UEAAJPEAVCResourceProxy@@@Z
 * Callers:
 *     ?UpdateAtlas@CAtlasedRectsVisual@@UEAAJXZ
 *     ?UpdateRenderData@CRenderDataVisual@@UEAAJXZ
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetContent@CContainerVisualProxy@@QEAAJPEBVCResourceProxy@@@Z
 */

__int64 __fastcall CContainerVisual::SetContent(CContainerVisual *this, struct CResourceProxy *a2)
{
  struct CResourceProxy *v4; // rcx
  __int64 result; // rax
  unsigned int v6; // ebx

  v4 = (struct CResourceProxy *)*((_QWORD *)this + 24);
  if ( v4 == a2 )
  {
    return 0LL;
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  *((_QWORD *)this + 24) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
  result = CContainerVisualProxy::SetContent(
             *((CContainerVisualProxy **)this + 2),
             *((const struct CResourceProxy **)this + 24));
  v6 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x44u, 0LL);
    return v6;
  }
  return result;
}
