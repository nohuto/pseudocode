/*
 * XREFs of ?GetPillarHealth@DefenderHero@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@PEAUIManagementShield@@KKPEAW4PillarHealth@@@Z @ 0x1801F22B4
 * Callers:
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x1801F1F54 (-Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::GetPillarHealth(
        SystemSettings::WindowsDefender::DefenderHero *this,
        struct IDashboard *a2,
        struct IManagementShield *a3,
        unsigned int a4,
        unsigned int a5,
        enum PillarHealth *a6)
{
  enum PillarHealth *v6; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::WindowsDefender::DefenderHero *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v14 = this;
  v6 = a6;
  *(_DWORD *)a6 = 1;
  if ( a2 && a3 )
  {
    LODWORD(v14) = 0;
    LODWORD(a6) = 0;
    v9 = (*(__int64 (__fastcall **)(struct IManagementShield *, _QWORD, enum PillarHealth **, SystemSettings::WindowsDefender::DefenderHero **))(*(_QWORD *)a3 + 24LL))(
           a3,
           a5,
           &a6,
           &v14);
    if ( v9 < 0 )
    {
      v10 = 80LL;
LABEL_8:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
        (const char *)(unsigned int)v9);
      return 0LL;
    }
    if ( !(_DWORD)v14 )
    {
      v11 = *(_QWORD *)a2;
      v15 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct IDashboard *, _QWORD, __int64 *))(v11 + 48))(a2, a4, &v15);
      if ( v9 >= 0 )
      {
        *(_DWORD *)v6 = HIDWORD(v15);
        return 0LL;
      }
      v10 = 83LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
