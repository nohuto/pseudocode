/*
 * XREFs of PiDevCfgResolveVariableSwitchCase
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgCopyVariableData
 *     PiDevCfgResolveVariable
 *     PnpValidateRegistryString
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PiDevCfgResolveVariableSwitchCase(__int64 a1, void *a2, __int64 a3)
{
  int RegistryValue; // ebx
  unsigned int *v7; // rdi
  int v8; // eax
  wchar_t *Buffer; // rdx
  NTSTATUS v10; // eax
  const WCHAR *v11; // rdx
  NTSTATUS v12; // eax
  NTSTATUS v14; // eax
  PVOID P; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING *v16; // [rsp+28h] [rbp-38h] BYREF
  UNICODE_STRING *v17; // [rsp+30h] [rbp-30h] BYREF
  wchar_t pszDest[12]; // [rsp+38h] [rbp-28h] BYREF

  P = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  RegistryValue = IopGetRegistryValue(a2, L"Switch", 0, &P);
  if ( RegistryValue < 0 )
  {
    goto LABEL_20;
  }
  v7 = (unsigned int *)P;
  if ( !PnpValidateRegistryString(P) )
  {
LABEL_3:
    RegistryValue = -1073741823;
    goto LABEL_21;
  }
  v8 = PiDevCfgResolveVariable(a1, (const WCHAR *)((char *)v7 + v7[2]), &v16);
  RegistryValue = v8;
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  ExFreePoolWithTag(v7, 0);
  P = 0LL;
  if ( *(_DWORD *)&v16[2].Length == 1 || *(_DWORD *)&v16[2].Length == 2 )
  {
LABEL_11:
    Buffer = v16[2].Buffer;
    goto LABEL_12;
  }
  if ( *(_DWORD *)&v16[2].Length != 4 )
  {
    if ( *(_DWORD *)&v16[2].Length != 7 )
    {
      goto LABEL_17;
    }
    goto LABEL_11;
  }
  v14 = RtlStringCchPrintfW(pszDest, 0xBuLL, L"%u", *(unsigned int *)v16[2].Buffer);
  Buffer = pszDest;
  if ( v14 < 0 )
  {
    Buffer = 0LL;
  }
LABEL_12:
  if ( Buffer )
  {
    v10 = IopGetRegistryValue(a2, Buffer, 0, &P);
    RegistryValue = v10;
    if ( v10 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( v10 >= 0 )
      {
        v7 = (unsigned int *)P;
        if ( !PnpValidateRegistryString(P) )
        {
          goto LABEL_3;
        }
        v11 = (const WCHAR *)((char *)v7 + v7[2]);
        if ( v11 )
        {
          goto LABEL_29;
        }
        goto LABEL_17;
      }
LABEL_20:
      v7 = (unsigned int *)P;
      goto LABEL_21;
    }
  }
LABEL_17:
  v12 = IopGetRegistryValue(a2, L"Default", 0, &P);
  RegistryValue = v12;
  if ( v12 < 0 )
  {
    if ( v12 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      RegistryValue = -1073741823;
    }
    goto LABEL_20;
  }
  v7 = (unsigned int *)P;
  if ( !PnpValidateRegistryString(P) )
  {
    goto LABEL_3;
  }
  v11 = (const WCHAR *)((char *)v7 + v7[2]);
LABEL_29:
  v8 = PiDevCfgResolveVariable(a1, v11, &v17);
  RegistryValue = v8;
  if ( v8 >= 0 )
  {
    RegistryValue = PiDevCfgCopyVariableData(a3, (__int64)v17);
    goto LABEL_21;
  }
LABEL_5:
  if ( v8 == -1073741772 )
  {
    goto LABEL_3;
  }
LABEL_21:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)RegistryValue;
}
