/*
 * XREFs of _Stollx
 * Callers:
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_J@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_J@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_J@Z
 * Callees:
 *     _Stoullx
 */

unsigned __int64 __fastcall Stollx(char *a1, char **a2, unsigned int a3, _DWORD *a4)
{
  char **v4; // r14
  char *v6; // rdi
  int v8; // ecx
  char v10; // bl
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  v14 = 0LL;
  v4 = (char **)&v14;
  v6 = a1;
  v8 = (unsigned __int8)*a1;
  if ( a2 )
  {
    v4 = a2;
  }
  while ( isspace(v8) )
  {
    v8 = (unsigned __int8)*++v6;
  }
  v10 = *v6;
  if ( ((*v6 - 43) & 0xFD) != 0 )
  {
    v10 = 43;
  }
  else
  {
    ++v6;
  }
  v11 = Stoullx(v6, v4, a3, a4);
  v12 = v11;
  if ( v6 == *v4 )
  {
    *v4 = a1;
  }
  else if ( a1 != *v4 )
  {
    goto LABEL_13;
  }
  if ( v11 )
  {
LABEL_17:
    *_errno() = 34;
    if ( a4 )
    {
      *a4 = 1;
    }
    return 0x8000000000000000uLL - (v10 != 45);
  }
LABEL_13:
  if ( v10 == 43 && v11 > 0x7FFFFFFFFFFFFFFFLL || v10 == 45 && v11 > 0x8000000000000000uLL )
  {
    goto LABEL_17;
  }
  if ( v10 == 45 )
  {
    return -(__int64)v11;
  }
  return v12;
}
