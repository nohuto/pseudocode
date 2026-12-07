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
  bool v3; // zf
  __int64 v5; // rbx
  unsigned __int64 v6; // r10
  int v7; // edi
  int v8; // r9d
  char *v9; // r8
  char v10; // bp
  char v11; // cl
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-28h]

  v3 = *(_BYTE *)a1 == 7;
  *a3 = 240;
  v5 = a1;
  if ( !v3 || (*(_BYTE *)(a1 + 2) & 2) != 0 )
  {
    if ( *(_DWORD *)a1 != 6 )
    {
      return 3221225485LL;
    }
    if ( *(_DWORD *)(a1 + 16) <= 8u )
    {
      return 3221225485LL;
    }
    v5 = a1 + 28;
    if ( *(_BYTE *)(a1 + 28) != 7 )
    {
      return 3221225485LL;
    }
  }
  v6 = -1LL;
  v7 = 0;
  do
  {
    ++v6;
  }
  while ( *((_BYTE *)a2 + v6) );
  if ( v6 > 0xFFFF )
  {
    return 3221225485LL;
  }
  v8 = 10;
  v9 = (char *)a2;
  do
  {
    v10 = *v9;
    if ( !*v9 )
    {
      goto LABEL_19;
    }
    v11 = v10 + 32;
    if ( (unsigned __int8)(v10 - 65) > 0x19u )
    {
      v11 = *v9;
    }
    if ( v9["schemaext-" - (char *)a2] != v11 )
    {
LABEL_19:
      v15 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      if ( ApiSetpGetContractKeyInfo(a2, v6, 0, (__int64)&v13) )
      {
        *a3 = ApiSetpEvaluateContract(v5, (__int64)&v13);
      }
      return 0LL;
    }
    ++v9;
    --v8;
  }
  while ( v8 > 0 );
  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( !ApiSetpGetExtensionNameKeyInfo((wchar_t *)a2, v6, 0, (__int64)&v13, 0LL) )
  {
    return 3221225485LL;
  }
  if ( (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                           v5,
                           (int *)(v5 + 80),
                           (__int64)&v13,
                           (*(_BYTE *)(v5 + 89) & 2) != 0) == 0xFFFF )
  {
    v7 = 241;
  }
  *a3 = v7;
  return 0LL;
}
