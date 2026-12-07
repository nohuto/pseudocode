/*
 * XREFs of InbvDetermineFunction
 * Callers:
 *     InbvDriverInitialize
 * Callees:
 *     _strupr
 *     strstr
 */

__int64 __fastcall InbvDetermineFunction(__int64 a1)
{
  unsigned int v1; // edx
  char *v3; // rcx
  bool v4; // bl
  char *v5; // rax
  char *v6; // rax
  __int64 (__fastcall **v7)(); // rax

  v1 = dword_140E66008;
  if ( !dword_140E66008 )
  {
    v3 = *(char **)(a1 + 216);
    v4 = 1;
    if ( v3 )
    {
      v5 = strupr(v3);
      v6 = strstr(v5, "NOVGA");
      v1 = dword_140E66008;
      v4 = v6 == 0LL;
    }
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 240) + 288LL) )
    {
      v7 = off_140E00DD0;
      if ( !v4 )
      {
        v7 = off_140E00D10;
      }
      qword_140E66010 = (__int64)v7;
      v1 = 2 * v4 + 1;
      goto LABEL_10;
    }
    if ( v4 )
    {
      v1 = 2;
      qword_140E66010 = (__int64)off_140E00DD0;
LABEL_10:
      dword_140E66008 = v1;
    }
  }
  return v1;
}
