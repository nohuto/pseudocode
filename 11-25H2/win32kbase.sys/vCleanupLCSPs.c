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
  __int64 v5; // r8
  __int64 v6; // r9
  struct HOBJ__ *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = a1;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v7);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v7) & 0x1F) == 9 )
    {
      bDeleteColorSpace(v7, 0LL, v5, v6);
    }
    v2 = a1;
  }
}
