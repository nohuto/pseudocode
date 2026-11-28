/*
 * XREFs of ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18007037C
 * Callers:
 *     ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180070F80 (-SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x18006D948 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z @ 0x18006F59C (-Notify@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x180070514 (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180071E0C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorColor(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const WCHAR *a2)
{
  const WCHAR *v3; // rbp
  unsigned int CursorCustomColor; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v5; // rcx
  int v6; // r9d
  int v7; // esi
  LPCWCH *v8; // rbx
  unsigned __int64 v9; // rdi
  SystemSettings::DataModel::CMouseCursorHelper *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel::CMouseCursorHelper *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = this;
  v3 = L"Regular";
  if ( qword_1803A31B8 != 1 )
    v3 = L"Custom";
  if ( CompareStringOrdinal(L"Custom", -1, a2, -1, 1) == 2 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor((SystemSettings::DataModel::CMouseCursorHelper *)&qword_1803A30C0);
    SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v5, CursorCustomColor, 0);
    v6 = 6;
  }
  else
  {
    v7 = 0;
    v8 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
    v9 = 0LL;
    while ( CompareStringOrdinal(*v8, -1, v3, -1, 1) != 2 || CompareStringOrdinal(v8[1], -1, a2, -1, 1) != 2 )
    {
      ++v7;
      v9 += 24LL;
      v8 += 3;
      if ( v9 >= 0x138 )
        goto LABEL_15;
    }
    if ( v8 != (LPCWCH *)qword_1803A31A8 )
    {
      v11 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
              v10,
              (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v8);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
    v6 = v7;
  }
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v6);
LABEL_15:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803A31C0 + 208LL))(qword_1803A31C0);
  LODWORD(v17) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(
    v14,
    (unsigned int *)&v17);
  LODWORD(v17) = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(
    v15,
    (unsigned int *)&v17);
  return 0LL;
}
