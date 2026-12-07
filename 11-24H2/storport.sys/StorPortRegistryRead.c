/*
 * XREFs of StorPortRegistryRead
 * Callers:
 *     <none>
 * Callees:
 *     PortBuildRegKeyName
 *     PortMiniportRegistryRead
 *     StorpPortRegistryValidate
 */

char __fastcall StorPortRegistryRead(
        PVOID VirtualAddress,
        const char *a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int *a6)
{
  int **v9; // rax
  int *v10; // rsi
  int *v11; // rcx
  int v12; // edx
  _DWORD *v13; // rbx
  __int64 v14; // r15
  int v15; // edx
  __int64 v16; // r11
  char v17; // r14
  unsigned int v18; // eax
  int v19; // r8d
  int v20; // eax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING Destination; // [rsp+30h] [rbp-20h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF

  Destination = 0LL;
  UnicodeString = 0LL;
  if ( KeGetCurrentIrql() )
  {
    goto LABEL_22;
  }
  if ( !MmIsAddressValid(VirtualAddress) )
  {
    goto LABEL_22;
  }
  v9 = (int **)*((_QWORD *)VirtualAddress - 2);
  v10 = 0LL;
  if ( !v9 )
  {
    goto LABEL_22;
  }
  v11 = *v9;
  if ( !*v9 )
  {
    goto LABEL_22;
  }
  v12 = *v11;
  if ( ((_BYTE)v9[31] & 1) == 0 )
  {
    if ( v12 == 1094997074 )
    {
      v13 = v11 + 502;
      goto LABEL_8;
    }
LABEL_22:
    *a6 = 0;
    return 0;
  }
  if ( v12 != 1314275652 )
  {
    goto LABEL_22;
  }
  v10 = *v9;
  v13 = v11 + 226;
LABEL_8:
  v14 = *((_QWORD *)v11 + 2);
  if ( !StorpPortRegistryValidate((__int64)v13, a5, a6) )
  {
    return 0;
  }
  v17 = 0;
  v18 = *a6;
  v13[13] = v15 - v13[8];
  v13[11] = v18;
  *a6 = 0;
  if ( v16 )
  {
    v19 = *(_DWORD *)(v16 + 56);
  }
  else
  {
    v19 = v10[14];
  }
  if ( PortBuildRegKeyName((PCUNICODE_STRING)(v14 + 40), &Destination, v19, a3) >= 0 )
  {
    DestinationString = 0LL;
    RtlInitAnsiString(&DestinationString, a2);
    if ( RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u) >= 0 )
    {
      v20 = PortMiniportRegistryRead((__int64)&Destination, (__int64)&UnicodeString, a4, (__int64)v13);
      if ( v20 >= 0 )
      {
        v17 = 1;
        *a6 = v13[11];
      }
      else if ( v20 == -1073741789 )
      {
        *a6 = v13[12];
      }
      else
      {
        *a6 = 0;
      }
    }
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( Destination.Buffer )
  {
    RtlFreeUnicodeString(&Destination);
  }
  return v17;
}
