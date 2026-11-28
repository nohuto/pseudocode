/*
 * XREFs of ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1803441AC
 * Callers:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAA@XZ @ 0x180344198 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180344210 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@.c)
 *     ??_GCBaseOverlayHandler@@MEAAPEAXI@Z @ 0x180344260 (--_GCBaseOverlayHandler@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801918CC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall CBaseOverlayHandler::~CBaseOverlayHandler(CBaseOverlayHandler *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CBaseOverlayHandler::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
}
