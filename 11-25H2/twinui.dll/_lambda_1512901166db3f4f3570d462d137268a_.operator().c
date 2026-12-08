/*
 * XREFs of _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::Run
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QEBAXW4BadgeState@@_N@Z
 *     ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAAPEAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall lambda_1512901166db3f4f3570d462d137268a_::operator()(__int64 a1)
{
  BadgeWindowController *v1; // rbp
  int v3; // eax
  __int64 v4; // rdi
  tagRECT *v5; // rax
  int updated; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(BadgeWindowController **)a1;
  v3 = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 60LL) == v3 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    if ( (_BYTE)v3 )
    {
      v5 = (tagRECT *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 88LL))(v4, v11);
      LOBYTE(v3) = Geometry::operator==(v5, (RECT *)(a1 + 8));
      if ( (_BYTE)v3 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
        if ( v3 == 1 )
        {
          LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
          if ( !(_BYTE)v3 )
          {
            LOBYTE(v3) = BadgeWindowController::IsTargetView(v1, *(struct IUnknown **)(a1 + 32));
            if ( (_BYTE)v3 )
            {
              updated = BadgeWindowController::UpdateBadgeState((__int64)v1, 0);
              if ( updated < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  831LL,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              }
              LOBYTE(v3) = EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(v7);
              if ( (_BYTE)v3 )
              {
                wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(
                  v8,
                  (void (__cdecl *)())_lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
                LOBYTE(v3) = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(
                               v9,
                               0,
                               1u);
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
