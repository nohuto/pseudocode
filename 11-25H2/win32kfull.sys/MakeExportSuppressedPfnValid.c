/*
 * XREFs of MakeExportSuppressedPfnValid
 * Callers:
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 * Callees:
 *     __security_check_cookie
 */

int __fastcall MakeExportSuppressedPfnValid(__int64 a1)
{
  int result; // eax
  int v3; // [rsp+30h] [rbp-9h] BYREF
  __int64 ProcessInformation; // [rsp+38h] [rbp-1h] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+40h] [rbp+7h] BYREF
  _DWORD VmInformation[2]; // [rsp+50h] [rbp+17h] BYREF
  int *v7; // [rsp+58h] [rbp+1Fh]
  _QWORD *v8; // [rsp+60h] [rbp+27h]
  __int64 v9; // [rsp+68h] [rbp+2Fh]
  __int64 v10; // [rsp+70h] [rbp+37h]
  _QWORD v11[2]; // [rsp+78h] [rbp+3Fh] BYREF

  ProcessInformation = 7LL;
  v3 = 0;
  result = ZwQueryInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             ProcessMitigationPolicy,
             &ProcessInformation,
             8u,
             0LL);
  if ( result >= 0 && (ProcessInformation & 0x200000000LL) != 0 )
  {
    VmInformation[1] = 0;
    v9 = 0LL;
    v10 = 0LL;
    VirtualAddresses.VirtualAddress = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
    v7 = &v3;
    VirtualAddresses.NumberOfBytes = 4096LL;
    v8 = v11;
    v11[1] = 4LL;
    v11[0] = a1 & 0xFFF;
    VmInformation[0] = 1;
    return ZwSetInformationVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (VIRTUAL_MEMORY_INFORMATION_CLASS)2,
             1uLL,
             &VirtualAddresses,
             VmInformation,
             0x28u);
  }
  return result;
}
