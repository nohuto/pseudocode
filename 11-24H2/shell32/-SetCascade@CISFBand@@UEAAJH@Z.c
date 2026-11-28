/*
 * XREFs of ?SetCascade@CISFBand@@UEAAJH@Z @ 0x18055A460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetCascade(CISFBand *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 6) = *((_DWORD *)this + 6) & 0xFFFFFFFE | (a2 != 0);
  return result;
}
