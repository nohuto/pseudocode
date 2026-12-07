/*
 * XREFs of BapdpProcessSpacesBootInformation
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpQueryData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall BapdpProcessSpacesBootInformation(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  unsigned int v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp-10h]
  int v7; // [rsp+44h] [rbp-Ch]

  v4 = 0;
  v5 = 0x4539DC34E7ADDCB4LL;
  v6 = -1108642150;
  v7 = 2121252359;
  if ( (unsigned int)BapdpQueryData(a1, &v5, 0, 0LL, &v4, 0LL) == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4 + 8LL, 'dPaB');
    v3 = Pool2;
    if ( Pool2 )
    {
      if ( (int)BapdpQueryData(v2, &v5, 0, Pool2 + 1, &v4, 0LL) < 0 )
      {
        ExFreePoolWithTag(v3, 0);
      }
      else
      {
        *v3 = v4;
        ExpSpacesBootInformation = (__int64)v3;
      }
    }
  }
}
