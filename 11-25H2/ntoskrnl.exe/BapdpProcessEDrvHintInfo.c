/*
 * XREFs of BapdpProcessEDrvHintInfo
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpQueryData
 *     BapdpRegisterEDrvHintInfo
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall BapdpProcessEDrvHintInfo(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  _DWORD *Pool2; // rbx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp-10h]
  int v7; // [rsp+44h] [rbp-Ch]

  LODWORD(NumberOfBytes) = 0;
  v5 = 0x411AA6E9E61E38DELL;
  v6 = 176510397;
  v7 = 1684214913;
  v1 = BapdpQueryData(a1, &v5, 0, 0LL, (unsigned int *)&NumberOfBytes, 0LL);
  if ( v1 == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
    if ( !Pool2 )
    {
      return;
    }
  }
  else
  {
    Pool2 = 0LL;
    if ( v1 < 0 )
    {
      return;
    }
  }
  if ( (int)BapdpQueryData(v2, &v5, 0, Pool2, (unsigned int *)&NumberOfBytes, 0LL) >= 0
    && (unsigned int)NumberOfBytes >= 8 )
  {
    BapdpRegisterEDrvHintInfo(Pool2);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
