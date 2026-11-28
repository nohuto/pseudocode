/*
 * XREFs of ?SetValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18011E380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::SetValue(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v2 + 88))(a2, &v7);
  if ( v3 < 0 )
  {
    v4 = 120LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\TabletTip\\1.7",
         (const WCHAR *)L"TipbandDesiredVisibility",
         v7);
  if ( v3 < 0 )
  {
    v4 = 121LL;
    goto LABEL_3;
  }
  return 0LL;
}
