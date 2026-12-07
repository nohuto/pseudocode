/*
 * XREFs of ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 * Callees:
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BadgeWindowUtils::GetTargetViewPosition(
        BadgeWindowUtils *this,
        struct IApplicationView *a2,
        struct BadgeWindowUtils::WindowPosition *a3)
{
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rax
  enum DEVICE_SCALE_FACTOR v10; // edx
  int NearestSupportedScaleFactor; // eax
  __int128 v12; // xmm0
  BadgeWindowUtils *v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)a2 + 4) = 100;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  v5 = *(_QWORD *)this;
  LODWORD(v13) = 0;
  v6 = (*(__int64 (__fastcall **)(BadgeWindowUtils *, BadgeWindowUtils **, struct BadgeWindowUtils::WindowPosition *))(v5 + 232))(
         this,
         &v13,
         a3);
  if ( v6 < 0 )
  {
    v7 = 13LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = *(_QWORD *)this;
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(BadgeWindowUtils *, __int128 *))(v9 + 128))(this, &v14);
  if ( v6 < 0 )
  {
    v7 = 16LL;
    goto LABEL_3;
  }
  NearestSupportedScaleFactor = BadgeWindowUtils::GetNearestSupportedScaleFactor(
                                  (BadgeWindowUtils *)(unsigned int)v13,
                                  v10);
  v12 = v14;
  *((_DWORD *)a2 + 4) = NearestSupportedScaleFactor;
  result = 0LL;
  *(_OWORD *)a2 = v12;
  return result;
}
