/*
 * XREFs of ?GetIconLocation@CClientExtractIcon@@UEAAJIPEADIPEAHPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CClientExtractIcon::GetIconLocation(
        CClientExtractIcon *this,
        __int64 a2,
        char *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v8 = (*(__int64 (__fastcall **)(char *, __int64, WCHAR *, __int64, int *, unsigned int *))(*((_QWORD *)this - 1) + 24LL))(
         (char *)this - 8,
         a2,
         pwszSrc,
         260LL,
         a5,
         a6);
  if ( v8 >= 0 )
  {
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  }
  return (unsigned int)v8;
}
