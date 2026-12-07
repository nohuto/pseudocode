/*
 * XREFs of BapdpProcessEtwEvents
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpQueryData
 *     BapdWriteEtwEvents
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall BapdpProcessEtwEvents(__int64 a1)
{
  unsigned int v1; // r14d
  PVOID Pool2; // rbx
  int v3; // esi
  int v4; // eax
  __int64 v5; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-20h]
  int v9; // [rsp+44h] [rbp-1Ch]
  __int128 v10; // [rsp+48h] [rbp-18h] BYREF

  v7 = 0x4AD66BE79C9A0652LL;
  v1 = 0;
  Pool2 = 0LL;
  v8 = -363808867;
  v10 = 0LL;
  v3 = 0;
  v9 = -1273101358;
  while ( 1 )
  {
    LODWORD(NumberOfBytes) = 0;
    v4 = BapdpQueryData(a1, &v7, v3, 0LL, (unsigned int *)&NumberOfBytes, 0LL);
    v5 = v4 + 0x80000000;
    if ( (v5 & 0x80000000) == 0 && v4 != -1073741789 )
    {
      break;
    }
    if ( (unsigned int)NumberOfBytes > v1 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
      if ( !Pool2 )
      {
        return;
      }
      v1 = NumberOfBytes;
    }
    if ( (int)BapdpQueryData(v5, &v7, v3, Pool2, (unsigned int *)&NumberOfBytes, &v10) < 0
      || (int)BapdWriteEtwEvents((ULONGLONG)&v10, (unsigned __int64)Pool2, NumberOfBytes) < 0 )
    {
      break;
    }
    ++v3;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
