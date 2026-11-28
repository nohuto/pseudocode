/*
 * XREFs of ArbAddInaccessibleAllocationRange @ 0x14006E974
 * Callers:
 *     PciProgramMemoryArbiter @ 0x14006E7F4 (PciProgramMemoryArbiter.c)
 * Callees:
 *     RtlAddRange_0 @ 0x14002170F (RtlAddRange_0.c)
 *     ZwClose_0 @ 0x14002177B (ZwClose_0.c)
 *     ZwOpenKey_0 @ 0x1400217E7 (ZwOpenKey_0.c)
 *     ArbpGetRegistryValue @ 0x1400715CC (ArbpGetRegistryValue.c)
 */

NTSTATUS __fastcall ArbAddInaccessibleAllocationRange(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  NTSTATUS result; // eax
  NTSTATUS RegistryValue; // ebx
  int v6; // eax
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  int v9; // eax
  int v10; // ecx
  _QWORD v11[2]; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v12[2]; // [rsp+60h] [rbp-19h] BYREF
  const wchar_t *v13; // [rsp+68h] [rbp-11h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  HANDLE Handle; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  v11[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v11;
  v11[0] = 7733366LL;
  Handle = 0LL;
  v12[1] = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v12[0] = 2228258;
    v13 = L"InaccessibleRange";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValue = ZwOpenKey_0(&Handle, 0x2001Fu, &ObjectAttributes);
    if ( RegistryValue < 0 )
    {
LABEL_20:
      ZwClose_0(KeyHandle);
      return RegistryValue;
    }
    RegistryValue = ArbpGetRegistryValue(Handle);
    if ( RegistryValue < 0 )
      goto LABEL_4;
    if ( MEMORY[4] == 1 )
    {
      if ( *(_WORD *)(MEMORY[8] + 2 * ((unsigned __int64)MEMORY[0xC] >> 1) - 2) )
      {
LABEL_9:
        RegistryValue = -1073741811;
LABEL_19:
        ZwClose_0(Handle);
        goto LABEL_20;
      }
      RegistryValue = ArbpGetRegistryValue(Handle);
      if ( RegistryValue < 0 )
      {
LABEL_4:
        v6 = 0;
        if ( RegistryValue == -1073741670 )
          v6 = -1073741670;
        RegistryValue = v6;
        goto LABEL_19;
      }
      ExFreePoolWithTag(0LL, 0);
    }
    if ( MEMORY[4] == 10 )
    {
      v7 = MEMORY[8] + 32LL;
      v8 = MEMORY[8] + 40LL;
      if ( v8 < v7 + 32 * (unsigned __int64)*(unsigned int *)(MEMORY[8] + 0x24LL) + 8 )
      {
        do
        {
          v9 = *(unsigned __int8 *)(v8 + 1);
          v10 = *(_DWORD *)(a1 + 32);
          if ( v9 == v10 || (_BYTE)v9 == 7 && v10 == 3 )
          {
            RegistryValue = RtlAddRange_0(a2, *(_QWORD *)(v8 + 16), *(_QWORD *)(v8 + 24), 0x40u, 1u, 0LL, 0LL);
            if ( RegistryValue < 0 )
              break;
          }
          v8 += 32LL;
        }
        while ( v8 < v7 + 32 * (unsigned __int64)*(unsigned int *)(v7 + 4) + 8 );
      }
      goto LABEL_19;
    }
    goto LABEL_9;
  }
  return result;
}
