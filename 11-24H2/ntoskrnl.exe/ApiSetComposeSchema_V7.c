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
  int v11; // eax
  int v12; // ebx
  SIZE_T NewSchemaSize; // r15
  _DWORD *Pool2; // rax
  _DWORD *v15; // rdi
  __int64 v16; // r14
  int v17; // eax
  _DWORD v18[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v19; // [rsp+30h] [rbp-D0h]
  char *v20; // [rsp+40h] [rbp-C0h]
  _DWORD *v21; // [rsp+48h] [rbp-B8h]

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
    if ( (unsigned __int16)ApiSetGetSchemaVersion((__int64)a3) <= 0x702u )
    {
      memset_0(v18, 0, 0x110uLL);
      ApiSetSchemaExpander_Initialize(*a1, (__int64)a3, (__int64)v18);
      if ( *(_BYTE *)a3 == 7 )
      {
        v11 = ApiSetCompose_ProcessV7Extension_Phase0((__int64)a3, (__int64)v18);
      }
      else
      {
        v11 = ApiSetCompose_V7_ProcessV6Extension_Phase0((__int64)a3, (__int64)v18);
      }
      v12 = v11;
      if ( v11 >= 0 )
      {
        NewSchemaSize = (unsigned int)ApiSetSchemaExpander_GetNewSchemaSize((__int64)v18);
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NewSchemaSize, 'hcSA');
        v15 = Pool2;
        if ( Pool2 )
        {
          memset_0(Pool2, 63, NewSchemaSize);
          v21 = v15;
          if ( v19 )
          {
            v20 = (char *)(v15 + 7);
          }
          else
          {
            v20 = (char *)v15;
          }
          ApiSetSchemaExpander_ExpandSchema((__int64)v18, NewSchemaSize);
          if ( *v15 != 6 || v15[4] <= 8u || (v16 = (__int64)(v15 + 7), *((_BYTE *)v15 + 28) != 7) )
          {
            v16 = (__int64)v15;
          }
          v12 = ApiSetValidateSchemaHeader_V7(v16, NewSchemaSize);
          if ( v12 < 0
            || (ApiSetSchemaExpander_MigrateSchemaData((__int64)v18), v12 = ApiSetValidateSchemaElements_V7(v16),
                                                                      v12 < 0)
            || ((++v18[0], *(_BYTE *)a3 != 7)
              ? (v17 = ApiSetCompose_V7_ProcessV6Extension_Phase1((__int64)a3, (__int64)v18))
              : (v17 = ApiSetCompose_ProcessV7Extension_Phase1((__int64)a3, (__int64)v18)),
                (v12 = v17, v17 < 0) || (v12 = ApiSetValidateSchemaFormat_V7((__int64)v15, NewSchemaSize), v12 < 0)) )
          {
            ExFreePoolWithTag(v15, 0);
          }
          else
          {
            ExFreePoolWithTag((PVOID)*a1, 0);
            *a1 = (__int64)v15;
            *a2 = NewSchemaSize;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v12;
    }
    else
    {
      return 3221266786LL;
    }
  }
  return result;
}
