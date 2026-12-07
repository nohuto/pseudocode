/*
 * XREFs of ApiSetQuerySchemaInfo2_V7
 * Callers:
 *     ApiSetQuerySchemaInfo2
 * Callees:
 *     ApiSetpEvaluateContract
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetQuerySchemaInfo2_V7(__int64 a1, _QWORD *a2, int *a3)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r10
  int v6; // edi
  int v7; // r9d
  char *v8; // r8
  char v9; // cl
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  *a3 = 240;
  v4 = a1;
  if ( *(_BYTE *)a1 != 7 || (*(_BYTE *)(a1 + 2) & 2) != 0 )
  {
    if ( *(_DWORD *)a1 != 6 )
    {
      return 3221225485LL;
    }
    if ( *(_DWORD *)(a1 + 16) <= 8u )
    {
      return 3221225485LL;
    }
    v4 = a1 + 28;
    if ( *(_BYTE *)(a1 + 28) != 7 )
    {
      return 3221225485LL;
    }
  }
  v5 = -1LL;
  v6 = 0;
  do
  {
    ++v5;
  }
  while ( *((_BYTE *)a2 + v5) );
  if ( v5 > 0xFFFF )
  {
    return 3221225485LL;
  }
  v7 = 10;
  v8 = (char *)a2;
  do
  {
    if ( !*v8 )
    {
      goto LABEL_19;
    }
    v9 = *v8 + 32;
    if ( (unsigned __int8)(*v8 - 65) > 0x19u )
    {
      v9 = *v8;
    }
    if ( v8["schemaext-" - (char *)a2] != v9 )
    {
LABEL_19:
      v13 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      if ( ApiSetpGetContractKeyInfo(a2, v5, 0, (__int64)&v11) )
      {
        *a3 = ApiSetpEvaluateContract(v4, (__int64)&v11);
      }
      return 0LL;
    }
    ++v8;
    --v7;
  }
  while ( v7 > 0 );
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( !ApiSetpGetExtensionNameKeyInfo((PCWCH)a2, v5, 0, (__int64)&v11) )
  {
    return 3221225485LL;
  }
  if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                           v4,
                           (unsigned int *)(v4 + 80),
                           (__int64)&v11,
                           (*(_BYTE *)(v4 + 89) & 2) != 0) == 0xFFFF )
  {
    v6 = 241;
  }
  *a3 = v6;
  return 0LL;
}
