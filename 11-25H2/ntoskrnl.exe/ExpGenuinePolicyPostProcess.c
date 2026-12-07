/*
 * XREFs of ExpGenuinePolicyPostProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpOsProductCacheProviderHelper
 *     sub_1407CFCAC
 *     ZwQueryLicenseValue
 */

__int64 __fastcall ExpGenuinePolicyPostProcess(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD *a5,
        _BYTE *a6)
{
  int v9; // ebx
  void *v10; // rdi
  bool v11; // zf
  __int64 v12; // rcx
  unsigned int v13; // ebx
  PVOID Pool2; // rax
  __int64 v15; // rcx
  int v16; // eax
  _BYTE v18[8]; // [rsp+40h] [rbp-40h] BYREF
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-38h] BYREF
  int Data; // [rsp+50h] [rbp-30h] BYREF
  int v21; // [rsp+54h] [rbp-2Ch] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp-28h] BYREF
  _DWORD *v23; // [rsp+60h] [rbp-20h]
  __int128 v24; // [rsp+68h] [rbp-18h]

  v23 = a5;
  v21 = 0;
  *a6 = 0;
  v9 = 0;
  v10 = 0LL;
  ResultDataSize = 4;
  Data = 0;
  v24 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  if ( *a1 )
  {
    v9 = sub_1407CFCAC(a2, a3, a4, a5, 2);
    *a6 = 1;
    return (unsigned int)v9;
  }
  if ( a3 )
  {
    if ( a4 == 1 )
    {
      v11 = *(_BYTE *)a3 == 1;
    }
    else
    {
      if ( a4 != 2 )
      {
        if ( *a3 == 1 )
        {
          return (unsigned int)v9;
        }
        goto LABEL_11;
      }
      v11 = *(_WORD *)a3 == 1;
    }
    if ( v11 )
    {
      return (unsigned int)v9;
    }
  }
LABEL_11:
  v9 = ZwQueryLicenseValue(&stru_140B516A8, 0LL, &Data, 4u, &ResultDataSize);
  if ( v9 >= 0 && Data == 1 )
  {
    return (unsigned int)v9;
  }
  if ( !qword_140FD93C8 )
  {
    return (unsigned int)-1073741637;
  }
  v9 = guard_dispatch_icall_no_overrides((__int64)&v21);
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  if ( !qword_140FD9388 )
  {
    return (unsigned int)-1073741637;
  }
  v9 = ExpOsProductCacheProviderHelper(v12, (UNICODE_STRING *)&qword_140B50970, 0LL, 0LL, 0, &NumberOfBytes, v18);
  if ( v9 == -1073741789 )
  {
    v13 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, ' SLS');
    v10 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v9 = ExpOsProductCacheProviderHelper(v15, (UNICODE_STRING *)&qword_140B50970, 0LL, Pool2, v13, &NumberOfBytes, v18);
  }
  if ( v9 >= 0 )
  {
    v16 = guard_dispatch_icall_no_overrides(3LL, v10, 0LL);
    v9 = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073741198 )
      {
        goto LABEL_23;
      }
    }
    else if ( (v24 & 0x40) != 0 )
    {
LABEL_23:
      v9 = 0;
      goto LABEL_26;
    }
    if ( v16 >= 0 )
    {
LABEL_26:
      if ( !v21 )
      {
        v9 = sub_1407CFCAC(a2, a3, a4, v23, 2);
        *a6 = 1;
      }
    }
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)v9;
}
