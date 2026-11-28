/*
 * XREFs of SaveFlyoutPosition @ 0x180476160
 * Callers:
 *     GetSpotlightFlyoutPosition @ 0x180474A9C (GetSpotlightFlyoutPosition.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18015D21C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015EBF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18022F994 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z @ 0x180471D48 (--$hstring_convert@H@impl@winrt@@YA-AUhstring@1@H@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x180472480 (--Hwinrt@@YA-AUhstring@0@AEBU10@0@Z.c)
 */

// Hidden C++ exception states: #wind=77
void __fastcall SaveFlyoutPosition(int *a1, __int64 a2, unsigned int a3, void *a4)
{
  int v4; // ebx
  int v6; // edi
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  __int64 *v12; // r13
  unsigned int v13; // r8d
  __int64 *v14; // r12
  unsigned int v15; // r8d
  __int64 *v16; // r15
  unsigned int v17; // r8d
  __int64 *v18; // r14
  unsigned int v19; // r8d
  __int64 *v20; // rdi
  unsigned int v21; // r8d
  __int64 *v22; // rbx
  unsigned int v23; // r8d
  winrt::hstring *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  const unsigned __int16 *v43; // r9
  int v44; // eax
  const char *v45; // r9
  int v46[2]; // [rsp+20h] [rbp-188h] BYREF
  void *v47; // [rsp+28h] [rbp-180h] BYREF
  void *v48; // [rsp+30h] [rbp-178h] BYREF
  void *v49; // [rsp+38h] [rbp-170h] BYREF
  void *v50; // [rsp+40h] [rbp-168h] BYREF
  void *v51; // [rsp+48h] [rbp-160h] BYREF
  void *v52; // [rsp+50h] [rbp-158h] BYREF
  void *v53; // [rsp+58h] [rbp-150h] BYREF
  void *v54; // [rsp+60h] [rbp-148h] BYREF
  void *v55; // [rsp+68h] [rbp-140h] BYREF
  void *v56; // [rsp+70h] [rbp-138h] BYREF
  __int64 *v57; // [rsp+78h] [rbp-130h]
  __int64 *v58; // [rsp+80h] [rbp-128h]
  __int64 *v59; // [rsp+88h] [rbp-120h]
  void *v60; // [rsp+90h] [rbp-118h] BYREF
  void *v61; // [rsp+98h] [rbp-110h] BYREF
  void *v62; // [rsp+A0h] [rbp-108h] BYREF
  void *v63; // [rsp+A8h] [rbp-100h] BYREF
  void *v64; // [rsp+B0h] [rbp-F8h] BYREF
  void *v65; // [rsp+B8h] [rbp-F0h] BYREF
  void *v66; // [rsp+C0h] [rbp-E8h] BYREF
  void *v67; // [rsp+C8h] [rbp-E0h] BYREF
  void *v68; // [rsp+D0h] [rbp-D8h] BYREF
  void *v69; // [rsp+D8h] [rbp-D0h] BYREF
  void *v70; // [rsp+E0h] [rbp-C8h] BYREF
  void *v71; // [rsp+E8h] [rbp-C0h] BYREF
  void *v72; // [rsp+F0h] [rbp-B8h] BYREF
  void *v73; // [rsp+F8h] [rbp-B0h] BYREF
  void *v74; // [rsp+100h] [rbp-A8h] BYREF
  void *v75; // [rsp+108h] [rbp-A0h] BYREF
  void *v76; // [rsp+110h] [rbp-98h] BYREF
  void *v77; // [rsp+118h] [rbp-90h] BYREF
  void *v78; // [rsp+120h] [rbp-88h] BYREF
  void *v79; // [rsp+128h] [rbp-80h] BYREF
  void *v80; // [rsp+130h] [rbp-78h] BYREF
  void *v81; // [rsp+138h] [rbp-70h] BYREF
  void *v82; // [rsp+140h] [rbp-68h] BYREF
  void *v83; // [rsp+148h] [rbp-60h] BYREF
  void *v84; // [rsp+150h] [rbp-58h] BYREF
  void *v85; // [rsp+158h] [rbp-50h] BYREF
  void *v86; // [rsp+160h] [rbp-48h] BYREF
  void *v87; // [rsp+168h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v4 = (int)a4;
  v6 = a2;
  *(_QWORD *)v46 = a2;
  v47 = a4;
  try
  {
    winrt::hstring::hstring((winrt::hstring *)&v55, (winrt::impl *)L"true", a3);
    v59 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v56, (winrt::impl *)L",isHovered:", v8);
    winrt::impl::hstring_convert<int>(&v47, SHIDWORD(v47));
    v58 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v86, (winrt::impl *)L",FlyoutY:", v9);
    winrt::impl::hstring_convert<int>(&v54, v4);
    v57 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v85, (winrt::impl *)L",FlyoutX:", v10);
    winrt::impl::hstring_convert<int>(&v53, a3);
    v12 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v84, (winrt::impl *)L",DPI:", v11);
    winrt::impl::hstring_convert<int>(v46, v46[1]);
    v14 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v83, (winrt::impl *)L",MonsizeY:", v13);
    winrt::impl::hstring_convert<int>(&v52, v6);
    v16 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v82, (winrt::impl *)L",MonSizeX:", v15);
    winrt::impl::hstring_convert<int>(&v51, a1[3]);
    v18 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v81, (winrt::impl *)L",IconBottom:", v17);
    winrt::impl::hstring_convert<int>(&v50, a1[1]);
    v20 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v80, (winrt::impl *)L",IconTop:", v19);
    winrt::impl::hstring_convert<int>(&v49, *a1);
    v22 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v79, (winrt::impl *)L",IconLeft:", v21);
    winrt::impl::hstring_convert<int>(&v48, a1[2]);
    v24 = winrt::hstring::hstring((winrt::hstring *)&v78, (winrt::impl *)L"IconRight:", v23);
    v25 = winrt::operator+((__int64)&v77, (__int64)v24, (__int64 *)&v48);
    v26 = winrt::operator+((__int64)&v76, v25, v22);
    v27 = winrt::operator+((__int64)&v75, v26, (__int64 *)&v49);
    v28 = winrt::operator+((__int64)&v74, v27, v20);
    v29 = winrt::operator+((__int64)&v73, v28, (__int64 *)&v50);
    v30 = winrt::operator+((__int64)&v72, v29, v18);
    v31 = winrt::operator+((__int64)&v71, v30, (__int64 *)&v51);
    v32 = winrt::operator+((__int64)&v70, v31, v16);
    v33 = winrt::operator+((__int64)&v69, v32, (__int64 *)&v52);
    v34 = winrt::operator+((__int64)&v68, v33, v14);
    v35 = winrt::operator+((__int64)&v67, v34, (__int64 *)v46);
    v36 = winrt::operator+((__int64)&v66, v35, v12);
    v37 = winrt::operator+((__int64)&v65, v36, (__int64 *)&v53);
    v38 = winrt::operator+((__int64)&v64, v37, v57);
    v39 = winrt::operator+((__int64)&v63, v38, (__int64 *)&v54);
    v40 = winrt::operator+((__int64)&v62, v39, v58);
    v41 = winrt::operator+((__int64)&v61, v40, (__int64 *)&v47);
    v42 = winrt::operator+((__int64)&v60, v41, v59);
    winrt::operator+((__int64)&v87, v42, (__int64 *)&v55);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v61);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v62);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v63);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v64);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v65);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v66);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v67);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v68);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v69);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v70);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v71);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v72);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v73);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v74);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v75);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v76);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v77);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v78);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v48);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v79);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v49);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v80);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v50);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v81);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v51);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v82);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v52);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v83);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v46);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v84);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v85);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v54);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v86);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v47);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v56);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v55);
    v43 = winrt::hstring::c_str((winrt::hstring *)&v87);
    v44 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
            L"SpotlightFlyoutData",
            v43);
    if ( v44 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x54,
        (int)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v44);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v87);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x58, (int)"shell\\inc\\DesktopSpotlightCommon.h", v45);
  }
}
