/*
 * XREFs of ??1CDCompMultiWindowThumbnail@@UEAA@XZ
 * Callers:
 *     ??_ECDCompMultiWindowThumbnail@@UEAAPEAXI@Z
 *     ??_GCDCompTaskGroupThumbnail_Legacy@@UEAAPEAXI@Z
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(CDCompMultiWindowThumbnail *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDCompMultiWindowThumbnail::`vftable';
  *((_QWORD *)this + 3) = &CDCompMultiWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( *((_QWORD *)this + 77) )
  {
    v2 = *((_QWORD *)this + 57);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 136LL))(v2);
      *((_QWORD *)this + 77) = 0LL;
    }
  }
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
