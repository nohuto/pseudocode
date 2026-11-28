/*
 * XREFs of ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x18044574C
 * Callers:
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x180446554 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CShellUrl::_GetNextPossibleFullPath(
        CShellUrl *this,
        char *a2,
        const unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        int *a6)
{
  PWSTR v9; // rax
  PCWSTR v10; // rsi
  int v11; // ebx
  PWSTR v12; // r11
  unsigned int v14; // ecx
  const unsigned __int16 *v15; // r11

  v9 = StrChrW(*a3, 0x20u);
  v11 = 0;
  v12 = v9;
  if ( **a3 )
  {
    if ( !v9 )
    {
      v10 = *a3;
      v12 = (PWSTR)&v10[lstrlenW(*a3)];
    }
    v14 = 259;
    if ( (unsigned int)(((char *)v12 - a2) >> 1) < 0x103 )
      v14 = ((char *)v12 - a2) >> 1;
    StringCchCopyNW(a4, 260LL, a2, v14);
    if ( a6 )
    {
      LOBYTE(v11) = *v15 == 32;
      *a6 = v11;
    }
    *a3 = v15;
    return 0LL;
  }
  else
  {
    if ( a6 )
      *a6 = 0;
    return 2147500037LL;
  }
}
