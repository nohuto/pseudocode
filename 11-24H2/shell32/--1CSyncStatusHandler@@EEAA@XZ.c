/*
 * XREFs of ??1CSyncStatusHandler@@EEAA@XZ @ 0x180144598
 * Callers:
 *     ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x180144560 (--_GCSyncStatusHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

void __fastcall CSyncStatusHandler::~CSyncStatusHandler(CSyncStatusHandler *this)
{
  ITEMIDLIST *v2; // rcx

  *(_QWORD *)this = &CSyncStatusHandler::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CSyncStatusHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  v2 = (ITEMIDLIST *)*((_QWORD *)this + 4);
  if ( v2 )
    ILFree(v2);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
