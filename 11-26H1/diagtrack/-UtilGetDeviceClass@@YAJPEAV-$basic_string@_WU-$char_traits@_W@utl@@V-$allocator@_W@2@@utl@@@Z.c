/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180138718
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180135F60 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1801374A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?UtilLoadModFromSystem@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEB_W@Z @ 0x180138A38 (-UtilLoadModFromSystem@@YA-AV-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeL.c)
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x1801FC4E4 (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetDeviceClass(__int64 a1)
{
  _WORD *v2; // rbx
  void *v3; // rdi
  const struct std::nothrow_t *v4; // rdx
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v6)(_QWORD, _QWORD, _QWORD, _QWORD); // r14
  NTSTATUS v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  void *v10; // rax
  signed int v11; // eax
  unsigned int v12; // r14d
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+78h] [rbp+38h] BYREF
  HMODULE hModule; // [rsp+80h] [rbp+40h] BYREF
  _WORD *v21; // [rsp+88h] [rbp+48h]

  v19 = 0;
  v18 = 0;
  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  UtilLoadModFromSystem(&hModule);
  if ( hModule )
  {
    ProcAddress = GetProcAddress(hModule, "RtlConvertDeviceFamilyInfoToString");
    v6 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
    if ( ProcAddress )
    {
      v7 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v19, &v18, 0LL, 0LL);
      if ( v7 != -1073741789 )
        goto LABEL_13;
      if ( !v19 || !v18 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_27;
        v17 = 146LL;
        goto LABEL_52;
      }
      v8 = 2LL * v19;
      if ( !is_mul_ok(v19, 2uLL) )
        v8 = -1LL;
      v2 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v2;
      if ( v2 )
      {
        v9 = 2LL * v18;
        if ( !is_mul_ok(v18, 2uLL) )
          v9 = -1LL;
        v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
        v3 = v10;
        if ( v10 )
        {
          v7 = v6(&v19, &v18, v2, v10);
          if ( v7 < 0 )
          {
LABEL_13:
            v11 = RtlNtStatusToDosError(v7);
            v12 = v11;
            if ( v11 > 0 )
              v12 = (unsigned __int16)v11 | 0x80070000;
            goto LABEL_15;
          }
          if ( v19 && v18 )
          {
            if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, v2) )
            {
              v12 = 0;
            }
            else
            {
              v12 = -2147024882;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  150LL,
                  &WPP_2534085d9ae5313165d61c3726337033_Traceguids,
                  2147942414LL);
              }
            }
            goto LABEL_15;
          }
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          {
LABEL_27:
            v12 = -2147467261;
            goto LABEL_15;
          }
          v17 = 149LL;
LABEL_52:
          WPP_SF_(v14[2], v17, &WPP_2534085d9ae5313165d61c3726337033_Traceguids);
          goto LABEL_27;
        }
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        {
LABEL_40:
          v12 = -2147024882;
          goto LABEL_15;
        }
        v16 = 148LL;
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_40;
        v16 = 147LL;
      }
      WPP_SF_(v15[2], v16, &WPP_2534085d9ae5313165d61c3726337033_Traceguids);
      goto LABEL_40;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_2534085d9ae5313165d61c3726337033_Traceguids);
    v12 = -2147024769;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_2534085d9ae5313165d61c3726337033_Traceguids);
    v12 = -2147023739;
  }
LABEL_15:
  if ( hModule )
    FreeLibrary(hModule);
  if ( v3 )
    operator delete(v3, v4);
  if ( v2 )
    operator delete(v2, v4);
  return v12;
}
