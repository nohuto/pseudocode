/*
 * XREFs of ACPIGetUsedDebuggingDevices
 * Callers:
 *     ACPIGlobalInitialize
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ACPIGetUsedDebuggingDevices()
{
  unsigned int v0; // ebp
  int v1; // eax
  unsigned int v2; // edi
  WCHAR *Pool2; // rax
  WCHAR *v4; // rbx
  unsigned int v5; // r14d
  const WCHAR *v6; // rdi
  unsigned int i; // esi
  __int64 v8; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  v0 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  gDebuggingDevicesInUse[0] = 0LL;
  xmmword_14008C7F0 = 0LL;
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, SIZE_T *))HalDispatchTable->HalQuerySystemInformation)(
         33LL,
         0LL,
         0LL,
         &NumberOfBytes);
  v2 = v1;
  if ( v1 == -2147483643 )
  {
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BpcA');
    v4 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD, WCHAR *, SIZE_T *))HalDispatchTable->HalQuerySystemInformation)(
           33LL,
           (unsigned int)NumberOfBytes,
           Pool2,
           &NumberOfBytes);
    if ( (v2 & 0x80000000) != 0 )
    {
LABEL_15:
      ExFreePoolWithTag(v4, 'BpcA');
      return v2;
    }
    v5 = 0;
    v6 = v4 + 2;
    for ( i = 0; i < *(_DWORD *)v4; ++i )
    {
      v6 = (const WCHAR *)((char *)v6 + v5);
      v5 = *((_DWORD *)v6 + 1);
      if ( *(_DWORD *)v6 == 1 && *((_DWORD *)v6 + 2) )
      {
        RtlInitUnicodeString(&DestinationString, v6 + 6);
        v8 = v0++;
        gDebuggingDevicesInUse[v8] = (__int128)DestinationString;
      }
    }
    v2 = 0;
  }
  else
  {
    if ( v1 < 0 )
    {
      return v2;
    }
    v4 = 0LL;
  }
  if ( !v0 && v4 )
  {
    goto LABEL_15;
  }
  return v2;
}
