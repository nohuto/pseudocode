/*
 * XREFs of ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::OnDragEnd(BadgeWindowController *this, const struct Geometry::CRect *a2)
{
  int started; // eax
  int v5; // edi
  int v6; // ebx
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v11; // [rsp+30h] [rbp-1C8h] BYREF
  char *v12; // [rsp+38h] [rbp-1C0h]
  char *v13; // [rsp+40h] [rbp-1B8h]
  _BYTE v14[40]; // [rsp+48h] [rbp-1B0h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+70h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  if ( **((_DWORD **)this + 41) == 1 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
      (__int64)this + 56,
      (struct wil::details::IFailureCallback *)v15);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v15);
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v15);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) == 1 )
  {
    started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        477LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)started);
    }
  }
  v11 = 0;
  v12 = (char *)this + 392;
  v13 = (char *)this + 408;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 408));
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
  v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2), v14);
  v8 = BadgeWindowUtils::ComputeBadgeOffsetForView(*((__int64 **)this + 49), v7, (int *)a2, v6, v5, (int *)&v11);
  if ( v8 >= 0 )
  {
    v8 = BadgeWindowController::PersistBadgeOffsetForView((__int64)this - 8, *((_QWORD *)this + 49), v11, 3LL);
    if ( v8 >= 0 )
    {
      goto LABEL_11;
    }
    v9 = 490LL;
  }
  else
  {
    v9 = 489LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_11:
  if ( this != (BadgeWindowController *)-408LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 408));
  }
  return (unsigned int)v8;
}
