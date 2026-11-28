/*
 * XREFs of ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800FD11C
 * Callers:
 *     ?DeleteSpellerFile@@YAJXZ @ 0x1800FCAFC (-DeleteSpellerFile@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001AFAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?FailFastWithHR@@YAXJ_K0@Z @ 0x1800FD054 (-FailFastWithHR@@YAXJ_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteHeaderToFile(HANDLE hFile, unsigned __int16 a2)
{
  unsigned int v2; // ebx
  _WORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed int v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  DWORD v11; // ebp
  unsigned int v12; // esi
  size_t *v13; // rax
  HRESULT v14; // eax
  int v15; // ebx
  HRESULT v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // r9d
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v24[2]; // [rsp+38h] [rbp-80h] BYREF
  int v25; // [rsp+48h] [rbp-70h]
  unsigned __int16 v26[12]; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR retaddr; // [rsp+B8h] [rbp+0h]

  v2 = a2;
  NumberOfBytesWritten = 0;
  v4 = 0LL;
  std::wstring::wstring(v24);
  if ( !(_WORD)v2 )
  {
    v7 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v6, v5, "WriteHeaderToFile", 290, 5);
    goto LABEL_32;
  }
  v8 = StringCchPrintfW(v26, 0xBuLL, (size_t *)L"#LID %d", v2);
  v7 = v8;
  if ( v8 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v10, v9, "WriteHeaderToFile", 291, v8);
    goto LABEL_32;
  }
  std::wstring::assign((__int64)v24, (__int64)v26);
  v11 = 2 * v25 + 6;
  v12 = 2 * v25 + 8;
  v4 = CoTaskMemAlloc(v12);
  *v4 = -257;
  v13 = (size_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
  v14 = StringCchPrintfW(v4 + 1, (unsigned __int64)v11 >> 1, v13);
  v15 = v14;
  if ( v14 )
  {
    if ( v14 == -2147024882 )
      TerminateProcessOnMemoryExhaustion(0LL);
    FailFastWithHR(v15, retaddr, 0x137uLL);
  }
  v16 = StringCchCatW(v4 + 1, (unsigned __int64)v11 >> 1, L"\r\n");
  v7 = v16;
  if ( v16 )
  {
    if ( v16 == -2147024882 )
      TerminateProcessOnMemoryExhaustion(0LL);
    FailFastWithHR(v7, retaddr, 0x138uLL);
  }
  v19 = (unsigned int)(2 * v25 + 6);
  if ( v12 - (_DWORD)v19 != 2 )
  {
    v7 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_32;
    v20 = 319;
    goto LABEL_31;
  }
  if ( *((_BYTE *)v4 + v19) || *((_BYTE *)v4 + v19 + 1) )
  {
    v7 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_32;
    v20 = 320;
    goto LABEL_31;
  }
  if ( WriteFile(hFile, v4, v11, &NumberOfBytesWritten, 0LL) )
    goto LABEL_35;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_35:
    if ( NumberOfBytesWritten == v11 )
      goto LABEL_32;
    v7 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_32;
    v20 = 332;
LABEL_31:
    McTemplateU0sqq_EventWriteTransfer(v18, v17, "WriteHeaderToFile", v20, 255);
    goto LABEL_32;
  }
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v18, v17, "WriteHeaderToFile", 329, v7);
LABEL_32:
  CoTaskMemFree(v4);
  std::wstring::_Tidy_deallocate((__int64)v24);
  return (unsigned int)v7;
}
