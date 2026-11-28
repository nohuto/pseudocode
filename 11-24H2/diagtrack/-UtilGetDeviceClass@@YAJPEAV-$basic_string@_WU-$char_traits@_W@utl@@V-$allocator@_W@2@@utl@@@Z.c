/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800EF7B8
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDDC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F22A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?UtilLoadModFromSystem@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEB_W@Z @ 0x1800F37C4 (-UtilLoadModFromSystem@@YA-AV-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeL.c)
 *     WPP_SF_d @ 0x180198EE4 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x1801999F8 (WPP_SF_.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetDeviceClass(__int64 a1)
{
  void *v2; // rbx
  void *v3; // rdi
  const struct std::nothrow_t *v4; // rdx
  unsigned int v5; // r14d
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v7)(unsigned int *, unsigned int *, void *, void *); // r14
  NTSTATUS v8; // eax
  signed int v9; // eax
  unsigned __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  void *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+78h] [rbp+38h] BYREF
  HMODULE hModule; // [rsp+80h] [rbp+40h] BYREF
  void *v21; // [rsp+88h] [rbp+48h]

  v19 = 0;
  v18 = 0;
  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  UtilLoadModFromSystem(&hModule);
  if ( !hModule )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids);
    v5 = -2147023739;
    goto LABEL_46;
  }
  ProcAddress = GetProcAddress(hModule, "RtlConvertDeviceFamilyInfoToString");
  v7 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, void *, void *))ProcAddress;
  if ( !ProcAddress )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 145LL, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids);
    v5 = -2147024769;
    goto LABEL_46;
  }
  v8 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v19, &v18, 0LL, 0LL);
  if ( v8 != -1073741789 )
    goto LABEL_12;
  if ( !v19 || !v18 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_45;
    v16 = 146LL;
    goto LABEL_44;
  }
  v10 = 2LL * v19;
  if ( !is_mul_ok(v19, 2uLL) )
    v10 = -1LL;
  v2 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v2;
  if ( !v2 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_23;
    v12 = 147LL;
LABEL_22:
    WPP_SF_(v11[2], v12, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids);
LABEL_23:
    v5 = -2147024882;
    goto LABEL_46;
  }
  v13 = 2LL * v18;
  if ( !is_mul_ok(v18, 2uLL) )
    v13 = -1LL;
  v14 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v14;
  if ( !v14 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_23;
    v12 = 148LL;
    goto LABEL_22;
  }
  v8 = v7(&v19, &v18, v2, v14);
  if ( v8 < 0 )
  {
LABEL_12:
    v9 = RtlNtStatusToDosError(v8);
    v5 = v9;
    if ( v9 > 0 )
      v5 = (unsigned __int16)v9 | 0x80070000;
    goto LABEL_46;
  }
  if ( !v19 || !v18 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_45;
    v16 = 149LL;
LABEL_44:
    WPP_SF_(v15[2], v16, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids);
LABEL_45:
    v5 = -2147467261;
    goto LABEL_46;
  }
  if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, v2) )
  {
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        150LL,
        &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids,
        2147942414LL);
  }
LABEL_46:
  if ( hModule )
    FreeLibrary(hModule);
  if ( v3 )
    operator delete(v3, v4);
  if ( v2 )
    operator delete(v2, v4);
  return v5;
}
