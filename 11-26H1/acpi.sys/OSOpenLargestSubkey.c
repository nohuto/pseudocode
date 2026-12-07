/*
 * XREFs of OSOpenLargestSubkey
 * Callers:
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 *     ACPIRegReadAMLRegistryEntry
 * Callees:
 *     OSOpenUnicodeHandle
 */

__int64 __fastcall OSOpenLargestSubkey(HANDLE KeyHandle, _QWORD *a2, ULONG a3)
{
  ULONG v3; // r13d
  _QWORD *v4; // r12
  unsigned __int16 *Pool2; // rsi
  HANDLE v8; // rdi
  ULONG v9; // r14d
  NTSTATUS v10; // ebx
  int v11; // r13d
  ULONG ResultLength; // [rsp+30h] [rbp-20h] BYREF
  HANDLE v13; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING String; // [rsp+40h] [rbp-10h] BYREF
  ULONG Value; // [rsp+A8h] [rbp+58h] BYREF

  v3 = a3;
  v4 = a2;
  ResultLength = 0;
  v13 = 0LL;
  Value = 0;
  String = 0LL;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'MpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v8 = 0LL;
  v9 = 0;
  v10 = ZwEnumerateKey(KeyHandle, 0, KeyBasicInformation, Pool2, 0x200u, &ResultLength);
  if ( v10 >= 0 )
  {
    v11 = 0;
    do
    {
      String.Length = Pool2[6];
      String.MaximumLength = Pool2[6];
      String.Buffer = Pool2 + 8;
      RtlUnicodeStringToInteger(&String, 0x10u, &Value);
      if ( (!v13 || Value > v9) && (int)OSOpenUnicodeHandle(&String, KeyHandle, &v13) >= 0 )
      {
        if ( v8 )
        {
          ZwClose(v8);
        }
        v8 = v13;
        v9 = Value;
      }
      v10 = ZwEnumerateKey(KeyHandle, ++v11, KeyBasicInformation, Pool2, 0x200u, &ResultLength);
    }
    while ( v10 >= 0 );
    v4 = a2;
    v3 = a3;
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( !v8 )
  {
    return (unsigned int)v10;
  }
  if ( v9 >= v3 )
  {
    *v4 = v8;
    return 0LL;
  }
  else
  {
    ZwClose(v8);
    return 3221225561LL;
  }
}
