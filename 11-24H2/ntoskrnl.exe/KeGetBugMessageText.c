/*
 * XREFs of KeGetBugMessageText
 * Callers:
 *     CmpCreateHwProfileFriendlyName
 *     KiDisplayBlueScreen
 * Callees:
 *     <none>
 */

char __fastcall KeGetBugMessageText(unsigned int a1, STRING *a2)
{
  char v4; // r8
  _DWORD *v5; // rax
  __int64 i; // rcx
  unsigned __int16 *v7; // rcx
  __int64 j; // rdx
  char *v9; // rcx
  __int64 v10; // rax

  v4 = 0;
  if ( KiBugCodeMessages )
  {
    v5 = (char *)KiBugCodeMessages + 4;
    for ( i = *(unsigned int *)KiBugCodeMessages; i; --i )
    {
      if ( a1 >= *v5 && a1 <= v5[1] )
      {
        v7 = (unsigned __int16 *)((char *)KiBugCodeMessages + (unsigned int)v5[2]);
        for ( j = a1 - *v5; j; --j )
        {
          v7 = (unsigned __int16 *)((char *)v7 + *v7);
        }
        v9 = (char *)(v7 + 2);
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( v9[v10] );
        a2->Buffer = v9;
        a2->Length = v10;
        a2->MaximumLength = v10;
        return 1;
      }
      v5 += 3;
    }
  }
  return v4;
}
