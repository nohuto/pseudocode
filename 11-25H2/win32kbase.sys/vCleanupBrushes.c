/*
 * XREFs of ?vCleanupBrushes@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     bDeleteBrush
 *     HmgNextOwned
 */

void __fastcall vCleanupBrushes(int a1)
{
  int v2; // edx
  unsigned int i; // ecx
  unsigned int Owned; // ebx
  __int64 v5; // r9
  HBRUSH v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = a1;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v6);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v6) & 0x1F) == 0x10 )
    {
      bDeleteBrush((struct HOBJ__ *)v6, 1LL, 0LL, v5);
    }
    v2 = a1;
  }
}
