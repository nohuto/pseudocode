/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x1801E1370
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801DE2FC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1801DF770 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x1801DF9D0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x1801E1710 (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  __m128i *v17; // rax
  __m128i v18; // xmm0
  int v19; // ecx
  int v20; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v22; // [rsp+38h] [rbp-28h] BYREF
  __int128 v23; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a6 = 0;
  v10 = *a1;
  v22 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 128))(a1, &v22);
  if ( v11 < 0 )
  {
    v12 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v14 = *a1;
  v20 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, int *))(v14 + 392))(a1, &v20);
  if ( v11 < 0 )
  {
    v12 = 37LL;
    goto LABEL_3;
  }
  v15 = *a1;
  v21 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v15 + 232))(a1, &v21);
  if ( v11 < 0 )
  {
    v12 = 40LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    LOBYTE(v16) = v20 != 0;
    v17 = (__m128i *)BadgeWindowUtils::MapExpandedRectToCollapsedRect(&v23, v21, v16, a5, a2, a3);
  }
  else
  {
    v17 = (__m128i *)&v23;
    v23 = *a3;
  }
  v18 = *v17;
  if ( v20 )
    v19 = _mm_cvtsi128_si32(v18) - v22;
  else
    v19 = DWORD2(v22) - _mm_cvtsi128_si32(_mm_srli_si128(v18, 8));
  *a6 = v19;
  return 0LL;
}
