/*
 * XREFs of ?SnapIconSize@@YAKK@Z
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SnapIconSize(unsigned int a1)
{
  unsigned int *v1; // rdx
  unsigned int v2; // eax
  _DWORD v4[4]; // [rsp+0h] [rbp-28h] BYREF

  v4[0] = 16;
  v1 = v4;
  v4[1] = 32;
  v2 = 0;
  v4[2] = 48;
  v4[3] = 256;
  while ( v2 < 4 )
  {
    if ( a1 <= *v1 )
    {
      return *v1;
    }
    ++v2;
    ++v1;
  }
  return a1;
}
