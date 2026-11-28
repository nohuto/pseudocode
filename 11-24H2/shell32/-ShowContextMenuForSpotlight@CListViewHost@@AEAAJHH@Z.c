/*
 * XREFs of ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18046AE5C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ00000$$QEA_N@Z @ 0x180465850 (--$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ.c)
 *     ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x180468740 (-GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z.c)
 *     GetSpotlightFlyoutPosition @ 0x180468A5C (GetSpotlightFlyoutPosition.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ShowContextMenuForSpotlight(CListViewHost *this, int a2, __int64 a3, const char *a4)
{
  HWND Focus; // rax
  int ItemRect; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  char v14[16]; // [rsp+40h] [rbp+7h] BYREF
  struct tagRECT v15; // [rsp+50h] [rbp+17h] BYREF
  tagPOINT Points; // [rsp+60h] [rbp+27h] BYREF
  __int64 v17; // [rsp+68h] [rbp+2Fh] BYREF
  struct tagRECT v18; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( (*((_BYTE *)this + 1032) & 0x20) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 3021LL, (__int64)"shell\\shell32\\listviewhost.cpp", a4);
  if ( IsWindowVisible(*((HWND *)this + 109)) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 109), Focus) )
    {
      v18 = 0LL;
      ItemRect = CListViewHost::GetItemRect((CListViewHost *)((char *)this + 56), a2, &v18);
      v8 = ItemRect;
      if ( ItemRect < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD3,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ItemRect);
        return v8;
      }
      v15 = v18;
      Points = (tagPOINT)GetSpotlightFlyoutPosition(&v15.left);
      v14[0] = 1;
      DesktopIconLayoutTelemetry::SpotlightFlyoutPositionLogging<long &,long &,long &,long &,long &,long &,bool>(
        &v18.top,
        &v18.bottom,
        &v18.left,
        &v18.right,
        (int *)&Points,
        &Points.y,
        v14);
      MapWindowPoints(*((HWND *)this + 109), 0LL, &Points, 1u);
      v17 = 0LL;
      v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
      if ( v10 )
      {
        v8 = (**v10)(v10, &GUID_b4f7ca20_c339_4a72_beb2_ee06ef8a9b2a, &v17);
        if ( (v8 & 0x80000000) == 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, tagPOINT *, __int64))(*(_QWORD *)v17 + 24LL))(v17, &Points, 1LL);
          v8 = v11;
          if ( v11 >= 0 )
          {
            *((_BYTE *)this + 1147) = 0;
            v8 = 0;
LABEL_16:
            wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v17);
            return v8;
          }
          v12 = (unsigned int)v11;
          v13 = 3046LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)v12);
          goto LABEL_16;
        }
      }
      else
      {
        v8 = -2147467259;
      }
      v12 = v8;
      v13 = 3045LL;
      goto LABEL_15;
    }
  }
  return 2147500037LL;
}
