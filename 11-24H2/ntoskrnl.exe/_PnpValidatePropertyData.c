/*
 * XREFs of _PnpValidatePropertyData
 * Callers:
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpSetObjectPropertyWorker
 *     PiDqIrpPropertySet
 *     PiDqPnPGetObjectProperty
 *     PiDqQueryValidateQueryData
 *     PiSwValidatePropertyArray
 *     PnpGetObjectProperty
 *     ValidFilterExpression
 * Callees:
 *     _GetBaseTypeSize
 *     _IsFixedSizeType
 *     RtlLengthSecurityDescriptor
 *     RtlValidRelativeSecurityDescriptor
 */

__int64 __fastcall PnpValidatePropertyData(char *SecurityDescriptor, ULONG SecurityDescriptorLength, int a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rsi
  unsigned int v6; // r8d
  int BaseTypeSize; // eax
  unsigned int v8; // r8d
  __int16 v9; // r9
  int v10; // r10d
  int v11; // r11d
  bool v12; // zf
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  bool v21; // zf
  unsigned int i; // edx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  _WORD *v27; // r9
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned int v31; // ecx
  unsigned int v32; // esi
  unsigned int v33; // r11d

  v3 = 0;
  v4 = SecurityDescriptorLength;
  if ( (a3 & 0xFFFF0000) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = a3 & 0xFFF;
  if ( v6 > 0x19 )
  {
    return (unsigned int)-1073741811;
  }
  BaseTypeSize = GetBaseTypeSize(v6);
  v10 = v9 & 0xF000;
  if ( !BaseTypeSize )
  {
    goto LABEL_10;
  }
  if ( v10 == 4096 )
  {
    if ( v8 < 2 || !IsFixedSizeType(v9) || (unsigned int)v4 < v33 )
    {
      return (unsigned int)-1073741811;
    }
    v12 = (unsigned int)v4 % v33 == 0;
LABEL_9:
    if ( !v12 )
    {
      return (unsigned int)-1073741811;
    }
    goto LABEL_10;
  }
  if ( v10 == 0x2000 )
  {
    if ( v8 != 20 && v8 != 18 )
    {
      return (unsigned int)-1073741811;
    }
    goto LABEL_17;
  }
  if ( (v9 & 0xF000) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( IsFixedSizeType(v9) )
  {
    v12 = (_DWORD)v4 == v11;
    goto LABEL_9;
  }
LABEL_10:
  if ( v8 && (v13 = v8 - 1) != 0 )
  {
    v14 = v13 - 15;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( !v17 )
          {
            if ( SecurityDescriptor && RtlValidRelativeSecurityDescriptor(SecurityDescriptor, v4, 0) )
            {
              v21 = RtlLengthSecurityDescriptor(SecurityDescriptor) == (_DWORD)v4;
LABEL_65:
              if ( v21 )
              {
                return v3;
              }
              return (unsigned int)-1073741811;
            }
            return (unsigned int)-1073741811;
          }
          v18 = v17 - 1;
          if ( v18 && v18 != 5 )
          {
            return v3;
          }
        }
LABEL_17:
        if ( !SecurityDescriptor || (unsigned int)v4 < 2 )
        {
          return (unsigned int)-1073741811;
        }
        if ( (v10 & 0x2000) != 0 )
        {
          v19 = 0LL;
          while ( 1 )
          {
            v20 = v19 + 2;
            if ( v19 + 2 > v4 )
            {
              break;
            }
            if ( !*(_WORD *)SecurityDescriptor )
            {
              goto LABEL_23;
            }
            v25 = (v4 - v19) >> 1;
            if ( v25 > 0x7FFFFFFF )
            {
              break;
            }
            v26 = (v4 - v19) >> 1;
            v27 = SecurityDescriptor;
            if ( v25 )
            {
              do
              {
                if ( !*v27 )
                {
                  break;
                }
                ++v27;
                --v26;
              }
              while ( v26 );
            }
            v28 = v26 ? v25 - v26 : 0LL;
            if ( !v26 )
            {
              break;
            }
            v29 = 2 * v28;
            if ( (v29 & 1) != 0 )
            {
              break;
            }
            v30 = v29 + 2;
            if ( v30 > 0xFFFE )
            {
              break;
            }
            v19 += v30;
            if ( v19 > v4 )
            {
              break;
            }
            SecurityDescriptor += 2 * (v30 >> 1);
          }
          return (unsigned int)-1073741811;
        }
        v24 = v4 >> 1;
        if ( v4 >> 1 )
        {
          while ( *(_WORD *)SecurityDescriptor )
          {
            SecurityDescriptor += 2;
            if ( !--v24 )
            {
              goto LABEL_37;
            }
          }
        }
        else
        {
LABEL_37:
          if ( !v24 )
          {
            return (unsigned int)-1073741811;
          }
        }
        v20 = 2 * ((v4 >> 1) - v24) + 2;
        if ( v20 <= 0xFFFE )
        {
LABEL_23:
          v21 = v20 == v4;
          goto LABEL_65;
        }
        return (unsigned int)-1073741811;
      }
      if ( !SecurityDescriptor )
      {
        return (unsigned int)-1073741811;
      }
      for ( i = 0; i < (unsigned int)v4; ++i )
      {
        if ( SecurityDescriptor[i] != -1 && SecurityDescriptor[i] != 0 )
        {
          return (unsigned int)-1073741811;
        }
      }
    }
    else
    {
      if ( !SecurityDescriptor )
      {
        return (unsigned int)-1073741811;
      }
      v31 = 0;
      v32 = (unsigned int)v4 >> 3;
      while ( v31 < v32 )
      {
        if ( *(__int64 *)&SecurityDescriptor[8 * v31] < 0 )
        {
          return (unsigned int)-1073741811;
        }
        ++v31;
      }
    }
  }
  else if ( (_DWORD)v4 )
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
