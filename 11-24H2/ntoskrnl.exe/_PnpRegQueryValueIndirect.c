/*
 * XREFs of _PnpRegQueryValueIndirect
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDeviceRegPropWorker
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassRegPropWorker
 *     _PnpCtxRegQueryValueIndirect
 *     _PnpGetGenericStoreProperty
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegQueryValue
 *     _PnpParseIndirectInfString
 *     _PnpParseIndirectResourceString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

__int64 __fastcall PnpRegQueryValueIndirect(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        int *a4,
        _WORD *a5,
        ULONG *a6,
        bool *a7)
{
  _WORD *v7; // r14
  PVOID v8; // rdi
  const WCHAR *v10; // r15
  void *v11; // rbp
  unsigned int inited; // ebx
  char *p_KeyValueInformation; // r15
  ULONG Length; // ebx
  NTSTATUS v16; // eax
  ULONG v17; // ecx
  ULONG v18; // eax
  unsigned int v19; // eax
  PVOID Pool2; // rax
  ULONG v21; // ebp
  _WORD *v22; // rax
  unsigned __int64 i; // rcx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // r8d
  ULONG ResultLength; // [rsp+30h] [rbp-F8h] BYREF
  const WCHAR *v28; // [rsp+38h] [rbp-F0h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-E8h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-E0h] BYREF
  char KeyValueInformation; // [rsp+58h] [rbp-D0h] BYREF

  v7 = a5;
  v8 = 0LL;
  v10 = a3;
  v28 = a3;
  KeyHandle = a2;
  if ( a5 )
  {
    if ( !*a6 )
    {
      v7 = 0LL;
    }
  }
  else
  {
    *a6 = 0;
  }
  if ( a7 )
  {
    *a7 = 0;
  }
  *a4 = 0;
  ResultLength = 0;
  v11 = 0LL;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a3);
  if ( (inited & 0x80000000) == 0 )
  {
    if ( v7 && *a6 > 0x80 )
    {
      v19 = *a6 + 12;
      if ( v19 < 0xC )
      {
        return (unsigned int)-1073741675;
      }
      Length = *a6 + 12;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'LGER');
      v11 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      p_KeyValueInformation = (char *)Pool2;
    }
    else
    {
      p_KeyValueInformation = &KeyValueInformation;
      Length = 140;
    }
    v16 = ZwQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            p_KeyValueInformation,
            Length,
            &ResultLength);
    inited = v16;
    if ( !v16 || v16 == STATUS_BUFFER_OVERFLOW )
    {
      v17 = *a6;
      v18 = *((_DWORD *)p_KeyValueInformation + 2);
      *a6 = v18;
      if ( v17 < v18 )
      {
        inited = -1073741789;
      }
      else
      {
        memmove(v7, p_KeyValueInformation + 12, *((unsigned int *)p_KeyValueInformation + 2));
      }
      *a4 = *((_DWORD *)p_KeyValueInformation + 1);
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    v10 = v28;
  }
  if ( (!inited || inited == -1073741789) && a7 )
  {
    v26 = *a4;
    switch ( v26 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 7:
        v21 = *a6;
        if ( inited )
        {
          while ( v21 <= 0xFFFE )
          {
            if ( v8 )
            {
              ExFreePoolWithTag(v8, 0);
            }
            v8 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'RPNP');
            if ( !v8 )
            {
              return inited;
            }
            ResultLength = v21;
            v25 = PnpCtxRegQueryValue(v24, KeyHandle, v10, 0LL, v8, &ResultLength);
            if ( v25 != -1073741789 )
            {
              if ( v25 )
              {
                goto LABEL_34;
              }
              v7 = v8;
              goto LABEL_39;
            }
            if ( ResultLength <= v21 )
            {
              goto LABEL_34;
            }
            v21 = ResultLength;
          }
        }
        else
        {
          if ( !v7 )
          {
            return inited;
          }
LABEL_39:
          v22 = v7;
          for ( i = (unsigned __int64)v21 >> 1; i; --i )
          {
            if ( !*v22 )
            {
              break;
            }
            ++v22;
          }
          if ( i && (PnpParseIndirectInfString(v7) || PnpParseIndirectResourceString(v7)) )
          {
            *a7 = 1;
          }
        }
        if ( v8 )
        {
LABEL_34:
          ExFreePoolWithTag(v8, 0);
        }
        break;
      case 4:
      case 5:
      case 6:
      case 8:
      case 9:
      case 10:
      case 11:
        *a7 = 0;
        return inited;
      default:
        *a7 = (_WORD)v26 == 25;
        return inited;
    }
  }
  return inited;
}
