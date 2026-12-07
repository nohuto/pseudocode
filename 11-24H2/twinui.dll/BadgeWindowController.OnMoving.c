/*
 * XREFs of ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@SA?AV012@$$QEAW4BadgeState@@$$QEAW4InputMode@12@@Z
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::OnMoving(
        BadgeWindowController *this,
        const struct Geometry::CRect *a2,
        struct Geometry::CRect *a3)
{
  __int64 *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // r14
  __int64 v8; // rcx
  int valid; // eax
  unsigned int v10; // ebx
  struct wil::details::IFailureCallback *v12; // rax
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+24h] [rbp-DCh] BYREF
  char *v15; // [rsp+28h] [rbp-D8h]
  char *v16; // [rsp+30h] [rbp-D0h]
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v6 = (__int64 *)((char *)this + 392);
  v15 = (char *)this + 392;
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 408);
  v16 = (char *)this + 408;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 408));
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 3) = 0;
  v17 = *(_OWORD *)a2;
  valid = BadgeWindowController::EnsureValidBadgeRect(v8, *v6, &v17, a3);
  v10 = valid;
  if ( valid >= 0 )
  {
    if ( **((_DWORD **)this + 41) != 1 )
    {
      v13 = 0;
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::Start<enum BadgeState,enum EnterpriseChrome::EnterpriseChromeTelemetry::InputMode>(
        (struct wil::details::IFailureCallback *)v18,
        &v14,
        &v13);
      v12 = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToMember(
              (__int64)v18,
              (struct wil::details::IFailureCallback *)v19);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (__int64)this + 56,
        (__int64)v12);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v19);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v18);
    }
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)valid);
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return v10;
  }
}
