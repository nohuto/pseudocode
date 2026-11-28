/*
 * XREFs of ?fnv_update@details@wil@@YAXAEAIPEBD@Z @ 0x18013AF24
 * Callers:
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z @ 0x18013AF54 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::fnv_update(wil::details *this, unsigned int *a2, const char *a3)
{
  int v3; // r8d
  int v4; // eax

  if ( a2 && *(_BYTE *)a2 )
  {
    v3 = *(_DWORD *)this;
    do
    {
      v4 = *(char *)a2;
      a2 = (unsigned int *)((char *)a2 + 1);
      v3 = 16777619 * (v3 ^ v4);
      *(_DWORD *)this = v3;
    }
    while ( *(_BYTE *)a2 );
  }
}
