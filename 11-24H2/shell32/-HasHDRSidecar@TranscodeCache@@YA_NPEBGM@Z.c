/*
 * XREFs of ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z @ 0x18050D8DC
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall TranscodeCache::HasHDRSidecar(TranscodeCache *this, const unsigned __int16 *a2, float a3)
{
  float v3; // xmm1_4
  char v4; // bl
  int v6; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v6 = (int)(float)(v3 + 0.5);
  v4 = 0;
  if ( (int)StringCchPrintfW(pszPath, 260LL, L"%s_HDR_%5.5d", this, v6) >= 0 )
    return PathFileExistsW(pszPath);
  return v4;
}
