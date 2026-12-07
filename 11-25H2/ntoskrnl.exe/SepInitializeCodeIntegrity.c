/*
 * XREFs of SepInitializeCodeIntegrity
 * Callers:
 *     SepInitializationPhase1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     strstr
 */

__int64 SepInitializeCodeIntegrity()
{
  unsigned int v0; // edi
  __int64 v1; // rcx
  unsigned int *v2; // rdx
  char *v3; // rbx
  char *v4; // rcx
  __int64 v5; // rax
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v7 = 0LL;
  v0 = 6;
  v8 = 0LL;
  memset_0(&unk_140F05064, 0, 0x10CuLL);
  SeCiCallbacks = 280;
  qword_140F05170 = 167772176LL;
  if ( KeLoaderBlock_0 )
  {
    v1 = *(_QWORD *)(KeLoaderBlock_0 + 240);
    if ( v1 )
    {
      v2 = *(unsigned int **)(v1 + 2904);
      if ( v2 )
      {
        v0 = *v2;
      }
    }
    v3 = *(char **)(KeLoaderBlock_0 + 216);
    if ( v3 )
    {
      v4 = strstr(*(const char **)(KeLoaderBlock_0 + 216), "MINTCBIGNOREKD");
      if ( v4 )
      {
        v5 = -1LL;
        do
        {
          ++v5;
        }
        while ( aMintcbignorekd[v5] );
        if ( (v4 == v3 || *(v4 - 1) == 32) && (v4[(unsigned int)v5] & 0xDF) == 0 )
        {
          SeCiDebugOptions |= 1u;
        }
      }
    }
    *(_QWORD *)&v7 = KeLoaderBlock_0 + 80;
    *((_QWORD *)&v7 + 1) = KeLoaderBlock_0 + 112;
    *(_QWORD *)&v8 = KeLoaderBlock_0 + 64;
    *((_QWORD *)&v8 + 1) = KeLoaderBlock_0 + 96;
    v9 = KeLoaderBlock_0 + 48;
  }
  return CiInitialize(v0, (__int64)&v7, 5LL, (__int64)&SeCiCallbacks, (__int64)SeCiPrivateApis);
}
