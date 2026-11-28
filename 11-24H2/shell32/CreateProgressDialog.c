/*
 * XREFs of CreateProgressDialog @ 0x180521A18
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180523A54 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180524274 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateProgressDialog(UINT uID, UINT a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v11[264]; // [rsp+250h] [rbp-238h] BYREF

  ppv = 0LL;
  v7 = CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4, &ppv);
  if ( v7 >= 0 )
  {
    if ( !LoadStringW(g_hinst, uID, Buffer, 260) )
    {
LABEL_3:
      v7 = -2147467259;
LABEL_9:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v7;
    }
    v7 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 40LL))(ppv, Buffer);
    if ( v7 < 0 )
      goto LABEL_9;
    if ( a2 != 4096 )
    {
      if ( !LoadStringW(g_hinst, a2, v11, 260) )
        goto LABEL_3;
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *, __int64, _QWORD))(*(_QWORD *)ppv + 80LL))(
             ppv,
             0LL,
             v11,
             1LL,
             0LL);
      if ( v7 < 0 )
        goto LABEL_9;
    }
    v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))ppv)(ppv, &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4, a4);
    goto LABEL_9;
  }
  return (unsigned int)v7;
}
