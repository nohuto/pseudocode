/*
 * XREFs of ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x18030C6EC
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18030C8C8 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x18030C2B0 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ShowDiagnosticsDlgForNetError(HWND a1, signed int a2, const unsigned __int16 *a3)
{
  char v3; // bl
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[256]; // [rsp+40h] [rbp-238h] BYREF

  v3 = 0;
  ppv = 0LL;
  if ( CoCreateInstance(
         &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
         0LL,
         1u,
         &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
         &ppv) >= 0 )
  {
    if ( a2 > 0 )
      v7 = (unsigned __int16)a2 | 0x80070000;
    else
      v7 = (unsigned int)a2;
    if ( !(*(unsigned int (__fastcall **)(LPVOID, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
            ppv,
            v7,
            a3)
      && (int)PathGetComputerName(a3, v8, v11, 0x100u) >= 0 )
    {
      if ( a2 > 0 )
        a2 = (unsigned __int16)a2 | 0x80070000;
      (*(void (__fastcall **)(LPVOID, HWND, unsigned __int16 *, const unsigned __int16 *, signed int))(*(_QWORD *)ppv + 24LL))(
        ppv,
        a1,
        v11,
        a3,
        a2);
      v3 = 1;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
