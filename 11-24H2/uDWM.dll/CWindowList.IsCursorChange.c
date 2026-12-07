/*
 * XREFs of ?IsCursorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?SetIsCursor@CVisual@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowList::ForEachSoftwareCursorListener__lambda_6c08e6fc22a27dc52b5b917f7764058b___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::IsCursorChange(CWindowList *this, struct IDwmWindow *a2)
{
  char v4; // al
  char v5; // al
  __int64 v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-28h]
  int v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+48h] [rbp-8h]
  struct CWindowData *v12; // [rsp+80h] [rbp+30h] BYREF
  struct CWindowData **v13; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0LL;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CWindowList::GetSyncedWindowData(this, a2, 1, &v12);
  if ( v12 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 344LL))(a2);
    *((_BYTE *)v12 + 740) ^= (*((_BYTE *)v12 + 740) ^ (2 * v4)) & 2;
    *((_BYTE *)v12 + 742) &= ~0x40u;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
      && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
    {
      v5 = (*(__int64 (__fastcall **)(struct IDwmWindow *, char *))(*(_QWORD *)a2 + 352LL))(a2, (char *)v12 + 844);
      *((_BYTE *)v12 + 742) ^= (*((_BYTE *)v12 + 742) ^ (v5 << 6)) & 0x40;
    }
    v6 = *((_QWORD *)v12 + 55);
    if ( v6 )
    {
      LOBYTE(v9) = 0;
      if ( (*((_BYTE *)v12 + 742) & 0x40) != 0 )
      {
        v8 = *(_QWORD *)((char *)v12 + 844);
        LOBYTE(v9) = 1;
      }
      v10 = v8;
      v11 = v9;
      CVisual::SetIsCursor(v6, (*((_BYTE *)v12 + 740) & 2) != 0, &v10);
      v13 = &v12;
      CWindowList::ForEachSoftwareCursorListener__lambda_6c08e6fc22a27dc52b5b917f7764058b___(
        (__int64)this,
        (__int64 **)&v13);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
