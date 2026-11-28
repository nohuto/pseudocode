/*
 * XREFs of NlsIsDll @ 0x18012AED0
 * Callers:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x180039A80 (GetMacCodePage.c)
 * Callees:
 *     StringCchLengthW @ 0x1800C1860 (StringCchLengthW.c)
 */

__int64 __fastcall NlsIsDll(const wchar_t *a1)
{
  unsigned int v1; // r11d
  __int64 v2; // r10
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
