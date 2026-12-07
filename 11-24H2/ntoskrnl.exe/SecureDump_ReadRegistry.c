/*
 * XREFs of SecureDump_ReadRegistry
 * Callers:
 *     SecureDump_PrepareForInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     memmove
 *     ObCloseHandle
 */

NTSTATUS __fastcall SecureDump_ReadRegistry(UNICODE_STRING *a1, const WCHAR *a2, int a3, void **a4, _DWORD *a5)
{
  _DWORD *v8; // rsi
  NTSTATUS result; // eax
  NTSTATUS RegistryValue; // ebx
  unsigned int *v11; // rdi
  unsigned int v12; // eax
  PVOID Pool2; // rax
  PVOID P[5]; // [rsp+30h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+20h] BYREF

  Handle = 0LL;
  P[0] = 0LL;
  if ( !a4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = a5;
  if ( !a5 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = IopOpenRegistryKey(&Handle, 0LL, a1, 0x20019u, 0);
  if ( result >= 0 )
  {
    RegistryValue = IopGetRegistryValue(Handle, a2, 0, P);
    if ( RegistryValue >= 0 )
    {
      v11 = (unsigned int *)P[0];
      v12 = *((_DWORD *)P[0] + 3);
      if ( v12 )
      {
        if ( a3 == *((_DWORD *)P[0] + 1) )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'pmdS');
          *a4 = Pool2;
          if ( Pool2 )
          {
            *v8 = v11[3];
            memmove(*a4, (char *)v11 + v11[2], v11[3]);
          }
          else
          {
            RegistryValue = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
        else
        {
          RegistryValue = STATUS_OBJECT_TYPE_MISMATCH;
        }
      }
      else
      {
        RegistryValue = STATUS_INFO_LENGTH_MISMATCH;
      }
      ExFreePoolWithTag(v11, 0);
    }
    ObCloseHandle(Handle, 0);
    return RegistryValue;
  }
  return result;
}
