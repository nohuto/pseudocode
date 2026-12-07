/*
 * XREFs of ?ProcessSetEffect@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETEFFECT@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?ClearTreeEffect@CLayerVisual@@AEAAXXZ
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UpdateBackdropBlurFlagForTreeEffect@CLayerVisual@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CLayerVisual::ProcessSetEffect(
        CLayerVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_LAYERVISUAL_SETEFFECT *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // edx
  struct CResource *Resource; // rsi
  struct CResource **v8; // rax
  struct CResource **v9; // rdi
  struct CResource *v10; // rcx
  signed __int32 v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  v5 = *((_DWORD *)a3 + 2);
  if ( !v5 )
  {
    if ( !*((_QWORD *)this + 86) )
    {
      return v4;
    }
    CLayerVisual::ClearTreeEffect((struct CResource ***)this);
    goto LABEL_18;
  }
  Resource = (struct CResource *)CResourceTable::GetResource((__int64)a2, v5, 0x37u);
  if ( !Resource )
  {
    v4 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x31u, 0LL);
    return v4;
  }
  v8 = (struct CResource **)*((_QWORD *)this + 86);
  if ( !v8 )
  {
    v8 = (struct CResource **)DefaultHeap::AllocClear(0x10uLL);
    if ( !v8 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v8[1] = 0LL;
    *v8 = 0LL;
    *((_QWORD *)this + 86) = v8;
  }
  if ( *v8 != Resource )
  {
    CResource::UnRegisterNotifierInternal(this, *v8);
    v9 = (struct CResource **)*((_QWORD *)this + 86);
    if ( *v9 != Resource )
    {
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)Resource + 8LL))(Resource);
      v10 = *v9;
      *v9 = Resource;
      if ( v10 )
      {
        (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    v11 = CResource::RegisterNotifier(this, Resource);
    v4 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x3Fu, 0LL);
      return v4;
    }
    CLayerVisual::UpdateBackdropBlurFlagForTreeEffect(this);
LABEL_18:
    CVisual::PropagateFlags(this, 5u);
  }
  return v4;
}
