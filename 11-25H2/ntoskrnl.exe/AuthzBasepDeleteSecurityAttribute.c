/*
 * XREFs of AuthzBasepDeleteSecurityAttribute
 * Callers:
 *     AuthzBasepReplaceSecurityAttribute
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepDeleteAllSecurityAttributeValues
 *     AuthzBasepDeleteSecurityAttributeValues
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepFreeSecurityAttributeValues
 *     AuthzBasepRemoveSecurityAttributeFromLists
 *     ExFreePoolWithTag
 */

__int64 __fastcall AuthzBasepDeleteSecurityAttribute(__int64 a1, __int64 a2)
{
  int v3; // edi
  const void **SecurityAttribute; // rax
  __int64 v6; // rbx
  int v8; // eax
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  UNICODE_STRING v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v3 = 0;
  v12 = 0;
  v11.Length = *(_WORD *)a2;
  v11.MaximumLength = v11.Length;
  v11.Buffer = *(wchar_t **)(a2 + 8);
  SecurityAttribute = AuthzBasepFindSecurityAttribute(a1, &v11);
  v6 = (__int64)SecurityAttribute;
  if ( !SecurityAttribute )
  {
    return (unsigned int)-1073741275;
  }
  v8 = *((_DWORD *)SecurityAttribute + 14);
  if ( (v8 & 4) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    if ( (v8 & 2) == 0 )
    {
      v9 = *(_QWORD **)(a1 + 40);
      v10 = (_QWORD *)(v6 + 16);
      if ( *v9 != a1 + 32 )
      {
        __fastfail(3u);
      }
      *v10 = a1 + 32;
      *(_QWORD *)(v6 + 24) = v9;
      *v9 = v10;
      *(_QWORD *)(a1 + 40) = v10;
      *(_DWORD *)(v6 + 56) |= 2u;
      ++*(_DWORD *)(a1 + 24);
    }
    if ( *(_DWORD *)(a2 + 24) )
    {
      v3 = AuthzBasepDeleteSecurityAttributeValues(v6, a2, &v12);
      if ( v3 < 0 )
      {
        return (unsigned int)v3;
      }
      if ( v12 )
      {
        *(_DWORD *)(v6 + 56) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 56) |= 4u;
      AuthzBasepDeleteAllSecurityAttributeValues(v6);
    }
    if ( (*(_DWORD *)(v6 + 56) & 5) == 4 )
    {
      AuthzBasepRemoveSecurityAttributeFromLists((_DWORD *)a1, (__int64 *)v6, 0, 1);
      AuthzBasepFreeSecurityAttributeValues(v6, 0);
      ExFreePoolWithTag((PVOID)v6, 0);
    }
  }
  return (unsigned int)v3;
}
