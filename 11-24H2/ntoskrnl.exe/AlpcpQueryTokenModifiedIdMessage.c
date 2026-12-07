/*
 * XREFs of AlpcpQueryTokenModifiedIdMessage
 * Callers:
 *     NtAlpcQueryInformationMessage
 * Callees:
 *     AlpcpGetEffectiveTokenMessage
 *     memset_0
 *     SeDeleteClientSecurity
 *     SeGetTokenControlInformation
 */

__int64 __fastcall AlpcpQueryTokenModifiedIdMessage(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4, _DWORD *a5)
{
  int v9; // ebx
  __int64 result; // rax
  __int64 v11; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v13; // [rsp+48h] [rbp-70h]
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+60h] [rbp-58h] BYREF
  char v15; // [rsp+D8h] [rbp+20h] BYREF

  *((_DWORD *)&ClientContext.SecurityQos + 3) = 0;
  memset_0(&ClientContext, 0, 0x44uLL);
  v15 = 0;
  v11 = 0LL;
  v13 = 0LL;
  if ( a4 >= 8 )
  {
    result = AlpcpGetEffectiveTokenMessage(a1, a2, &v11, (__int64)&ClientContext, &v15);
    v9 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    SeGetTokenControlInformation(v11, (__int64)v12);
    if ( v15 )
    {
      SeDeleteClientSecurity(&ClientContext);
    }
  }
  else
  {
    v9 = -1073741789;
  }
  if ( a5 )
  {
    *a5 = 8;
  }
  if ( v9 >= 0 )
  {
    *a3 = v13;
  }
  return (unsigned int)v9;
}
