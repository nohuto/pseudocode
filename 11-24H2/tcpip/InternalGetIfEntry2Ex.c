/*
 * XREFs of InternalGetIfEntry2Ex @ 0x1401AA718
 * Callers:
 *     WfpAleValidateISCSIEndPoint @ 0x14016137C (WfpAleValidateISCSIEndPoint.c)
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1401B3534 (IpsLbFindAndPopulateLoopbackIfInfo.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401B3794 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401B3A28 (IpsLbHandleInterfaceAddition.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1400BDBC0 (GetCurrentThreadCompartmentId.c)
 *     GetModuleIdFromFamily @ 0x1400BDC24 (GetModuleIdFromFamily.c)
 *     ConvertInterfaceIndexToLuid @ 0x140127DD0 (ConvertInterfaceIndexToLuid.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1401AA1D8 (FillIfEntryWithInterfaceInfo.c)
 *     ConvertInterfaceGuidToLuid @ 0x1401AAE44 (ConvertInterfaceGuidToLuid.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  int AllParameters; // edi
  NET_IFINDEX v5; // ecx
  NTSTATUS v6; // eax
  char *Pool2; // rsi
  __int16 *v8; // rdi
  __int64 v9; // rbp
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  NET_LUID v12; // [rsp+60h] [rbp-48h] BYREF
  _OWORD v13[2]; // [rsp+68h] [rbp-40h] BYREF

  memset(v13, 0, sizeof(v13));
  if ( a3 )
  {
    if ( *(_QWORD *)a3
      || ((v5 = *(_DWORD *)(a3 + 8)) != 0
        ? (v6 = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
        : (v6 = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
          AllParameters = v6,
          v6 >= 0) )
    {
      Pool2 = (char *)ExAllocatePool2(64LL, 2352LL, 1885424718LL);
      if ( Pool2 )
      {
        GetCurrentThreadCompartmentId();
        v12.Value = *(ULONG64 *)a3;
        AllParameters = NsiGetAllParameters(
                          1LL,
                          &NPI_MS_NDIS_MODULEID,
                          0LL,
                          &v12,
                          8,
                          Pool2,
                          1092,
                          Pool2 + 1096,
                          216,
                          Pool2 + 1752,
                          600);
        if ( AllParameters >= 0 )
        {
          FillIfEntryWithInterfaceInfo(a3, (__int64)Pool2, (__int64)(Pool2 + 1096), (__int64)(Pool2 + 1752));
          if ( *(_DWORD *)(a3 + 1128) == 131 )
          {
            v8 = (__int16 *)&FamilyTable;
            v9 = 2LL;
            do
            {
              ModuleIdFromFamily = GetModuleIdFromFamily(*v8);
              if ( (int)NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, a3, 8, 0LL, 0, 0LL, 0, v13, 32) >= 0 )
                *(_DWORD *)(a3 + 1132) = DWORD2(v13[0]);
              ++v8;
              --v9;
            }
            while ( v9 );
          }
          AllParameters = 0;
        }
        ExFreePoolWithTag(Pool2, 0x70614C4Eu);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)AllParameters;
}
