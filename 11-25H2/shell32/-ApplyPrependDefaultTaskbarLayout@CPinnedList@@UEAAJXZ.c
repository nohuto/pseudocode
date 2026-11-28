/*
 * XREFs of ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804B4150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x1804B2B18 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804B3160 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1804B35F4 (--1TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1804B5DBC (GetPidlsFromTaskbarLayout.c)
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ @ 0x1804B9CE4 (-StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804B9E34 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     _CacheAppOrderInIDList @ 0x1804BABEC (_CacheAppOrderInIDList.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1804BC230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::ApplyPrependDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v3; // ebx
  int v5; // ebx
  char *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r15
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rax
  _QWORD v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-B0h]
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  int v22; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v24[42]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"TaskbarLayoutPrependDefaultActivity");
  v24[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
  v22 = 0;
  pv = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3LL, &pv, &v22, 0LL);
  v3 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    v16[1] = &pv;
    LOBYTE(v17) = 1;
    if ( v22 )
    {
      v5 = v19 - 1;
      if ( (int)v19 - 1 >= 0 )
      {
        v6 = (char *)this + 8;
        v7 = 8LL * v5;
        v8 = v7;
        do
        {
          std::to_wstring(v23);
          CacheAppOrderInIDList(*(_QWORD *)((char *)pv + v7), v23, (char *)pv + v8);
          v9 = *(_QWORD *)((char *)pv + v7);
          if ( !(*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v9) )
          {
            v10 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 128LL))(
                    (char *)this + 8,
                    v9,
                    0LL,
                    37LL);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7DD,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v10);
          }
          if ( (*(unsigned int (__fastcall **)(char *, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v9,
                 37LL) )
          {
            LODWORD(v16[0]) = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)v16);
          }
          else
          {
            v11 = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v6 + 128LL))(
                    (char *)this + 8,
                    v9,
                    1LL);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x7E4,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v11);
          }
          std::wstring::_Tidy_deallocate((__int64)v23);
          v8 -= 8LL;
          v7 -= 8LL;
          --v5;
        }
        while ( v5 >= 0 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v24);
      v12 = 0;
      if ( v19 )
      {
        v13 = 0LL;
        do
        {
          ILFree(*((LPITEMIDLIST *)pv + v13));
          v13 = ++v12;
        }
        while ( v12 < v19 );
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v19 = 0LL;
      v21 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
      return 0LL;
    }
    else
    {
      v14 = 0;
      if ( v19 )
      {
        v15 = 0LL;
        do
        {
          ILFree(*((LPITEMIDLIST *)pv + v15));
          v15 = ++v14;
        }
        while ( v14 < v19 );
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v19 = 0LL;
      v21 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C1,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v19 = 0LL;
    v21 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity::~TaskbarLayoutPrependDefaultActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutPrependDefaultActivity *)v24);
    return v3;
  }
}
