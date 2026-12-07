/*
 * XREFs of ApiSetQuerySchemaInfo_V7
 * Callers:
 *     ApiSetQuerySchemaInfo
 * Callees:
 *     ApiSetpEvaluateContract
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall ApiSetQuerySchemaInfo_V7(__int64 a1, __int64 a2, bool *a3, bool *a4)
{
  unsigned int v4; // ebx
  unsigned __int16 v8; // r10
  bool v10; // di
  unsigned __int16 v11; // r15
  bool v12; // si
  char v13; // r9
  unsigned __int64 v14; // rcx
  WCHAR *v15; // rcx
  const WCHAR *v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int128 v22; // [rsp+30h] [rbp-58h] BYREF
  __int128 v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+50h] [rbp-38h]

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v8 = *(_WORD *)a2;
  v10 = 0;
  v11 = *(_WORD *)a2 >> 1;
  v12 = 0;
  v13 = 0;
  if ( *(_WORD *)a2 >= 8u )
  {
    v14 = **(_QWORD **)(a2 + 8) & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v14 == 0x2D004900500041LL || v14 == 0x2D005400580045LL )
    {
      v13 = 1;
    }
  }
  v15 = *(WCHAR **)(a2 + 8);
  if ( v13 )
  {
    v24 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( !ApiSetpGetContractKeyInfo(v15, v11, 1, (__int64)&v22) )
    {
LABEL_21:
      *a3 = v10;
      *a4 = v12;
      return v4;
    }
    v17 = ApiSetpEvaluateContract(a1, (__int64)&v22);
    if ( v17 )
    {
      v18 = v17 - 241;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 || (v20 = v19 - 1) == 0 || (unsigned int)(v20 - 1) <= 1 )
        {
          v10 = 1;
        }
      }
      goto LABEL_21;
    }
    v10 = 1;
LABEL_20:
    v12 = v10;
    goto LABEL_21;
  }
  if ( v8 >= 0x14u )
  {
    v8 = 20;
  }
  if ( !RtlCompareUnicodeStrings(v15, (unsigned __int64)v8 >> 1, L"schemaext-", 0xAuLL, 1u) )
  {
    v16 = *(const WCHAR **)(a2 + 8);
    v24 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( ApiSetpGetExtensionNameKeyInfo(v16, v11, 1, (__int64)&v22) )
    {
      v10 = (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                                a1,
                                (unsigned int *)(a1 + 80),
                                (__int64)&v22,
                                (*(_BYTE *)(a1 + 89) & 2) != 0) != 0xFFFF;
      goto LABEL_20;
    }
  }
  return (unsigned int)-1073741811;
}
