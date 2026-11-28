/*
 * XREFs of ?GetValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C4E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CC30 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        struct IInspectable **a2)
{
  int *i; // rbx
  unsigned int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  struct IInspectable *v7; // rax
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+30h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  struct IInspectable *v13; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  *(__m128i *)v9 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  for ( i = v9; i != (int *)&v10; i += 2 )
  {
    v12 = 0;
    if ( SHRegGetDWORD(
           *(HKEY *)i,
           L"Software\\Microsoft\\TabletTip\\1.7",
           (const WCHAR *)L"TipbandDesiredVisibility",
           &v12) >= 0 )
    {
      v4 = v12;
      if ( v12 < 3 )
        goto LABEL_7;
    }
  }
  v4 = 2;
LABEL_7:
  v13 = 0LL;
  v5 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v4, &v13);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v13;
    v13 = 0LL;
    *a2 = v7;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
      (const char *)(unsigned int)v5);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v13);
  return v6;
}
