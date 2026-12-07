/*
 * XREFs of ?QueryService@CMenuDeskBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

HRESULT __fastcall CMenuDeskBar::QueryService(CMenuDeskBar *this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // r9
  _QWORD *v6; // r10
  __int64 v7; // r11
  const IID *v9; // r8
  void **v10; // r9
  GUID *v11; // r10
  IUnknown *v12; // rcx

  if ( IsEqualGUID(a2, &SID_SMenuPopup) )
  {
    return (**((__int64 (__fastcall ***)(char *, __int64, __int64))this - 1))((char *)this - 8, v7, v5);
  }
  if ( IsEqualGUID(v6, &SID_SMenuBandBottom)
    || IsEqualGUID(v11, &SID_SMenuBandBottomSelected)
    || IsEqualGUID(v11, &SID_SMenuBandChild) )
  {
    v12 = (IUnknown *)*((_QWORD *)this + 7);
  }
  else
  {
    *v10 = 0LL;
    v12 = (IUnknown *)*((_QWORD *)this + 23);
  }
  return IUnknown_QueryService(v12, v11, v9, v10);
}
