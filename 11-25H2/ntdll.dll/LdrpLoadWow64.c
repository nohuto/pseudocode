/*
 * XREFs of LdrpLoadWow64
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrGetProcedureAddress
 *     LdrpDereferenceModule
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     LdrpReleaseDllPath
 *     LdrProtectMrdata
 *     memset$thunk$772440563353939046
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall LdrpLoadWow64(PCUNICODE_STRING Source)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  PVOID *v6; // r14
  unsigned int i; // edi
  NTSTATUS ProcedureAddress; // eax
  int v10; // [rsp+30h] [rbp-D0h]
  NTSTATUS v11; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  PVOID BaseAddress[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[128]; // [rsp+60h] [rbp-A0h] BYREF
  char v15; // [rsp+E0h] [rbp-20h] BYREF

  *(_QWORD *)&Destination.Length = 34078720LL;
  memset_thunk_772440563353939046(v14, 0, 0x80uLL);
  BaseAddress[0] = 0LL;
  Destination.Buffer = (wchar_t *)&v15;
  RtlAppendUnicodeStringToString(&Destination, Source);
  RtlAppendUnicodeToString(&Destination, L"wow64.dll");
  LdrpInitializeDllPath(Destination.Buffer, 16385LL, (__int64)v14);
  v2 = LdrpLoadDll(&Destination, (__int64)v14, 2048, (__int64 *)BaseAddress);
  LdrpReleaseDllPath((__int64)v14, v3);
  if ( v2 < 0 )
  {
    v10 = v2;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      4338LL,
      "LdrpLoadWow64",
      0,
      "Loading WOW64 image management DLL \"%wZ\" failed with status 0x%08lx\n",
      (char)&Destination,
      v10);
  }
  else
  {
    LdrProtectMrdata(0, v4);
    v6 = (PVOID *)BaseAddress[0];
    for ( i = 0; i < 6; ++i )
    {
      ProcedureAddress = LdrGetProcedureAddress(
                           v6[6],
                           (PCANSI_STRING)*(&off_180178640 + 2 * i),
                           0,
                           (PVOID *)*(&off_180178640 + 2 * i + 1));
      v2 = ProcedureAddress;
      if ( ProcedureAddress < 0 )
      {
        v11 = ProcedureAddress;
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          4361LL,
          "LdrpLoadWow64",
          0,
          "Locating procedure \"%Z\" in WOW64 image management DLL \"%wZ\" failed with status 0x%08lx\n",
          (char)*(&off_180178640 + 2 * i),
          &Destination,
          v11);
        break;
      }
    }
    LdrProtectMrdata(1, v5);
    LdrpDereferenceModule((char *)v6);
  }
  return (unsigned int)v2;
}
