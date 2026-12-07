/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z
 * Callees:
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(
        __int64 *a1,
        __int64 a2,
        int *a3,
        int a4,
        int a5,
        int *a6)
{
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __m128i *v16; // rax
  __m128i v17; // xmm0
  int v18; // ecx
  int v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v21; // [rsp+38h] [rbp-28h] BYREF
  __int128 v22; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a6 = 0;
  v10 = *a1;
  v21 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 128))(a1, &v21);
  if ( v11 < 0 )
  {
    v12 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v14 = *a1;
  v19 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, int *))(v14 + 392))(a1, &v19);
  if ( v11 < 0 )
  {
    v12 = 37LL;
    goto LABEL_3;
  }
  v15 = *a1;
  v20 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64 *, int *))(v15 + 232))(a1, &v20);
  if ( v11 < 0 )
  {
    v12 = 40LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    v16 = (__m128i *)BadgeWindowUtils::MapExpandedRectToCollapsedRect((int *)&v22, v20, v19 != 0, a5, a2, a3);
  }
  else
  {
    v16 = (__m128i *)&v22;
    v22 = *(_OWORD *)a3;
  }
  v17 = *v16;
  if ( v19 )
  {
    v18 = _mm_cvtsi128_si32(v17) - v21;
  }
  else
  {
    v18 = DWORD2(v21) - _mm_cvtsi128_si32(_mm_srli_si128(v17, 8));
  }
  *a6 = v18;
  return 0LL;
}
