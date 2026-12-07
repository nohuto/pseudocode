/*
 * XREFs of SepLengthSidAndAttributesArray
 * Callers:
 *     SepCreateClaimAttributes
 *     SepDuplicateClaimAttributes
 *     SepSetTokenCapabilities
 *     SeSetTokenTamperProtection
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SeCaptureSidAndAttributesArray
 */

__int64 __fastcall SepLengthSidAndAttributesArray(char *a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  char *Pool2; // rax
  char *v8; // rdi
  unsigned int v9; // eax
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  PVOID v13; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v14 = 0;
  v13 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, 'aSeS');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v9 = SeCaptureSidAndAttributesArray(a1, a2, 0, Pool2, 8u, v11, v12, &v13, &v14);
  *a3 = v14;
  if ( v9 != -1073741789 )
  {
    v3 = v9;
  }
  ExFreePoolWithTag(v8, 0);
  return v3;
}
