/*
 * XREFs of ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DF360
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DF560 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E1B0C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801DCD20 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801DFAC0 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1801E225C (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadgeWindowController::ComputeCollapsedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  int TargetViewPosition; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 *v9; // rcx
  int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r8d
  int v18; // ecx
  __int128 v19; // xmm0
  int v20; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v21[3]; // [rsp+34h] [rbp-55h] BYREF
  __int128 v22; // [rsp+40h] [rbp-49h] BYREF
  __int128 v23; // [rsp+50h] [rbp-39h]
  __int128 v24; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v26; // [rsp+98h] [rbp+Fh] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_OWORD *)a3 = 0LL;
  *(_WORD *)((char *)&v23 + 9) = 0;
  BYTE11(v23) = 0;
  *(_QWORD *)&v23 = 0LL;
  HIDWORD(v23) = 100;
  BYTE8(v23) = 0;
  v27 = 100;
  *((_OWORD *)a3 + 1) = v23;
  v26 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v26, a3);
  if ( TargetViewPosition < 0 )
  {
    v7 = 199LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), v25);
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v25, v27);
  v9 = (__int64 *)*((_QWORD *)this + 6);
  v10 = v25[0];
  v20 = 0;
  v11 = *v9;
  *(_QWORD *)&v24 = v25[0];
  v22 = v26;
  v12 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, __int128 *, int *))(v11 + 32))(
          v9,
          a2,
          &v26,
          &v20);
  if ( v12 >= 0 )
  {
    v13 = v20;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x357,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v12);
    v13 = (int)(float)((float)(int)(136 * v27) / 100.0);
    v20 = v13;
  }
  v14 = DWORD2(v26) - v13;
  v15 = (unsigned int)(DWORD1(v24) + DWORD1(v22));
  DWORD2(v22) = v14;
  LODWORD(v22) = v14 - v10;
  HIDWORD(v22) = DWORD1(v24) + DWORD1(v22);
  v24 = v22;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v15, a2, &v24, &v22);
  if ( TargetViewPosition < 0 )
  {
    v7 = 219LL;
    goto LABEL_3;
  }
  v16 = *(_QWORD *)a2;
  v21[0] = 0;
  TargetViewPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, _DWORD *))(v16 + 392))(a2, v21);
  if ( TargetViewPosition < 0 )
  {
    v7 = 223LL;
    goto LABEL_3;
  }
  v17 = v21[0];
  if ( v21[0] )
  {
    v18 = DWORD2(v26) + v26 - v22;
    LODWORD(v22) = DWORD2(v26) + v26 - DWORD2(v22);
    DWORD2(v22) = v18;
  }
  v19 = v22;
  *((_DWORD *)a3 + 7) = v27;
  *((_BYTE *)a3 + 24) = v17 != 0;
  result = 0LL;
  *(_OWORD *)a3 = v19;
  *((_DWORD *)a3 + 4) = 0;
  return result;
}
