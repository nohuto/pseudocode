/*
 * XREFs of ArbAddInaccessibleAllocationRange
 * Callers:
 *     ACPIBusIrpStartDevice
 * Callees:
 *     ArbpGetRegistryValue
 *     RtlAddRange_0
 *     ZwClose_0
 *     ZwOpenKey_0
 */

NTSTATUS __fastcall ArbAddInaccessibleAllocationRange(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  const WCHAR *v6; // rdx
  int RegistryValue; // eax
  _DWORD *v8; // rdi
  const WCHAR *v9; // rdx
  char *v10; // r14
  unsigned __int64 v11; // rsi
  int v12; // eax
  int v13; // ecx
  HANDLE KeyHandle; // [rsp+40h] [rbp-39h] BYREF
  _DWORD *v15; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v17; // [rsp+60h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  PVOID P; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+F8h] [rbp+7Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v16[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  v16[0] = 7733366LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v16;
  Handle = 0LL;
  v15 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v17 = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey_0(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    LODWORD(v17) = 2228258;
    *((_QWORD *)&v17 + 1) = L"InaccessibleRange";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v17;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwOpenKey_0(&Handle, 0x2001Fu, &ObjectAttributes);
    if ( v5 < 0 )
    {
LABEL_21:
      ZwClose_0(KeyHandle);
      return v5;
    }
    v6 = *(const WCHAR **)(a1 + 24);
    P = 0LL;
    RegistryValue = ArbpGetRegistryValue(Handle, v6, &P);
    v8 = P;
    v5 = RegistryValue;
    if ( RegistryValue < 0 )
    {
      goto LABEL_4;
    }
    if ( *((_DWORD *)P + 1) == 1 )
    {
      v9 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2));
      if ( v9[((unsigned __int64)*((unsigned int *)P + 3) >> 1) - 1] )
      {
LABEL_8:
        v5 = STATUS_INVALID_PARAMETER;
LABEL_18:
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
        ZwClose_0(Handle);
        goto LABEL_21;
      }
      RegistryValue = ArbpGetRegistryValue(Handle, v9, &v15);
      v5 = RegistryValue;
      if ( RegistryValue < 0 )
      {
LABEL_4:
        if ( RegistryValue != -1073741670 )
        {
          v5 = 0;
        }
        goto LABEL_18;
      }
      ExFreePoolWithTag(v8, 0);
      v8 = v15;
    }
    if ( v8[1] == 10 )
    {
      v10 = (char *)v8 + (unsigned int)v8[2];
      v11 = (unsigned __int64)(v10 + 40);
      if ( v10 + 40 < &v10[32 * *((unsigned int *)v10 + 9) + 40] )
      {
        do
        {
          v12 = *(unsigned __int8 *)(v11 + 1);
          v13 = *(_DWORD *)(a1 + 32);
          if ( v12 == v13 || (_BYTE)v12 == 7 && v13 == 3 )
          {
            v5 = RtlAddRange_0(a2, *(_QWORD *)(v11 + 16), *(_QWORD *)(v11 + 24), 0x40u, 1u, 0LL, 0LL);
            if ( v5 < 0 )
            {
              break;
            }
          }
          v11 += 32LL;
        }
        while ( v11 < (unsigned __int64)&v10[32 * *((unsigned int *)v10 + 9) + 40] );
      }
      goto LABEL_18;
    }
    goto LABEL_8;
  }
  return result;
}
