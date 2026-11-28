/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DF560
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E1B0C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800CAB60 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DF360 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801DFAC0 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1801E225C (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  int TargetViewPosition; // edi
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // edi
  int v11; // esi
  int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // r12d
  int v16; // r13d
  __m128i *v17; // rax
  __m128i v18; // xmm1
  int v19; // eax
  int v20; // r15d
  unsigned __int64 v21; // r8
  __m128i v22; // xmm0
  int v23; // edx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r10d
  __m128i *v27; // rax
  __int32 v28; // edx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rcx
  int v31; // eax
  unsigned __int64 v32; // rcx
  int v33; // r9d
  unsigned int v34; // r10d
  int v35; // r11d
  __m128i v36; // xmm0
  bool v37; // al
  int v38; // [rsp+20h] [rbp-89h] BYREF
  __int128 v39; // [rsp+28h] [rbp-81h] BYREF
  int v40; // [rsp+38h] [rbp-71h]
  __int64 v41; // [rsp+40h] [rbp-69h] BYREF
  __m128i v42; // [rsp+50h] [rbp-59h] BYREF
  __int128 v43; // [rsp+60h] [rbp-49h] BYREF
  __int64 v44; // [rsp+70h] [rbp-39h]
  char v45; // [rsp+78h] [rbp-31h]
  int v46; // [rsp+7Ch] [rbp-2Dh]
  _DWORD v47[4]; // [rsp+80h] [rbp-29h] BYREF
  __m128i v48; // [rsp+90h] [rbp-19h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-9h]
  __m128i v50; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *(_OWORD *)a3 = 0LL;
  *(_WORD *)((char *)&v49 + 9) = 0;
  BYTE11(v49) = 0;
  *(_QWORD *)&v49 = 0LL;
  HIDWORD(v49) = 100;
  BYTE8(v49) = 0;
  v40 = 100;
  *((_OWORD *)a3 + 1) = v49;
  v39 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v39, a3);
  if ( TargetViewPosition < 0 )
  {
    v7 = 242LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  v9 = *((_QWORD *)this + 3);
  v10 = DWORD2(v39);
  v11 = v39;
  v41 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(
          v9,
          (unsigned int)(DWORD2(v39) - v39),
          &v41);
  if ( v12 < 0 )
  {
    v13 = 246LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  v44 = 0LL;
  v45 = 0;
  v46 = 100;
  v43 = 0LL;
  v12 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v43);
  if ( v12 < 0 )
  {
    v13 = 251LL;
    goto LABEL_6;
  }
  v14 = *(_QWORD *)a2;
  v38 = 0;
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(v14 + 392))(a2, &v38);
  if ( v12 < 0 )
  {
    v13 = 254LL;
    goto LABEL_6;
  }
  v15 = DWORD1(v43);
  v16 = HIDWORD(v41);
  v50.m128i_i64[0] = v43;
  v50.m128i_i32[2] = v43 + v41;
  v50.m128i_i32[3] = DWORD1(v43) + HIDWORD(v41);
  v48 = v50;
  v48.m128i_i32[0] = DWORD2(v43) - v41;
  v48.m128i_i32[2] = DWORD2(v43);
  v17 = &v50;
  if ( !v38 )
    v17 = &v48;
  v18 = *v17;
  v19 = _mm_cvtsi128_si32(*v17);
  v20 = 2 - (v38 != 0);
  v42 = v18;
  v21 = HIDWORD(_mm_srli_si128(v18, 8).m128i_u64[0]);
  v22 = _mm_srli_si128(v18, 8);
  if ( SHIDWORD(v39) > (int)v21 )
    LODWORD(v21) = HIDWORD(v39);
  v23 = _mm_cvtsi128_si32(v22);
  v47[3] = v21;
  if ( v10 > v23 )
    v23 = v10;
  v24 = HIDWORD(v18.m128i_i64[0]);
  v47[2] = v23;
  if ( SDWORD1(v39) < v18.m128i_i32[1] )
    LODWORD(v24) = DWORD1(v39);
  v47[1] = v24;
  if ( v11 < v19 )
    v19 = v11;
  v47[0] = v19;
  if ( !Geometry::operator==(v47, &v39) )
  {
    v27 = &v48;
    if ( !v38 )
      v27 = &v50;
    v28 = v27->m128i_i32[2];
    v20 = (v38 != 0) + 1;
    v18 = *v27;
    v29 = HIDWORD(v27->m128i_i64[1]);
    v30 = v27->m128i_i64[0];
    v31 = _mm_cvtsi128_si32(*v27);
    if ( SHIDWORD(v39) > (int)v29 )
      LODWORD(v29) = HIDWORD(v39);
    v42 = v18;
    if ( v10 > v28 )
      v28 = v10;
    v32 = HIDWORD(v30);
    v48.m128i_i64[1] = __PAIR64__(v29, v28);
    if ( v26 < (int)v32 )
      LODWORD(v32) = v26;
    v48.m128i_i32[1] = v32;
    if ( v11 < v31 )
      v31 = v11;
    v48.m128i_i32[0] = v31;
    if ( !Geometry::operator==(&v48, &v39) )
    {
      if ( v33 - v11 > v10 - DWORD2(v43) )
      {
        *(__int64 *)((char *)v42.m128i_i64 + 4) = __PAIR64__(v10, v15);
        v42.m128i_i32[0] = v10 - v35;
        v20 = 2;
        v42.m128i_i32[3] = HIDWORD(v43);
        v18 = v42;
      }
      else
      {
        v48.m128i_i64[0] = __PAIR64__(v34, v11);
        v48.m128i_i32[2] = v11 + v35;
        v20 = 1;
        v48.m128i_i32[3] = v34 + v16;
        v18 = v48;
        v42 = v48;
      }
    }
  }
  v48 = v18;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v25, a2, &v48, &v42);
  if ( TargetViewPosition < 0 )
  {
    v7 = 294LL;
    goto LABEL_3;
  }
  v36 = v42;
  v37 = v38 != 0;
  *((_DWORD *)a3 + 4) = 1;
  *((_BYTE *)a3 + 24) = v37;
  *((_DWORD *)a3 + 7) = v40;
  result = 0LL;
  *(__m128i *)a3 = v36;
  *((_DWORD *)a3 + 5) = v20;
  return result;
}
