/*
 * XREFs of ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x180346010
 * Callers:
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1803453A0 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInstallStateStore::_GetInstallationError(CPackageInstallStateStore *this, int a2)
{
  _DWORD *v2; // rcx
  unsigned int v3; // r8d
  int v4; // eax
  _OWORD v6[6]; // [rsp+0h] [rbp-88h] BYREF
  int v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+64h] [rbp-24h]

  v2 = v6;
  v6[0] = _mm_load_si128((const __m128i *)&_xmm);
  v3 = -2147023293;
  v6[1] = _mm_load_si128((const __m128i *)&_xmm);
  v6[2] = _mm_load_si128((const __m128i *)&_xmm);
  v6[3] = _mm_load_si128((const __m128i *)&_xmm);
  v7 = -1069600752;
  v8 = -1069600752;
  v4 = 0;
  v6[4] = _mm_load_si128((const __m128i *)&_xmm);
  v6[5] = _mm_load_si128((const __m128i *)&_xmm);
  while ( (unsigned __int64)v4 < 0xD )
  {
    if ( *v2 == a2 )
      return *((unsigned int *)v6 + 2 * v4 + 1);
    ++v4;
    v2 += 2;
  }
  return v3;
}
