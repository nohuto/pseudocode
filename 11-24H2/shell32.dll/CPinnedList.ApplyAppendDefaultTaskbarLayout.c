/*
 * XREFs of ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z
 *     __security_check_cookie
 *     _CacheAppOrderInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetPidlsFromTaskbarLayout
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedList::ApplyAppendDefaultTaskbarLayout(CPinnedList *this)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r15d
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h]
  char v16; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+60h] [rbp-A0h]
  int v21; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v22[16]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"TaskbarLayoutAppendDefaultActivity");
  v23[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::StartActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity *)v23);
  v21 = 0;
  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(3u, &pv, &v21, 0LL);
  v3 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout >= 0 )
  {
    p_pv = &pv;
    v16 = 1;
    if ( v21 )
    {
      v5 = 0;
      v6 = (int)v18;
      if ( (int)v18 > 0 )
      {
        v7 = 0LL;
        do
        {
          v8 = v5++;
          std::to_wstring((__int64)v22, v5);
          CacheAppOrderInIDList(*((struct _ITEMIDLIST_RELATIVE **)pv + v7), v22, (ITEMIDLIST **)pv + v8);
          v9 = *((_QWORD *)pv + v7);
          if ( (*(unsigned int (__fastcall **)(CPinnedList *, __int64))(*(_QWORD *)this + 72LL))(this, v9) == 1
            && (*(int (__fastcall **)(char *, _QWORD, __int64, __int64))(*((_QWORD *)this + 1) + 128LL))(
                 (char *)this + 8,
                 0LL,
                 v9,
                 37LL) < 0 )
          {
            v14 = 7;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v14);
          }
          std::wstring::_Tidy_deallocate((__int64)v22);
          ++v7;
        }
        while ( v7 < v6 );
      }
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v23);
      v10 = 0;
      if ( v18 )
      {
        v11 = 0LL;
        do
        {
          ILFree(*((LPITEMIDLIST *)pv + v11));
          v11 = ++v10;
        }
        while ( v10 < v18 );
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v18 = 0LL;
      v20 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity(v23);
      return 0LL;
    }
    else
    {
      v12 = 0;
      if ( v18 )
      {
        v13 = 0LL;
        do
        {
          ILFree(*((LPITEMIDLIST *)pv + v13));
          v13 = ++v12;
        }
        while ( v12 < v18 );
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v18 = 0LL;
      v20 = 0LL;
      TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity(v23);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2051LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v18 = 0LL;
    v20 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutAppendDefaultActivity::~TaskbarLayoutAppendDefaultActivity(v23);
    return v3;
  }
}
