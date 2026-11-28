/*
 * XREFs of ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x18039C450
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x18039B12C (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x180399F48 (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _LaunchCloudExperienceHostModalForCredentialReset(
        struct IHostAppManager *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int8 a4)
{
  int v4; // ebp
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  int v10; // eax
  NTSTATUS v11; // eax
  int v12; // eax
  int v13; // eax
  int CloudExperienceHostResult; // eax
  int v15; // ecx
  NTSTATUS v16; // eax
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  const unsigned __int16 *v19; // [rsp+58h] [rbp+10h] BYREF
  int Buffer; // [rsp+60h] [rbp+18h] BYREF

  Buffer = a3;
  v19 = a2;
  v4 = a4;
  v6 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 24LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = (*(__int64 (__fastcall **)(struct IHostAppManager *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v9);
    v10 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 32LL))(a1);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v10);
    return v7;
  }
  Buffer = 2;
  v11 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = (*(__int64 (__fastcall **)(struct IHostAppManager *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 0xFFFFFFFFLL);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v12);
    v13 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 32LL))(a1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v13);
    return v7;
  }
  CloudExperienceHostResult = GetCloudExperienceHostResult();
  if ( CloudExperienceHostResult )
  {
    v15 = 5;
    if ( (unsigned int)(CloudExperienceHostResult - 2) > 1 )
      v15 = 16;
  }
  else
  {
    v15 = (v4 ^ 1) + 3;
  }
  LODWORD(v19) = v15;
  v16 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &v19, 4u, 0LL) | 0x10000000;
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v16);
  v17 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 32LL))(a1);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v17);
  return 0LL;
}
