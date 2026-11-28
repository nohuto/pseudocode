/*
 * XREFs of MinSortFindString @ 0x180141280
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     FindStringOrdinal @ 0x180095920 (FindStringOrdinal.c)
 */

int __fastcall MinSortFindString(__int64 a1, int a2, WCHAR *a3, int a4, WCHAR *a5, int a6, int *a7)
{
  int v7; // r10d
  WCHAR *v8; // r11
  int cchValue; // ebx
  WCHAR *v10; // r9
  bool v11; // cl
  int v12; // r8d
  DWORD v13; // edi
  BOOL bIgnoreCase; // r8d
  int result; // eax
  DWORD v16; // ecx

  v7 = a4;
  v8 = a3;
  if ( a4 < -1 || !a3 || (cchValue = a6, a6 < -1) || (v10 = a5) == 0LL )
  {
    v16 = 87;
    goto LABEL_19;
  }
  v11 = 0;
  v12 = a2 | 0x400000;
  if ( (a2 & 0xF00000) != 0 )
    v12 = a2;
  if ( ((unsigned __int8)v12 & (unsigned __int8)((v12 & 0xE2) - 1) & 0x22) == 0 )
    v11 = (v12 & ((v12 & 0xFFF00000) - 1) & 0xF00000) == 0 && (v12 & 0xF70CFFC8) == 0;
  if ( !v11 || ((unsigned __int8)v12 & (unsigned __int8)((v12 & 0xF1) - 1) & 0x11) != 0 )
  {
    v16 = 1004;
LABEL_19:
    SetLastError_0(v16);
    return -1;
  }
  v13 = v12 & 0xF00000;
  bIgnoreCase = (v12 & 0x11) != 0;
  if ( v7 == -1 )
    v7 = NlsStrLenW(v8);
  if ( a6 == -1 )
    cchValue = NlsStrLenW(v10);
  result = FindStringOrdinal(v13, v8, v7, v10, cchValue, bIgnoreCase);
  if ( result >= 0 )
  {
    if ( a7 )
      *a7 = cchValue;
  }
  return result;
}
