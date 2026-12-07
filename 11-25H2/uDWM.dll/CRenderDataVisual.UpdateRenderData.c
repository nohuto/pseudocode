/*
 * XREFs of ?UpdateRenderData@CRenderDataVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 *     ?ValidateVisualPostSubgraph@CLivePreview@@UEAAJXZ
 * Callees:
 *     ?CreateRenderDataBuilder@CCompositor@@QEAAJPEAPEAUIRenderDataBuilder@@@Z
 *     ?CreateRenderDataProxy@CCompositor@@QEAAJPEAPEAVCRenderDataProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetContent@CContainerVisual@@UEAAJPEAVCResourceProxy@@@Z
 *     ?Update@CRenderDataProxy@@QEAAJPEAUIRenderDataBuilder@@@Z
 *     ?WriteInstruction@CDrawGeometryInstruction@@UEAAJPEAUIRenderDataBuilder@@PEBVCVisual@@@Z
 *     ?WriteInstruction@CDrawMesh2DInstruction@@UEAAJPEAUIRenderDataBuilder@@PEBVCVisual@@@Z
 *     ?WriteInstruction@CPopInstruction@@UEAAJPEAUIRenderDataBuilder@@PEBVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderDataVisual::UpdateRenderData(CResourceProxy **this)
{
  struct CResourceProxy **v2; // r14
  int v3; // ebp
  signed __int32 v4; // eax
  unsigned __int32 v5; // edi
  struct CResourceProxy *v6; // rdx
  signed __int32 RenderDataProxy; // eax
  signed __int32 v9; // eax
  int i; // r14d
  CPopInstruction *v11; // rcx
  __int64 (__fastcall *v12)(CDrawMesh2DInstruction *, struct IRenderDataBuilder *, const struct CVisual *); // rax
  signed __int32 v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-38h]
  struct IRenderDataBuilder *v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = this + 25;
  v15 = 0LL;
  if ( !this[25] )
  {
    RenderDataProxy = CCompositor::CreateRenderDataProxy(
                        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                        this + 25);
    v5 = RenderDataProxy;
    if ( RenderDataProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RenderDataProxy, 0x65u, 0LL);
      goto LABEL_8;
    }
    v9 = (*((__int64 (__fastcall **)(CResourceProxy **, CResourceProxy *))*this + 24))(this, this[25]);
    v5 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x66u, 0LL);
      goto LABEL_8;
    }
    v2 = this + 25;
  }
  v3 = *((_DWORD *)this + 58);
  if ( v3 <= 0 )
  {
LABEL_3:
    v4 = CRenderDataProxy::Update(this[25], v15);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( v3 > 0 )
      {
        v6 = *v2;
      }
      else
      {
        v6 = 0LL;
      }
      if ( *((__int64 (__fastcall **)(CContainerVisual *, struct CResourceProxy *))*this + 24) == CContainerVisual::SetContent )
      {
        CContainerVisual::SetContent((CContainerVisual *)this, v6);
      }
      else
      {
        (*((void (__fastcall **)(CResourceProxy **, struct CResourceProxy *))*this + 24))(this, v6);
      }
      goto LABEL_8;
    }
    v14 = 122;
    goto LABEL_28;
  }
  v4 = CCompositor::CreateRenderDataBuilder(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v14 = 111;
LABEL_28:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v14, 0LL);
    goto LABEL_8;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v3 )
    {
      v2 = this + 25;
      goto LABEL_3;
    }
    v11 = (CPopInstruction *)*((_QWORD *)this[26] + (unsigned int)i);
    v12 = *(__int64 (__fastcall **)(CDrawMesh2DInstruction *, struct IRenderDataBuilder *, const struct CVisual *))(*(_QWORD *)v11 + 8LL);
    if ( v12 == CPopInstruction::WriteInstruction )
    {
      v13 = CPopInstruction::WriteInstruction(v11, v15, (const struct CVisual *)this);
    }
    else if ( v12 == CDrawGeometryInstruction::WriteInstruction )
    {
      v13 = CDrawGeometryInstruction::WriteInstruction(v11, v15, (const struct CVisual *)this);
    }
    else
    {
      v13 = v12 == CDrawMesh2DInstruction::WriteInstruction
          ? CDrawMesh2DInstruction::WriteInstruction(v11, v15, (const struct CVisual *)this)
          : v12(v11, v15, (const struct CVisual *)this);
    }
    v5 = v13;
    if ( v13 < 0 )
    {
      break;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x73u, 0LL);
LABEL_8:
  if ( v15 )
  {
    (*(void (__fastcall **)(struct IRenderDataBuilder *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v5;
}
