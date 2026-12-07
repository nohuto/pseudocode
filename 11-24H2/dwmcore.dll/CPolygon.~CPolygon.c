/*
 * XREFs of ??1CPolygon@@EEAA@XZ
 * Callers:
 *     ??_ECPolygon@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@VClipPlaneInfoRef@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPolygon::~CPolygon(CPolygon *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CPolygon::`vftable';
  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 31) = 0LL;
  }
  Microsoft::WRL::ComPtr<ClipPlaneInfoRef>::InternalRelease((__int64 *)this + 32);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 16);
}
