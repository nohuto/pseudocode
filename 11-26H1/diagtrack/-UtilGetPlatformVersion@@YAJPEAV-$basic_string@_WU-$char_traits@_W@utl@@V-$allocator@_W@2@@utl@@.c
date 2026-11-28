/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135C88
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801C3998 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WK@Z @ 0x180134144 (-UtilCustomizeBuildLabEx@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135858 (-UtilGetBuildBranch@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x180135EA8 (--4-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x180136BCC (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013745C (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x180137A2C (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x180137CB8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall UtilGetPlatformVersion(__int64 a1)
{
  unsigned int DWORD; // esi
  int String; // eax
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  _WORD *v6; // rax
  char *v8; // rdx
  int v9; // eax
  void **v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r9
  char v13; // [rsp+30h] [rbp-21h]
  void *v14[2]; // [rsp+48h] [rbp-9h] BYREF
  char v15; // [rsp+58h] [rbp+7h] BYREF
  void *v16[2]; // [rsp+68h] [rbp+17h] BYREF
  char v17; // [rsp+78h] [rbp+27h] BYREF
  void *v18[2]; // [rsp+88h] [rbp+37h] BYREF
  char v19; // [rsp+98h] [rbp+47h] BYREF

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v14);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v16);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v18);
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", L"UBR", 0, 0LL, v13);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             (LPCWSTR)L"BuildLabEx",
             (__int64)v14,
             0,
             1);
  v4 = String;
  if ( String < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_4;
    v11 = 167LL;
    v12 = (unsigned int)String;
    goto LABEL_20;
  }
  if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                           v18,
                           v14[0],
                           ((char *)v14[1] - (char *)v14[0]) >> 1) )
  {
    v4 = -2147024882;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_4;
    v11 = 168LL;
    v12 = 2147942414LL;
LABEL_20:
    WPP_SF_d(v5[2], v11, &WPP_2534085d9ae5313165d61c3726337033_Traceguids, v12);
LABEL_4:
    v6 = *(_WORD **)a1;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *v6 = 0;
    goto LABEL_5;
  }
  UtilGetBuildBranch(v16);
  v8 = (char *)v16[0];
  if ( v16[0] == v16[1] )
    v8 = 0LL;
  v9 = UtilCustomizeBuildLabEx((const wchar_t **)v14, v8, DWORD);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        169LL,
        &WPP_2534085d9ae5313165d61c3726337033_Traceguids,
        (unsigned int)v9);
    v10 = v18;
  }
  else
  {
    v10 = v14;
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(a1, v10);
  v4 = 0;
LABEL_5:
  if ( v18[0] != &v19 )
    operator delete(v18[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( v16[0] != &v17 )
    operator delete(v16[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( v14[0] != &v15 )
    operator delete(v14[0], (const struct std::nothrow_t *)&std::nothrow);
  return v4;
}
