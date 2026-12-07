/*
 * XREFs of HalpMcaPopulateErrorData
 * Callers:
 *     HalpMcaReadError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 *     HalpHvGetMachineCheckContext
 *     HalpMcaPopulateErrorDataEx
 *     HalpReadExtendedMcaRegistersAMD
 *     HalpReadExtendedMcaRegistersIntel
 *     HalpWheaGetApicId
 *     HalpWheaReadMsrAddress
 *     HalpWheaReadMsrMisc
 */

void __fastcall HalpMcaPopulateErrorData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v6; // rbp
  unsigned int v9; // r15d
  char CpuVendor; // dl
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // di
  bool v17; // zf
  __int64 v18; // [rsp+30h] [rbp-48h]
  __int128 v19; // [rsp+38h] [rbp-40h] BYREF

  v6 = 0LL;
  v9 = a2;
  if ( a6 )
  {
    HalpMcaPopulateErrorDataEx(a1, a2, a3, a5, a6 - 1);
  }
  else
  {
    *(_DWORD *)a5 = 4;
    CpuVendor = HalpGetCpuVendor(a1, a2);
    if ( CpuVendor == 2 )
    {
      *(_DWORD *)(a5 + 4) = 1;
    }
    else
    {
      v12 = 0;
      if ( CpuVendor == 1 )
      {
        v12 = 2;
      }
      *(_DWORD *)(a5 + 4) = v12;
    }
    *(_QWORD *)(a5 + 8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a5 + 16) = a1;
    *(_DWORD *)(a5 + 68) = HalpWheaGetApicId(a1);
    v18 = guard_dispatch_icall_no_overrides(a1, 378LL, 0LL);
    *(_DWORD *)(a5 + 36) = v9;
    *(_QWORD *)(a5 + 40) = a3;
    if ( (a3 & 0x400000000000000LL) != 0 )
    {
      *(_QWORD *)(a5 + 48) = HalpWheaReadMsrAddress(a1, v9);
    }
    if ( (a3 & 0x800000000000000LL) != 0 && HalpMcaMiscImplemented )
    {
      *(_QWORD *)(a5 + 56) = HalpWheaReadMsrMisc(a1, v9);
    }
    v13 = guard_dispatch_icall_no_overrides(a1, 377LL, 0LL);
    v15 = *(unsigned int *)(a5 + 4);
    if ( (_DWORD)v15 == 1 )
    {
      HalpReadExtendedMcaRegistersIntel(v13, v14, a1, a5);
    }
    else if ( (_DWORD)v15 == 2 )
    {
      HalpReadExtendedMcaRegistersAMD(v15, v9, a1, a5);
    }
    v16 = v18;
    if ( (v18 & 4) != 0 )
    {
      v17 = HalpHvWheaEnlightenedCpuManager == 0;
      *(_QWORD *)(a5 + 20) = v18;
      if ( !v17 )
      {
        v19 = 0LL;
        if ( (int)HalpHvGetMachineCheckContext((unsigned int)a1, (__int64)&v19) >= 0 && (_DWORD)v19 != 2 )
        {
          v16 = v18 & 0xFD;
        }
      }
      if ( a4 && (v16 & 2) != 0 )
      {
        *(_QWORD *)(a5 + 28) = *(_QWORD *)(a4 + 360);
      }
      if ( (unsigned __int8)HalpGetCpuVendor(v15, v14) == 2 )
      {
        v6 = guard_dispatch_icall_no_overrides(a1, 377LL, 0LL);
      }
      *(_QWORD *)(a5 + 264) = v6;
    }
  }
}
