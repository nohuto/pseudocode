/*
 * XREFs of ?SetReferenceSurface@?$CSynchronousSuperWetInkGeneratedT@VCSynchronousSuperWetInk@@VCSuperWetSource@@@@QEAAJPEAVCCompositionSurfaceBitmap@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnPropertyChanged@CSynchronousSuperWetInk@@QEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSynchronousSuperWetInkGeneratedT<CSynchronousSuperWetInk,CSuperWetSource>::SetReferenceSurface(
        CResource *this,
        struct CResource *a2)
{
  unsigned __int32 v3; // edi
  struct CResource *v4; // rcx
  signed __int32 v6; // eax

  v3 = 0;
  v4 = (struct CResource *)*((_QWORD *)this + 23);
  if ( a2 != v4 )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)v4 + 12) + 432LL))(*((_QWORD **)v4 + 12), 0LL);
    }
    v6 = CResource::RegisterNotifier(this, a2);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x13FBu, 0LL);
    }
    else
    {
      CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 23));
      *((_QWORD *)this + 23) = a2;
      CSynchronousSuperWetInk::OnPropertyChanged(this);
    }
  }
  return v3;
}
