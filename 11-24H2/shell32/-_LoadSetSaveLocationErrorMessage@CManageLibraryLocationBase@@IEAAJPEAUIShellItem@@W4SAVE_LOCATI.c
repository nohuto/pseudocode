/*
 * XREFs of ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPEAGI@Z @ 0x18051B3E8
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180519008 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(
        __int64 a1,
        __int64 *a2,
        int a3,
        DWORD a4,
        WCHAR *a5)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  UINT *v9; // rax
  UINT v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // eax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h]
  _DWORD v17[9]; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v19[264]; // [rsp+280h] [rbp+180h] BYREF

  v5 = *a2;
  pv = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(v5 + 40))(a2, 0LL, &pv);
  if ( (v8 & 0x80000000) == 0 )
  {
    v16 = -2144927230;
    v17[0] = 34702;
    v17[1] = 34703;
    v9 = v17;
    v17[2] = -2144927229;
    v10 = (a3 != 0) + 34708;
    v17[3] = 34704;
    v17[4] = 34705;
    v11 = 3LL;
    v17[5] = -2144927228;
    v17[6] = 34706;
    v17[7] = 34707;
    do
    {
      if ( *(v9 - 1) == a4 )
      {
        if ( a3 )
          v10 = v9[1];
        else
          v10 = *v9;
      }
      v9 += 3;
      --v11;
    }
    while ( v11 );
    if ( (unsigned int)(LoadStringW(g_hinst, v10, Buffer, 260) - 1) > 0x103 )
    {
      v8 = -2147024774;
      goto LABEL_17;
    }
    if ( v10 - 34708 <= 1 )
    {
      if ( !FormatMessageW(0x1200u, 0LL, a4, 0, v19, 0x104u, 0LL) && ResultFromKnownLastError() < 0 )
      {
        v8 = (unsigned int)(LoadStringW(g_hinst, 0x41EAu, a5, 260) - 1) > 0x103 ? 0x8007007A : 0;
LABEL_17:
        CoTaskMemFree(pv);
        return v8;
      }
      LODWORD(lpBuffer) = a4;
      v12 = StringCchPrintfW(a5, 260LL, Buffer, pv, lpBuffer, v19);
    }
    else
    {
      v12 = StringCchPrintfW(a5, 260LL, Buffer, pv);
    }
    v8 = v12;
    goto LABEL_17;
  }
  return v8;
}
