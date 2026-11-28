/*
 * XREFs of ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1800D44C4
 * Callers:
 *     ?get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D4050 (-get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D4490 (-get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18028AF30 (-get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180022510 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CWVTASKITEM::_get_String(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        int a3,
        unsigned __int16 **a4,
        UINT a5,
        int a6,
        enum SHSTOCKICONID a7)
{
  __int64 v8; // r13
  __int64 v10; // rdi
  UINT v11; // edi
  unsigned __int16 *v12; // rsi
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rbp
  size_t v15; // rax
  int v16; // eax
  int ShellIconLocationCommaIndex; // ebx
  unsigned int v19; // eax
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  *a4 = 0LL;
  v8 = *((_QWORD *)a2 + 1);
  if ( a7 == SIID_DOCNOASSOC || !a6 )
  {
    if ( !a3 )
      return (unsigned int)-2147467259;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v8 + 2 * v10) );
    v11 = v10 + 9;
    if ( !a6 )
    {
      v19 = a5;
      if ( v11 + 1 > a5 )
        v19 = v11 + 1;
      v11 = v19;
    }
    v12 = 0LL;
    if ( !is_mul_ok(v11, 2uLL) )
    {
      ShellIconLocationCommaIndex = -2147024362;
      goto LABEL_13;
    }
    v13 = (unsigned __int16 *)CoTaskMemAlloc(2LL * v11);
    v12 = v13;
    v14 = v13;
    if ( !v13 )
    {
      ShellIconLocationCommaIndex = -2147024882;
      goto LABEL_13;
    }
    v15 = CTCoAllocPolicy::_CoTaskMemSize(v13);
    memset_0(v14, 0, v15);
    if ( a6 )
    {
      v16 = StringCchPrintfW(v14, v11, L"%s,-%u", v8, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW(v14, v11, L"@%s,-%u", *((_QWORD *)a2 + 1), a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_11;
      v16 = SHLoadIndirectString(v14, v14, v11, 0LL);
    }
    ShellIconLocationCommaIndex = v16;
    if ( v16 >= 0 )
    {
LABEL_13:
      *a4 = v12;
      return (unsigned int)ShellIconLocationCommaIndex;
    }
LABEL_11:
    CoTaskMemFree(v14);
    v12 = 0LL;
    goto LABEL_13;
  }
  ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, psz, 0x104u);
  if ( ShellIconLocationCommaIndex >= 0 )
    return (unsigned int)SHStrDupW(psz, a4);
  return (unsigned int)ShellIconLocationCommaIndex;
}
