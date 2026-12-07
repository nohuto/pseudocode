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
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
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
  struct CResource *Resource; // rdi
  struct CResource **v8; // rax
  struct CResource **v10; // rsi
  struct CResource *v11; // rcx
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  v5 = *((_DWORD *)a3 + 2);
  if ( v5 )
  {
    Resource = (struct CResource *)CResourceTable::GetResource((__int64)a2, v5, 0x2Eu);
    if ( Resource )
    {
      v8 = (struct CResource **)*((_QWORD *)this + 85);
      if ( !v8 )
      {
        v8 = (struct CResource **)DefaultHeap::AllocClear(0x10uLL);
        if ( !v8 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        v8[1] = 0LL;
        *v8 = 0LL;
        *((_QWORD *)this + 85) = v8;
      }
      if ( *v8 != Resource )
      {
        CResource::UnRegisterNotifierInternal(this, *v8);
        v10 = (struct CResource **)*((_QWORD *)this + 85);
        if ( *v10 != Resource )
        {
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)Resource + 8LL))(Resource);
          v11 = *v10;
          *v10 = Resource;
          if ( v11 )
          {
            (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        CResource::RegisterNotifier(this, Resource);
        CLayerVisual::UpdateBackdropBlurFlagForTreeEffect(this, v12);
        CVisual::PropagateFlags((__int64)this, 5u);
      }
      return 0;
    }
    else
    {
      v4 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x31u, 0LL);
    }
  }
  else if ( *((_QWORD *)this + 85) )
  {
    CLayerVisual::ClearTreeEffect((struct CResource ***)this);
    CVisual::PropagateFlags((__int64)this, 5u);
  }
  return v4;
}
