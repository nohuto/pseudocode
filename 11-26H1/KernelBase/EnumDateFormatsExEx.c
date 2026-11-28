/*
 * XREFs of EnumDateFormatsExEx @ 0x180081290
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     Internal_EnumDateFormats @ 0x1800812F0 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExEx(
        DATEFMT_ENUMPROCEXEX lpDateFmtEnumProcExEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // edi
  int NamedLocaleHashNode; // eax

  v4 = (int)lpDateFmtEnumProcExEx;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL);
  return Internal_EnumDateFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, 1, lParam);
}
