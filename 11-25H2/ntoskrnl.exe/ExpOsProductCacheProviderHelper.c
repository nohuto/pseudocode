/*
 * XREFs of ExpOsProductCacheProviderHelper
 * Callers:
 *     ExpCloudbookHardwareIDProvider
 *     ExpCloudbookHardwareLockedProvider
 *     ExpGenuinePolicyPostProcess
 *     ExpOsProductContentIdCacheProvider
 *     ExpOsProductPfnCacheProvider
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SpRegOpenRedirectedKey
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 __fastcall ExpOsProductCacheProviderHelper(
        __int64 a1,
        UNICODE_STRING *a2,
        _DWORD *a3,
        void *a4,
        unsigned int a5,
        _DWORD *a6,
        _BYTE *a7)
{
  int v10; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v12; // rdi
  HANDLE KeyHandle[5]; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+64h] [rbp+Ch]

  v16 = HIDWORD(a1);
  KeyHandle[0] = 0LL;
  ResultLength = 0;
  *a7 = 1;
  v10 = SpRegOpenRedirectedKey(a1, (__int64)a2, KeyHandle);
  if ( v10 >= 0 )
  {
    v10 = ZwQueryValueKey(KeyHandle[0], a2, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741789 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, ' SLS');
      v12 = Pool2;
      if ( Pool2 )
      {
        v10 = ZwQueryValueKey(KeyHandle[0], a2, KeyValuePartialInformation, Pool2, ResultLength, &ResultLength);
        if ( v10 >= 0 )
        {
          *a6 = v12[2];
          if ( a3 )
          {
            *a3 = v12[1];
          }
          if ( a5 >= v12[2] )
          {
            if ( a4 )
            {
              memmove(a4, v12 + 3, (unsigned int)v12[2]);
            }
          }
          else
          {
            v10 = -1073741789;
          }
        }
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v10 = -1073741801;
      }
    }
    ZwClose(KeyHandle[0]);
  }
  return (unsigned int)v10;
}
