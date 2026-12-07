/*
 * XREFs of CmpVEExecuteVirtualStoreParseLogic
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpBlockHiveWrites
 *     CmpFindPathByNameEx
 *     CmpUnblockHiveWrites
 *     CmpVirtualBranchIsReplicated
 *     CmVirtualKCBToRealPath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall CmpVEExecuteVirtualStoreParseLogic(__int64 a1, __m128i *a2, _DWORD *a3, UNICODE_STRING *a4)
{
  __int64 *v6; // rsi
  __int64 v9; // r8
  int v10; // ebx
  unsigned int v11; // edx
  unsigned int Length; // edx
  wchar_t *v13; // rcx
  char PathByName; // bl
  wchar_t *Buffer; // rcx
  unsigned int v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR v19; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING v20; // [rsp+48h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-18h] BYREF
  char v22; // [rsp+B0h] [rbp+40h] BYREF

  v19 = 0LL;
  v17 = 0;
  v22 = 0;
  v6 = 0LL;
  DestinationString = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v20, 0LL);
  *a3 |= 8u;
  if ( CmpVirtualBranchIsReplicated(a1, a2, &v22) )
  {
    goto LABEL_19;
  }
  v10 = CmVirtualKCBToRealPath(a1, &DestinationString, v9);
  if ( v10 < 0 )
  {
    goto LABEL_14;
  }
  v11 = a2->m128i_u16[0] + DestinationString.Length + 2;
  if ( v11 > 0xFFFF )
  {
    v10 = -1073741811;
    goto LABEL_14;
  }
  v20.MaximumLength = a2->m128i_i16[0] + DestinationString.Length + 2;
  v20.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v11, 'bNMC');
  if ( !v20.Buffer )
  {
    v10 = -1073741670;
    goto LABEL_14;
  }
  RtlUnicodeStringCopy(&v20, &DestinationString);
  Length = v20.Length;
  if ( (unsigned int)v20.Length + 2 <= v20.MaximumLength )
  {
    v20.Length += 2;
    v20.Buffer[(unsigned __int64)Length >> 1] = 92;
  }
  RtlUnicodeStringCat(&v20, (PCUNICODE_STRING)a2);
  if ( (*a3 & 1) != 0 && v22 )
  {
    v10 = CmpBlockHiveWrites(0LL, 16, &v18);
    if ( v10 >= 0 )
    {
      PathByName = CmpFindPathByNameEx(0LL, (__m128i *)&v20, 0LL, 16, &v17, &v19);
      CmpUnblockHiveWrites(0LL, 16, (__int64)v18);
      if ( PathByName )
      {
        Buffer = a4->Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
        }
        *a4 = v20;
        RtlInitUnicodeString(&v20, 0LL);
        v10 = 260;
        goto LABEL_14;
      }
LABEL_19:
      v10 = -1073741199;
      goto LABEL_14;
    }
    v6 = v18;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x7FE00000u) <= 0x800000 )
    {
      goto LABEL_19;
    }
    v13 = a4->Buffer;
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    *a4 = v20;
    RtlInitUnicodeString(&v20, 0LL);
    v10 = 260;
  }
  if ( v6 )
  {
    CmpUnblockHiveWrites(0LL, 16, (__int64)v6);
  }
LABEL_14:
  if ( v20.Buffer )
  {
    ExFreePoolWithTag(v20.Buffer, 0);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  return (unsigned int)v10;
}
