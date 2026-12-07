/*
 * XREFs of MmAllocateVirtualMemory
 * Callers:
 *     NtAllocateVirtualMemoryEx
 *     PsDispatchIumService
 *     sub_1409B4024
 * Callees:
 *     memset_0
 *     MiAllocateVirtualMemoryCommon
 *     MiCaptureAllocateMapExtendedParameters
 *     RtlReadULong64FromUser
 */

__int64 __fastcall MmAllocateVirtualMemory(
        ULONG_PTR a1,
        __int64 *a2,
        _QWORD *a3,
        int a4,
        unsigned int a5,
        unsigned __int64 *Address,
        unsigned int a7,
        char a8,
        int a9,
        int a10,
        __int64 a11)
{
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 ULong64FromUser; // rax
  __int64 v18; // rax
  int MapExtendedParameters; // ecx
  __int64 v21; // [rsp+70h] [rbp-88h] BYREF
  __int64 v22[5]; // [rsp+78h] [rbp-80h] BYREF
  _QWORD v23[10]; // [rsp+A0h] [rbp-58h] BYREF

  memset_0(v23, 0, 0x48uLL);
  v21 = 0LL;
  v22[0] = 0LL;
  if ( a8 )
  {
    v15 = 0x7FFFFFFF0000LL;
    v16 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
    {
      v16 = (__int64)a2;
    }
    *(_QWORD *)v16 = *(_QWORD *)v16;
    if ( (unsigned __int64)a3 < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)a3;
    }
    *(_QWORD *)v15 = *(_QWORD *)v15;
    ULong64FromUser = RtlReadULong64FromUser(a2);
    v22[3] = ULong64FromUser;
  }
  else
  {
    ULong64FromUser = *a2;
  }
  v21 = ULong64FromUser;
  if ( a8 )
  {
    v18 = RtlReadULong64FromUser(a3);
    v22[4] = v18;
  }
  else
  {
    v18 = *a3;
  }
  v22[1] = v18;
  v22[0] = v18;
  MapExtendedParameters = MiCaptureAllocateMapExtendedParameters(Address, a7, a8, 62, v23);
  if ( MapExtendedParameters >= 0 )
  {
    MapExtendedParameters = MiAllocateVirtualMemoryCommon(
                              a1,
                              (unsigned __int64 *)&v21,
                              0LL,
                              v22,
                              a4,
                              a5,
                              (__int64)v23,
                              a8,
                              a9,
                              a10,
                              a11);
    if ( MapExtendedParameters >= 0 )
    {
      *a2 = v21;
      *a3 = v22[0];
    }
  }
  return (unsigned int)MapExtendedParameters;
}
