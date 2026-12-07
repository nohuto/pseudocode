/*
 * XREFs of ACPIDevicePowerProcessGenericPhase
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     _ACPIInternalError
 *     _guard_dispatch_icall
 *     ACPIDeviceCompleteRequest
 *     ACPIIsPowerRequestBlocked
 */

__int64 __fastcall ACPIDevicePowerProcessGenericPhase(
        volatile signed __int32 **a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  volatile signed __int32 *v4; // rbx
  char v7; // bp
  volatile signed __int32 *v9; // r15
  unsigned __int32 v10; // eax
  unsigned __int32 v11; // edi
  __int64 v12; // rdx
  int v13; // eax
  volatile signed __int32 *v15; // rax
  volatile signed __int32 **v16; // rcx
  volatile signed __int32 **v17; // rax
  unsigned __int16 v18; // [rsp+80h] [rbp+18h]

  v18 = a3;
  v4 = *a1;
  v7 = 1;
  while ( v4 != (volatile signed __int32 *)a1 )
  {
    v9 = *(volatile signed __int32 **)v4;
    v10 = _InterlockedCompareExchange(v4 + 52, 1, 1);
    v11 = v10;
    if ( v10 >= a3 )
    {
      ACPIInternalError(0xC17D7uLL);
    }
    _mm_lfence();
    v12 = *(_QWORD *)(a2 + 8LL * v10);
    if ( v12 )
    {
      _InterlockedCompareExchange(v4 + 52, 1, v10);
      v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(v12 + 8LL * *((int *)v4 + 12)))(v4);
      a3 = v18;
      if ( v13 < 0 )
      {
        v11 = 0;
        goto LABEL_10;
      }
    }
    else
    {
      if ( v10 == 1 )
      {
        if ( ACPIIsPowerRequestBlocked((__int64)v4) )
        {
          v15 = *(volatile signed __int32 **)v4;
          if ( *(volatile signed __int32 **)(*(_QWORD *)v4 + 8LL) != v4
            || (v16 = (volatile signed __int32 **)*((_QWORD *)v4 + 1), *v16 != v4)
            || (*v16 = v15,
                *((_QWORD *)v15 + 1) = v16,
                *((_QWORD *)v4 + 12) = a1,
                v17 = (volatile signed __int32 **)qword_14008DC58,
                *(char **)qword_14008DC58 != AcpiPowerBlockedOnDependencyList) )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v4 = AcpiPowerBlockedOnDependencyList;
          *((_QWORD *)v4 + 1) = v17;
          *v17 = v4;
          qword_14008DC58 = (__int64)v4;
          goto LABEL_10;
        }
      }
      else if ( !v10 )
      {
        goto LABEL_10;
      }
      v7 = 0;
      if ( v11 == 2 )
      {
        goto LABEL_14;
      }
LABEL_10:
      if ( a4 == 1 && !v11 )
      {
LABEL_14:
        ACPIDeviceCompleteRequest(v4);
      }
      a3 = v18;
      v4 = v9;
    }
  }
  return v7 == 0 ? 0x103 : 0;
}
