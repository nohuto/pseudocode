/*
 * XREFs of ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x1801E09F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@SA?AV012@$$QEAW4BadgeState@@$$QEAW4InputMode@12@@Z @ 0x1801DEAD4 (--$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChrome.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x1801DED4C (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801DEDA0 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801DFAC0 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x1801E1944 (-TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v12; // rax
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-DCh] BYREF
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
      v12 = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToMember(v18, v19);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=((__int64)this + 56, v12);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v19);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v18);
    }
    if ( v7 )
      LeaveCriticalSection(v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)valid);
    if ( v7 )
      LeaveCriticalSection(v7);
    return v10;
  }
}
