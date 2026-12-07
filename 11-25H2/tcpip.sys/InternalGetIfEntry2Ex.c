/*
 * XREFs of InternalGetIfEntry2Ex
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     WfpAleValidateISCSIEndPoint
 * Callees:
 *     __security_check_cookie
 *     ConvertInterfaceGuidToLuid
 *     ConvertInterfaceIndexToLuid
 *     FillIfEntryWithInterfaceInfo
 *     GetCurrentThreadCompartmentId
 *     GetModuleIdFromFamily
 */

__int64 __fastcall InternalGetIfEntry2Ex(__int64 a1, __int64 a2, __int64 a3)
{
  int AllParameters; // edi
  NET_IFINDEX v5; // ecx
  NTSTATUS v6; // eax
  PVOID Pool2; // rsi
  __int16 *v8; // rdi
  __int64 v9; // rbp
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v12; // [rsp+20h] [rbp-88h]
  __int64 v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+30h] [rbp-78h]
  __int64 v15; // [rsp+30h] [rbp-78h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-68h]
  __int64 v18; // [rsp+50h] [rbp-58h]
  __int64 v19; // [rsp+50h] [rbp-58h]
  NET_LUID v20; // [rsp+60h] [rbp-48h] BYREF
  _OWORD v21[2]; // [rsp+68h] [rbp-40h] BYREF

  memset(v21, 0, sizeof(v21));
  if ( a3 )
  {
    if ( *(_QWORD *)a3
      || ((v5 = *(_DWORD *)(a3 + 8)) != 0
        ? (v6 = ConvertInterfaceIndexToLuid(v5, (PNET_LUID)a3))
        : (v6 = ConvertInterfaceGuidToLuid((const GUID *)(a3 + 12), (PNET_LUID)a3)),
          AllParameters = v6,
          v6 >= 0) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x930uLL, 'paLN');
      if ( Pool2 )
      {
        GetCurrentThreadCompartmentId();
        LODWORD(v18) = 600;
        LODWORD(v16) = 216;
        LODWORD(v14) = 1092;
        LODWORD(v12) = 8;
        v20.Value = *(ULONG64 *)a3;
        AllParameters = NsiGetAllParameters(
                          1LL,
                          (__int64)&NPI_MS_NDIS_MODULEID,
                          0LL,
                          (__int64)&v20,
                          v12,
                          (__int64)Pool2,
                          v14,
                          (__int64)Pool2 + 1096,
                          v16,
                          (__int64)Pool2 + 1752,
                          v18);
        if ( AllParameters >= 0 )
        {
          FillIfEntryWithInterfaceInfo(a3, (__int64)Pool2, (__int64)Pool2 + 1096, (__int64)Pool2 + 1752);
          if ( *(_DWORD *)(a3 + 1128) == 131 )
          {
            v8 = (__int16 *)&FamilyTable;
            v9 = 2LL;
            do
            {
              ModuleIdFromFamily = GetModuleIdFromFamily(*v8);
              LODWORD(v19) = 32;
              LODWORD(v17) = 0;
              LODWORD(v15) = 0;
              LODWORD(v13) = 8;
              if ( (int)NsiGetAllParameters(
                          1LL,
                          (__int64)ModuleIdFromFamily,
                          7LL,
                          a3,
                          v13,
                          0LL,
                          v15,
                          0LL,
                          v17,
                          (__int64)v21,
                          v19) >= 0 )
              {
                *(_DWORD *)(a3 + 1132) = DWORD2(v21[0]);
              }
              ++v8;
              --v9;
            }
            while ( v9 );
          }
          AllParameters = 0;
        }
        ExFreePoolWithTag(Pool2, 'paLN');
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
