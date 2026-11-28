/*
 * XREFs of ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x18025EAD8
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x18025FDD4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800B1C18 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x18025DEF8 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x18025EC70 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CFormatEngine::FSComboPopulateUDFOptions(CFormatEngine *this, HWND a2)
{
  int v4; // ebx
  unsigned int i; // edi
  __int64 v6; // r14
  __int64 v7; // rax
  __int16 v8; // cx
  unsigned int v9; // edx
  bool v10; // zf
  WCHAR *v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-158h]
  __int64 v14; // [rsp+38h] [rbp-150h]
  HLOCAL hMem[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR v17[64]; // [rsp+D0h] [rbp-B8h] BYREF

  LoadStringW(g_hinst, 0x3161u, Buffer, 64);
  LoadStringW(g_hinst, 0x3160u, v17, 64);
  v4 = 0;
  for ( i = 0; i < *((_DWORD *)this + 214); ++i )
  {
    v6 = 208LL * i;
    if ( !StrCmpICW((LPCWSTR)(v6 + *((_QWORD *)this + 106) + 136LL), L"UDF") )
    {
      v7 = *((_QWORD *)this + 106);
      v8 = *(_WORD *)(v6 + v7);
      hMem[0] = 0LL;
      v9 = *(unsigned __int16 *)(v6 + v7 + 2);
      LODWORD(v14) = (unsigned __int8)v9;
      v10 = (v8 & 4) == 0;
      v11 = Buffer;
      if ( !v10 )
        v11 = v17;
      LODWORD(v13) = v9 >> 8;
      v4 = SHFormatMessageArgAlloc(1024, v11, 0, 0, (WCHAR *)hMem, L"UDF", v13, v14);
      if ( v4 >= 0 )
      {
        if ( (unsigned int)AddComboStringAndData(a2, (LPARAM)hMem[0], i) == -1 )
          v4 = -2147467259;
        LocalFree(hMem[0]);
      }
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  CFormatEngine::FSComboSelectFS(this, a2, 1u);
  return (unsigned int)v4;
}
