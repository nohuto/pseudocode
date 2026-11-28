/*
 * XREFs of ?SetNoIcons@CISFBand@@UEAAJH@Z @ 0x18056AA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetNoIcons(CISFBand *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this - 4) = *((_DWORD *)this - 4) & 0xFFFFDFFF | (a2 != 0 ? 0x2000 : 0);
  return result;
}
