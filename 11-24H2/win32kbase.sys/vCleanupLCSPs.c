/*
 * XREFs of ?vCleanupLCSPs@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ?bDeleteColorSpace@@YAHPEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     HmgNextOwned
 */

void __fastcall vCleanupLCSPs(int a1)
{
  int v2; // edx
  unsigned int i; // ecx
  unsigned int Owned; // ebx
  struct HOBJ__ *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = a1;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v5);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v5) & 0x1F) == 9 )
    {
      bDeleteColorSpace(v5, 0);
    }
    v2 = a1;
  }
}
