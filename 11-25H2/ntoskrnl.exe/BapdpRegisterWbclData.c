/*
 * XREFs of BapdpRegisterWbclData
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpQueryData
 *     BapdRegisterSiData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall BapdpRegisterWbclData(__int64 a1)
{
  int v1; // edi
  int v2; // eax
  __int64 v3; // rcx
  ULONG *Pool2; // rbx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+38h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  int v8; // [rsp+44h] [rbp-Ch]

  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 != 1 )
    {
      return;
    }
    v6 = 0x45BE0A5DB8728CAELL;
    v1 = 2;
    v7 = 24237205;
    v8 = 623825306;
  }
  else
  {
    v6 = 0x471C6272B639D9DDLL;
    v1 = 0;
    v7 = 878293681;
    v8 = 803227664;
  }
  LODWORD(NumberOfBytes) = 0;
  v2 = BapdpQueryData(a1, &v6, 0, 0LL, (unsigned int *)&NumberOfBytes, 0LL);
  if ( v2 == -1073741789 )
  {
    Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
    if ( !Pool2 )
    {
      return;
    }
  }
  else
  {
    Pool2 = 0LL;
    if ( v2 < 0 )
    {
      return;
    }
  }
  if ( (int)BapdpQueryData(v3, &v6, 0, Pool2, (unsigned int *)&NumberOfBytes, 0LL) >= 0 )
  {
    BapdRegisterSiData(Pool2, NumberOfBytes, v1);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
