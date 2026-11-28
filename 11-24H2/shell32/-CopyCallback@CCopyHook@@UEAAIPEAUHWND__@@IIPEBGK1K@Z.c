/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x1801CC370
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x180275300 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z.c)
 * Callees:
 *     DefView_CopyHook @ 0x1801CC3F0 (DefView_CopyHook.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  HWND v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+2Ch] [rbp-3Ch]
  const unsigned __int16 *v12; // [rsp+30h] [rbp-38h]
  unsigned int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  unsigned int v16; // [rsp+48h] [rbp-20h]
  int v17; // [rsp+4Ch] [rbp-1Ch]

  v12 = a5;
  v9 = a2;
  v10 = a3;
  v11 = a4;
  v13 = a6;
  v14 = 0;
  v15 = a7;
  v16 = a8;
  v17 = 0;
  return DefView_CopyHook((__int64)&v9);
}
