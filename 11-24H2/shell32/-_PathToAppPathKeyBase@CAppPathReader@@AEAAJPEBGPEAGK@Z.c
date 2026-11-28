/*
 * XREFs of ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x18013219C
 * Callers:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180132110 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CAppPathReader::_PathToAppPathKeyBase(
        LPCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  LPWSTR FileNameW; // rax
  signed int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  char *v13; // rdx
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // rax

  FileNameW = PathFindFileNameW(this[4]);
  v5 = StringCchPrintfW(a3, 314LL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths", FileNameW);
  if ( v5 >= 0 && !*PathFindExtensionW(a3) )
  {
    v6 = 314LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = (314 - v6) & -(__int64)(v6 != 0);
    v5 = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
    {
      v10 = &a3[v8];
      v11 = 314 - v8;
      if ( 314 != v8 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L".exe" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      v5 = v11 == 0 ? 0x8007007A : 0;
      *v15 = 0;
    }
  }
  return (unsigned int)v5;
}
