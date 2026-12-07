/*
 * XREFs of ?GetTouchGestureTarget@TouchGestureSettings@@QEAA?AU?$com_ptr@UITouchSwipe@@@winrt@@IW4TouchGestureType@@@Z
 * Callers:
 *     ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 *     ?StartSwipe@TouchGestureProcessor@@QEAAXIAEBUPoint@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall TouchGestureSettings::GetTouchGestureTarget(__int64 a1, __int64 *a2, int a3, int a4)
{
  int v8; // edx
  _OWORD *v9; // rax
  _DWORD *i; // rax
  IUnknown *v11; // rdi
  const GUID *v12; // rsi
  HRESULT Service; // eax
  signed int v15; // [rsp+24h] [rbp-2Ch] BYREF
  _QWORD v16[2]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v8 = IsGamingFullScreenExperienceActive(a1);
  if ( v8 )
  {
    *(_QWORD *)v17 = &TouchGestureSettings::s_gestureTargetsForGamingFullScreenExperience;
    *(_QWORD *)&v17[8] = &HotkeyHandler::MoreSnapZonesHotkeyMaps::Default;
  }
  else
  {
    v16[0] = &TouchGestureSettings::s_gestureTargets;
    v16[1] = &TouchGestureSettings::s_gestureTargetsForGamingFullScreenExperience;
  }
  v9 = v16;
  if ( v8 )
  {
    v9 = v17;
  }
  *(_OWORD *)v17 = *v9;
  for ( i = *(_DWORD **)v17; i != *(_DWORD **)&v17[8]; i += 6 )
  {
    if ( *i == a4 && i[1] == a3 )
    {
      v11 = *(IUnknown **)(a1 + 24);
      *(_DWORD *)v17 = 0;
      *(_OWORD *)&v17[8] = 0LL;
      v12 = (const GUID *)(i + 2);
      if ( *a2 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a2);
      }
      Service = IUnknown_QueryService(v11, v12, &winrt::impl::guid_v<ITouchSwipe>, (void **)a2);
      winrt::check_hresult(&v15, Service, (unsigned int *)v17);
      return a2;
    }
  }
  return a2;
}
