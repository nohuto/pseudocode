/*
 * XREFs of MiInitializeNumaRangesTemporary
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 MiInitializeNumaRangesTemporary()
{
  __int64 result; // rax
  char *v1; // rcx
  unsigned int v2; // r8d
  __int64 v3; // rdx
  char *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  qword_140E2DD90 = -1LL;
  result = guard_dispatch_icall_no_overrides(30LL, 16LL, &v4);
  if ( (int)result >= 0 && (v1 = v4) != 0LL )
  {
    v2 = 0;
    if ( *(_QWORD *)v4 != -1LL )
    {
      v3 = 0LL;
      do
      {
        result = (unsigned __int16)KeNumberNodes;
        if ( *(_DWORD *)&v1[v3 + 8] >= (unsigned int)(unsigned __int16)KeNumberNodes )
        {
          *(_DWORD *)&v1[v3 + 8] = 0;
          v1 = v4;
        }
        dword_140E2DD44 = v2++;
        v3 = 16LL * v2;
      }
      while ( *(_QWORD *)&v1[v3] != -1LL );
    }
  }
  else
  {
    v1 = (char *)&unk_140E2DD80;
  }
  qword_140E2DDA0 = v1;
  return result;
}
