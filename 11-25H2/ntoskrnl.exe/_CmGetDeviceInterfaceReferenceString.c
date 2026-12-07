/*
 * XREFs of _CmGetDeviceInterfaceReferenceString
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     IoGetDeviceInterfaceAlias
 *     PiSwCompleteCreate
 * Callees:
 *     _CmValidateDeviceInterfaceName
 *     RtlStringCchCopyExW
 *     wcschr
 */

NTSTATUS __fastcall CmGetDeviceInterfaceReferenceString(
        __int64 a1,
        const WCHAR *a2,
        wchar_t *a3,
        unsigned int a4,
        _DWORD *a5)
{
  size_t v5; // rdi
  NTSTATUS result; // eax
  wchar_t *v9; // rax
  const wchar_t *v10; // r8
  __int16 *i; // rcx
  __int16 v12; // ax
  __int64 v13; // rax
  unsigned __int64 v14; // rax

  v5 = a4;
  result = CmValidateDeviceInterfaceName(a1, a2);
  if ( result >= 0 )
  {
    v9 = wcschr(a2 + 4, 0x5Cu);
    if ( v9 )
    {
      v10 = v9 + 1;
      for ( i = (__int16 *)(v9 + 1); ; ++i )
      {
        v12 = *i;
        if ( !*i )
        {
          break;
        }
        if ( v12 == 92 || v12 == 47 )
        {
          return STATUS_OBJECT_PATH_INVALID;
        }
      }
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v10[v13] );
      v14 = v13 + 1;
      if ( v14 <= 0xFFFFFFFF )
      {
        if ( a5 )
        {
          *a5 = v14;
        }
        if ( (unsigned int)v14 > (unsigned int)v5 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        else
        {
          return RtlStringCchCopyExW(a3, v5, v10, 0LL, 0LL, 0x900u);
        }
      }
      else
      {
        return STATUS_INTEGER_OVERFLOW;
      }
    }
    else
    {
      return STATUS_OBJECT_NAME_NOT_FOUND;
    }
  }
  return result;
}
