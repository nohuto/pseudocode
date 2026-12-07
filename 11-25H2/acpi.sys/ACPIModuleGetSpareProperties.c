/*
 * XREFs of ACPIModuleGetSpareProperties
 * Callers:
 *     <none>
 * Callees:
 *     ACPIEvaluateSpareDsm
 *     ACPIQuerySpareDsm
 *     AMLIDereferenceHandleEx
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIModuleGetSpareProperties(__int64 a1, _DWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rdx
  __int64 *v6; // rsi
  void *v7; // r8
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0;
  v13 = 0;
  v4 = *(__int64 **)(a1 + 760);
  v10 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v6 = AMLIGetNamedChild(v4, 1297302623);
  if ( v6 )
  {
    if ( (int)ACPIQuerySpareDsm(a1, &v13) >= 0 && (v13 & 4) != 0 )
    {
      v8 = ACPIEvaluateSpareDsm(v6, 2u, 0LL, (__int64)&v10);
      AMLIDereferenceHandleEx((volatile signed __int32 *)v6);
      if ( v8 >= 0 )
      {
        if ( WORD1(v10) == 1 )
        {
          if ( (v11 & 1) != 0 )
          {
            *a2 |= 1u;
          }
          if ( (v11 & 2) != 0 )
          {
            *a2 |= 4u;
          }
          v8 = 0;
        }
        else
        {
          v8 = -1073741811;
        }
      }
    }
    else
    {
      v8 = -1073741637;
    }
  }
  else
  {
    v8 = -1073741275;
  }
  AMLIFreeDataBuffs((__int64)&v10, v5, v7);
  return (unsigned int)v8;
}
