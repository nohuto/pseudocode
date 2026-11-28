/*
 * XREFs of ?UpdatePillar@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x1801F2D4C
 * Callers:
 *     ?PopulateProviderList@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJXZ @ 0x1801F2A10 (-PopulateProviderList@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddProvider@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x1801F271C (-AddProvider@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJW4PillarHealth@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::UpdatePillar(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        struct IDashboard *a2,
        unsigned int a3)
{
  unsigned int v5; // edx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  if ( !a2 )
    goto LABEL_2;
  v6 = (*(__int64 (__fastcall **)(struct IDashboard *, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, a3, &v11);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderproviderlist.cpp",
      (const char *)(unsigned int)v6);
LABEL_2:
    v5 = 1;
    HIDWORD(v11) = 1;
    goto LABEL_6;
  }
  v5 = HIDWORD(v11);
LABEL_6:
  v7 = SystemSettings::WindowsDefender::DefenderProviderList::AddProvider((__int64)this, v5, a3);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x93,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderproviderlist.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
