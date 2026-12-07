/*
 * XREFs of SeValidSecurityDescriptor
 * Callers:
 *     EtwpGetGuidSecurityDescriptor
 *     PiSwValidateCreateData
 *     RtlNormalizeSecurityDescriptor
 *     SepReadAndPopulateCapes
 *     WmipSDRegistryQueryRoutine
 * Callees:
 *     RtlValidAcl
 */

BOOLEAN __stdcall SeValidSecurityDescriptor(ULONG Length, PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  char *v4; // rbp
  char *v5; // r14
  char *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  ULONG v15; // edx

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( Length < 0x14 )
  {
    return 0;
  }
  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return 0;
  }
  if ( *((__int16 *)SecurityDescriptor + 1) >= 0 )
  {
    return 0;
  }
  v7 = *((unsigned int *)SecurityDescriptor + 1);
  if ( !(_DWORD)v7 )
  {
    return 0;
  }
  v8 = (unsigned int)v7;
  if ( ((v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v7 )
  {
    return 0;
  }
  if ( (unsigned int)v7 > Length )
  {
    return 0;
  }
  if ( Length - (unsigned int)v7 < 0xC )
  {
    return 0;
  }
  if ( *((_BYTE *)SecurityDescriptor + v7) != 1 )
  {
    return 0;
  }
  v9 = *((unsigned __int8 *)SecurityDescriptor + v7 + 1);
  if ( (unsigned __int8)v9 > 0xFu )
  {
    return 0;
  }
  if ( Length - (unsigned int)v7 < 4 * v9 + 8 )
  {
    return 0;
  }
  v10 = *((unsigned int *)SecurityDescriptor + 2);
  if ( (_DWORD)v10 )
  {
    if ( ((v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v10 )
    {
      return 0;
    }
    if ( (unsigned int)v10 > Length )
    {
      return 0;
    }
    if ( Length - (unsigned int)v10 < 0xC )
    {
      return 0;
    }
    v4 = (char *)SecurityDescriptor + v10;
    if ( *((_BYTE *)SecurityDescriptor + v10) != 1 )
    {
      return 0;
    }
    v11 = (unsigned __int8)v4[1];
    if ( (unsigned __int8)v11 > 0xFu || Length - (unsigned int)v10 < 4 * v11 + 8 )
    {
      return 0;
    }
  }
  v12 = *((unsigned int *)SecurityDescriptor + 4);
  if ( (_DWORD)v12 )
  {
    if ( ((v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v12 )
    {
      return 0;
    }
    if ( (unsigned int)v12 > Length )
    {
      return 0;
    }
    if ( Length - (unsigned int)v12 < 8 )
    {
      return 0;
    }
    v5 = (char *)SecurityDescriptor + v12;
    if ( Length - (unsigned int)v12 < *(unsigned __int16 *)((char *)SecurityDescriptor + v12 + 2)
      || !RtlValidAcl((PACL)((char *)SecurityDescriptor + v12)) )
    {
      return 0;
    }
  }
  v13 = *((unsigned int *)SecurityDescriptor + 3);
  if ( (_DWORD)v13 )
  {
    if ( ((v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v13 )
    {
      return 0;
    }
    if ( (unsigned int)v13 > Length )
    {
      return 0;
    }
    if ( Length - (unsigned int)v13 < 8 )
    {
      return 0;
    }
    v6 = (char *)SecurityDescriptor + v13;
    if ( Length - (unsigned int)v13 < *(unsigned __int16 *)((char *)SecurityDescriptor + v13 + 2)
      || !RtlValidAcl((PACL)((char *)SecurityDescriptor + v13)) )
    {
      return 0;
    }
  }
  v14 = *((unsigned __int8 *)SecurityDescriptor + v8 + 1);
  v15 = ((4 * v14 + 11) & 0xFFFFFFFC) + 20;
  if ( ((4 * v14 + 11) & 0xFFFFFFFC) >= 0xFFFFFFEC )
  {
    return 0;
  }
  if ( v4 )
  {
    if ( v15 + ((4 * (unsigned __int8)v4[1] + 11) & 0xFFFFFFFC) < v15 )
    {
      return 0;
    }
    v15 += (4 * (unsigned __int8)v4[1] + 11) & 0xFFFFFFFC;
  }
  if ( v5 )
  {
    if ( v15 + ((*((unsigned __int16 *)v5 + 1) + 3) & 0xFFFFFFFC) < v15 )
    {
      return 0;
    }
    v15 += (*((unsigned __int16 *)v5 + 1) + 3) & 0xFFFFFFFC;
  }
  if ( v6 )
  {
    if ( v15 + ((*((unsigned __int16 *)v6 + 1) + 3) & 0xFFFFFFFC) < v15 )
    {
      return 0;
    }
    v15 += (*((unsigned __int16 *)v6 + 1) + 3) & 0xFFFFFFFC;
  }
  return v15 <= Length;
}
