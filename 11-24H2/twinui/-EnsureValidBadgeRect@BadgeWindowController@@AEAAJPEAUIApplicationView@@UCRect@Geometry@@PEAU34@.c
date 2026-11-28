/*
 * XREFs of ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801DFAC0
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DF360 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DF560 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x1801E06A0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x1801E09F0 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::EnsureValidBadgeRect(__int64 a1, __int64 a2, __int128 *a3, _DWORD *a4)
{
  int v7; // eax
  unsigned int v8; // edi
  int v10; // eax
  int v11; // edx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // edi
  int v17; // esi
  __int64 (__fastcall *v18)(__int64, GUID *, __int64 *); // rbx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rbx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-50h] BYREF
  int v26; // [rsp+28h] [rbp-48h] BYREF
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  __int128 v28; // [rsp+38h] [rbp-38h]
  __int128 v29; // [rsp+48h] [rbp-28h] BYREF
  __int128 v30; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  a4[3] = 0;
  v28 = *a3;
  v29 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 128LL))(a2, &v29);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = *(_DWORD *)a3;
  v11 = *((_DWORD *)a3 + 2);
  v12 = v29;
  if ( *(_DWORD *)a3 >= (int)v29 )
  {
    if ( v11 > SDWORD2(v29) )
    {
      DWORD2(v28) = DWORD2(v29);
      v15 = DWORD2(v29) + v10 - v11;
      if ( v15 > (int)v29 )
        v12 = v15;
      LODWORD(v28) = v12;
    }
  }
  else
  {
    LODWORD(v28) = v29;
    v13 = v11 - v10 + v29;
    v14 = DWORD2(v29);
    if ( v13 < SDWORD2(v29) )
      v14 = v13;
    DWORD2(v28) = v14;
  }
  v16 = DWORD1(v29);
  DWORD1(v28) = DWORD1(v29);
  v17 = HIDWORD(v29);
  if ( DWORD1(v29) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1) < SHIDWORD(v29) )
    v17 = DWORD1(v29) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  HIDWORD(v28) = v17;
  v27 = 0LL;
  v18 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v19 = v18(a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v27);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v26 = 0;
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 32LL))(v27, &v26);
    v20 = v19;
    if ( v19 < 0 )
    {
      v21 = 747LL;
      goto LABEL_17;
    }
    if ( v26 == 3 )
    {
      v25 = 0LL;
      v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v23 = v22(a2, &v25);
      v20 = v23;
      if ( v23 < 0 )
      {
        v24 = 753LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        goto LABEL_28;
      }
      v30 = 0LL;
      v23 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 88LL))(v25, &v30);
      v20 = v23;
      if ( v23 < 0 )
      {
        v24 = 756LL;
        goto LABEL_21;
      }
      if ( v16 < SDWORD1(v30) )
      {
        HIDWORD(v28) = DWORD1(v30) - v16 + v17;
        DWORD1(v28) = DWORD1(v30);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    }
    *(_OWORD *)a4 = v28;
    v20 = 0;
    goto LABEL_28;
  }
  v21 = 744LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)v19);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return v20;
}
