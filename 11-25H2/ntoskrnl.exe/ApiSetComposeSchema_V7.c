/*
 * XREFs of ApiSetComposeSchema_V7
 * Callers:
 *     ApiSetComposeSchema
 * Callees:
 *     __security_check_cookie
 *     ApiSetCompose_ProcessV7Extension_Phase0
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase0
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 *     ApiSetGetSchemaVersion
 *     ApiSetIsSchemaSealed
 *     ApiSetSchemaExpander_ExpandSchema
 *     ApiSetSchemaExpander_GetNewSchemaSize
 *     ApiSetSchemaExpander_Initialize
 *     ApiSetSchemaExpander_MigrateSchemaData
 *     ApiSetValidateSchemaElements_V7
 *     ApiSetValidateSchemaFormat
 *     ApiSetValidateSchemaFormat_V7
 *     ApiSetValidateSchemaHeader_V7
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall ApiSetComposeSchema_V7(__int64 *a1, _DWORD *a2, _DWORD *a3, unsigned int a4)
{
  unsigned int *v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ebx
  SIZE_T NewSchemaSize; // r15
  _DWORD *Pool2; // rax
  _DWORD *v16; // rdi
  __int64 v17; // r14
  int v18; // eax
  _DWORD v19[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v20; // [rsp+30h] [rbp-D0h]
  char *v21; // [rsp+40h] [rbp-C0h]
  _DWORD *v22; // [rsp+48h] [rbp-B8h]

  if ( ApiSetIsSchemaSealed(*a1)
    || *(_BYTE *)v9 != 7 && (*(_DWORD *)v9 != 6 || *(_DWORD *)(v9 + 16) <= 8u || *(_BYTE *)(v9 + 28) != 7) )
  {
    return 3221225485LL;
  }
  result = ApiSetValidateSchemaFormat_V7(v9, *v8);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( *a3 != 6 && *(_BYTE *)a3 != 7 )
  {
    return 3221225485LL;
  }
  result = ApiSetValidateSchemaFormat((__int64)a3, a4);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int16)ApiSetGetSchemaVersion((__int64)a3, v11) <= 0x703u )
    {
      memset_0(v19, 0, 0x110uLL);
      ApiSetSchemaExpander_Initialize(*a1, (__int64)a3, (__int64)v19);
      if ( *(_BYTE *)a3 == 7 )
      {
        v12 = ApiSetCompose_ProcessV7Extension_Phase0((__int64)a3, (__int64)v19);
      }
      else
      {
        v12 = ApiSetCompose_V7_ProcessV6Extension_Phase0((__int64)a3, (__int64)v19);
      }
      v13 = v12;
      if ( v12 >= 0 )
      {
        NewSchemaSize = (unsigned int)ApiSetSchemaExpander_GetNewSchemaSize((__int64)v19);
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NewSchemaSize, 'hcSA');
        v16 = Pool2;
        if ( Pool2 )
        {
          memset_0(Pool2, 63, NewSchemaSize);
          v22 = v16;
          if ( v20 )
          {
            v21 = (char *)(v16 + 7);
          }
          else
          {
            v21 = (char *)v16;
          }
          ApiSetSchemaExpander_ExpandSchema((__int64)v19, NewSchemaSize);
          if ( *v16 != 6 || v16[4] <= 8u || (v17 = (__int64)(v16 + 7), *((_BYTE *)v16 + 28) != 7) )
          {
            v17 = (__int64)v16;
          }
          v13 = ApiSetValidateSchemaHeader_V7(v17, NewSchemaSize);
          if ( v13 < 0
            || (ApiSetSchemaExpander_MigrateSchemaData((__int64)v19), v13 = ApiSetValidateSchemaElements_V7(v17),
                                                                      v13 < 0)
            || ((++v19[0], *(_BYTE *)a3 != 7)
              ? (v18 = ApiSetCompose_V7_ProcessV6Extension_Phase1((__int64)a3, (__int64)v19))
              : (v18 = ApiSetCompose_ProcessV7Extension_Phase1((__int64)a3, (__int64)v19)),
                (v13 = v18, v18 < 0) || (v13 = ApiSetValidateSchemaFormat_V7((__int64)v16, NewSchemaSize), v13 < 0)) )
          {
            ExFreePoolWithTag(v16, 0);
          }
          else
          {
            ExFreePoolWithTag((PVOID)*a1, 0);
            *a1 = (__int64)v16;
            *a2 = NewSchemaSize;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v13;
    }
    else
    {
      return 3221266786LL;
    }
  }
  return result;
}
