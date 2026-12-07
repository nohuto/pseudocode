/*
 * XREFs of PREALLOCMEM2
 * Callers:
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 *     HmgInsertObjectInternal
 * Callees:
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     PALLOCNOZ
 */

char *__fastcall PREALLOCMEM2(PVOID Buffer, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rdi

  v3 = a2;
  v5 = a3;
  v6 = (char *)PALLOCNOZ((unsigned int)a3, 1852994631LL, a3);
  v7 = v6;
  if ( v6 )
  {
    if ( (unsigned int)v3 >= v5 )
    {
      v3 = v5;
    }
    memmove(v6, Buffer, (unsigned int)v3);
    GreDeleteFastMutex((char *)Buffer);
    memset(&v7[v3], 0, v5 - (unsigned int)v3);
  }
  return v7;
}
