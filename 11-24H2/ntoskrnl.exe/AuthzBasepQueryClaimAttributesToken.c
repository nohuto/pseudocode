/*
 * XREFs of AuthzBasepQueryClaimAttributesToken
 * Callers:
 *     NtQueryInformationToken
 *     SeQueryInformationToken
 * Callees:
 *     AuthzBasepCopyoutClaimAttributes
 *     AuthzBasepGetClaimAttributesCopyoutBufferSize
 *     memset_0
 */

int __fastcall AuthzBasepQueryClaimAttributesToken(unsigned int *a1, _OWORD *a2, unsigned int a3, _DWORD *a4)
{
  size_t v7; // rsi
  int result; // eax
  int v9; // ebx
  size_t v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  *a4 = 0;
  v7 = a3;
  if ( *a1 )
  {
    result = AuthzBasepGetClaimAttributesCopyoutBufferSize(a1, &v10);
    if ( result >= 0 )
    {
      v9 = v10;
      if ( v10 )
      {
        if ( v7 < v10 )
        {
          result = -1073741789;
        }
        else
        {
          memset_0(a2, 0, v7);
          result = AuthzBasepCopyoutClaimAttributes(a1, a2, v7);
        }
        *a4 = v9;
      }
      else
      {
        return -1073741811;
      }
    }
  }
  else
  {
    if ( a3 < 0x10 )
    {
      result = -1073741789;
    }
    else
    {
      result = 0;
      *a2 = 0LL;
      *(_WORD *)a2 = 1;
    }
    *a4 = 16;
  }
  return result;
}
