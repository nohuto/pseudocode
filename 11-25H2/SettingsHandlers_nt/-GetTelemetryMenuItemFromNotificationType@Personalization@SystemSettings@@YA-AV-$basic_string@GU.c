/*
 * XREFs of ?GetTelemetryMenuItemFromNotificationType@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LockScreenWidgetsNotificationType@12@@Z @ 0x1801B9FB0
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB2B0 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9E2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::Personalization::GetTelemetryMenuItemFromNotificationType(_QWORD *a1, int a2)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  wchar_t *v8; // rdx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  std::wstring::wstring(a1, &LocaleName);
  v5 = a2 - 2;
  if ( !v5 )
  {
    v8 = L"Remove";
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = L"MoveUp";
    goto LABEL_9;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = L"MoveDown";
    goto LABEL_9;
  }
  if ( v7 == 4 )
  {
    v8 = L"Pin";
LABEL_9:
    std::wstring::assign(a1, v8, v4);
  }
  return a1;
}
