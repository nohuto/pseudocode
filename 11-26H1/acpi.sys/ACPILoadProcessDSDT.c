/*
 * XREFs of ACPILoadProcessDSDT
 * Callers:
 *     ACPILoadProcessFADT
 * Callees:
 *     _guard_dispatch_icall
 *     ACPILoadAddDynamicDataBlockTable
 *     ACPIRegReadAMLRegistryEntry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

__int64 ACPILoadProcessDSDT()
{
  _OWORD *v0; // rbx
  __int64 result; // rax
  _OWORD *Pool2; // rax
  char v3; // dl
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v0 = (_OWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(PmHalDispatchTable + 88))(1413763908LL, 0LL, 0LL);
  if ( v0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x24uLL, 'tpcA');
    P = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *v0;
      Pool2[1] = v0[1];
      *((_DWORD *)Pool2 + 8) = *((_DWORD *)v0 + 8);
      *((_DWORD *)Pool2 + 1) = 36;
      if ( ACPIRegReadAMLRegistryEntry((const void **)&P, v3) )
      {
        v0 = P;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x15u,
            0xCu,
            (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
            P);
        }
      }
      else
      {
        ExFreePoolWithTag(P, 0);
      }
      result = ACPILoadAddDynamicDataBlockTable((__int64)v0, 1);
      if ( (int)result >= 0 )
      {
        *((_QWORD *)AcpiInformation + 3) = v0;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xBu,
        (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    }
    return 3222536217LL;
  }
  return result;
}
