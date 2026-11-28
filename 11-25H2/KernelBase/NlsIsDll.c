/*
 * XREFs of NlsIsDll @ 0x180125A70
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     IsDBCSLeadByteEx @ 0x1800A20A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2690 (GetMacCodePage.c)
 * Callees:
 *     StringCchLengthW @ 0x1800C1D60 (StringCchLengthW.c)
 */

__int64 __fastcall NlsIsDll(const wchar_t *a1)
{
  unsigned int v1; // r10d
  __int64 v2; // r11
  size_t pcchLength; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    pcchLength = 0LL;
    if ( StringCchLengthW(a1, 0x104uLL, &pcchLength) >= 0
      && pcchLength > 4
      && *(_WORD *)(v2 + 2 * pcchLength - 8) == 46
      && ((*(_WORD *)(v2 + 2 * pcchLength - 6) - 68) & 0xFFDF) == 0
      && ((*(_WORD *)(v2 + 2 * pcchLength - 4) - 76) & 0xFFDF) == 0
      && ((*(_WORD *)(v2 + 2 * pcchLength - 2) - 76) & 0xFFDF) == 0 )
    {
      ++v1;
    }
  }
  return v1;
}
