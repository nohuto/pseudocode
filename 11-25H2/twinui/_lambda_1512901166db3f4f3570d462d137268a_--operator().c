/*
 * XREFs of _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801DE150
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::Run @ 0x1801E01C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__-_--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800CA630 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z @ 0x1801DF01C (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeSt.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x1801DF228 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801DF320 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E0E3C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1801E124C (-get@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterprise.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall lambda_1512901166db3f4f3570d462d137268a_::operator()(__int64 a1)
{
  BadgeWindowController *v1; // rbp
  int v3; // eax
  __int64 v4; // rdi
  _DWORD *v5; // rax
  int updated; // eax
  unsigned __int64 v7; // rdx
  unsigned __int8 v8; // cl
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  _BYTE v13[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(BadgeWindowController **)a1;
  v3 = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 60LL) == v3 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    if ( (_BYTE)v3 )
    {
      v5 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 88LL))(v4, v13);
      LOBYTE(v3) = Geometry::operator==(v5, (_DWORD *)(a1 + 8));
      if ( (_BYTE)v3 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
        if ( v3 == 1 )
        {
          LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
          if ( !(_BYTE)v3 )
          {
            LOBYTE(v3) = BadgeWindowController::IsTargetView(v1, *(struct IApplicationView **)(a1 + 32));
            if ( (_BYTE)v3 )
            {
              updated = BadgeWindowController::UpdateBadgeState(v1, 0LL);
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x33F,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              LOBYTE(v3) = EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(v8, v7);
              if ( (_BYTE)v3 )
              {
                wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
                  v9,
                  _lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
                LOBYTE(v10) = 1;
                LOBYTE(v3) = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(
                               v11,
                               0LL,
                               v10);
              }
              *((_DWORD *)v1 + 15) = 0;
            }
          }
        }
      }
    }
  }
  return v3;
}
