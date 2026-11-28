/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180134880
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180135F60 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013745C (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1801374A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?UtilGetSystemDirectory2@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@G_N@Z @ 0x1801380CC (-UtilGetSystemDirectory2@@YAJAEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x180138624 (-append@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?reset@?$unique_any@Ufind_handle_traits@tlx@@@tlx@@QEAAXPEAX@Z @ 0x1801E5FB4 (-reset@-$unique_any@Ufind_handle_traits@tlx@@@tlx@@QEAAXPEAX@Z.c)
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilGetMarkerFileData(__int64 a1)
{
  __int64 v2; // rbx
  int SystemDirectory2; // edi
  _QWORD *v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  HANDLE FirstFileW; // rax
  __int64 v9; // rax
  int v10; // ecx
  __int64 i; // rax
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v14; // [rsp+38h] [rbp-C8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(lpFileName);
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v2 = -1LL;
  v12 = -1LL;
  SystemDirectory2 = UtilGetSystemDirectory2(lpFileName);
  if ( SystemDirectory2 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v6 = 20LL;
      v7 = (unsigned int)SystemDirectory2;
      goto LABEL_13;
    }
    goto LABEL_3;
  }
  if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
                           lpFileName,
                           L"drivers\\*.mrk",
                           13LL) )
  {
    SystemDirectory2 = -2147024882;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_3;
    v6 = 21LL;
LABEL_12:
    v7 = 2147942414LL;
LABEL_13:
    WPP_SF_d(v4[2], v6, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids, v7);
    goto LABEL_3;
  }
  FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
  tlx::unique_any<tlx::find_handle_traits>::reset(&v12, FirstFileW);
  v2 = v12;
  if ( v12 == -1 )
  {
    SystemDirectory2 = -2147023728;
    goto LABEL_3;
  }
  FindFileData.cFileName[259] = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( FindFileData.cFileName[v9] );
  v10 = v9 - 1;
  for ( i = (int)v9 - 1; i >= 0; --i )
  {
    if ( FindFileData.cFileName[i] == 46 )
    {
      FindFileData.cFileName[v10] = 0;
      break;
    }
    --v10;
  }
  if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                          a1,
                          FindFileData.cFileName) )
  {
    SystemDirectory2 = 0;
    goto LABEL_3;
  }
  SystemDirectory2 = -2147024882;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v6 = 22LL;
    goto LABEL_12;
  }
LABEL_3:
  if ( v2 != -1 )
    FindClose((HANDLE)v2);
  if ( (char *)lpFileName[0] != &v14 )
    operator delete((void *)lpFileName[0], (const struct std::nothrow_t *)&std::nothrow);
  return (unsigned int)SystemDirectory2;
}
