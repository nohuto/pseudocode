/*
 * XREFs of ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1805093F0
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180507650 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z @ 0x180506420 (-IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveIconState(_DWORD *a1, int a2)
{
  unsigned int v2; // esi
  int v3; // eax
  signed int v5; // ebp
  const struct _GUID **v6; // r15
  _DWORD *v7; // rdi
  __int64 v8; // rax
  _DWORD *v9; // r14
  WCHAR *v10; // r12
  const WCHAR *ExtensionW; // rax
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-268h]
  unsigned __int16 *v17; // [rsp+38h] [rbp-250h]
  unsigned __int16 v18[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  a1[1386] = 0;
  v3 = a2;
  if ( a1[1364] )
  {
    v5 = 0;
    v6 = (const struct _GUID **)&off_180642CC0;
    v7 = a1 + 275;
    do
    {
      v8 = 262LL * v5;
      v9 = v7 - 131;
      v10 = (WCHAR *)&a1[v8 + 145];
      v17 = (unsigned __int16 *)&a1[v8 + 14];
      if ( lstrcmpiW(v10, v17) || *v7 != *v9 )
      {
        ExtensionW = PathFindExtensionW(v10);
        if ( CompareStringOrdinal(ExtensionW, -1, L".ico", -1, 1) == 2 )
        {
          v12 = StringCchCopyW((char *)v18, 260LL, (char *)v10);
        }
        else
        {
          LODWORD(bIgnoreCase) = *v7;
          v12 = StringCchPrintfW(v18, 260LL, L"%s,%d", v10, bIgnoreCase);
        }
        v2 = v12;
        if ( v12 >= 0 )
        {
          IconSetRegValueString(*v6, v13, (const unsigned __int16 *)&unk_180642CC8 + 32 * (__int64)v5, v18);
          StringCchCopyW((char *)v17, 260LL, (char *)v10);
          *v9 = *v7;
          a1[1386] = 1;
        }
      }
      ++v5;
      v6 += 8;
      v7 += 262;
    }
    while ( (unsigned int)v5 < 5 );
    v3 = a2;
  }
  if ( a1[1386] && v3 == 2 )
  {
    a1[1386] = 0;
    SHChangeNotify(0x8000000, 0, 0LL, 0LL);
    SHUpdateRecycleBinIconEx(0);
  }
  return v2;
}
