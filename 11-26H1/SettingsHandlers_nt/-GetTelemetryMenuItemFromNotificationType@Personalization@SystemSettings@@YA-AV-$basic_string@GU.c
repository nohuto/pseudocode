/*
 * XREFs of ?GetTelemetryMenuItemFromNotificationType@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LockScreenWidgetsNotificationType@12@@Z @ 0x180160F10
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180162040 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::GetTelemetryMenuItemFromNotificationType(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  const wchar_t *v7; // rdx

  std::wstring::wstring(a1, (__int64)&LocaleName);
  v4 = a2 - 2;
  if ( !v4 )
  {
    v7 = L"Remove";
    goto LABEL_9;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v7 = L"MoveUp";
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = L"MoveDown";
    goto LABEL_9;
  }
  if ( v6 == 4 )
  {
    v7 = L"Pin";
LABEL_9:
    std::wstring::assign(a1, (__int64)v7);
  }
  return a1;
}
