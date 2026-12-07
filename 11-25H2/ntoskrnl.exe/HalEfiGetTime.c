/*
 * XREFs of HalEfiGetTime
 * Callers:
 *     HalQueryRealTimeClock
 * Callees:
 *     __security_check_cookie
 *     HalpCallEfiGetTime
 *     HalpConvertEfiToNtStatus
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeFieldsToTime
 */

__int64 __fastcall HalEfiGetTime(_QWORD *a1)
{
  __int64 v3; // rax
  KPCR *Pcr; // rdx
  __int64 v5; // r8
  int v6; // edi
  __int16 v7[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+38h] [rbp-18h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  if ( !HalEfiRuntimeServicesTable || !*HalEfiRuntimeServicesTable )
  {
    return 3221225474LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  HalpEfiIncrementEfiCall(&HalpEfiTimeCalls);
  HalpEfiStartRuntimeCode(1u);
  v3 = HalpCallEfiGetTime((__int64)&v9);
  Pcr = KeGetPcr();
  _InterlockedAnd((volatile signed __int32 *)&Pcr->HalReserved[8], 0xFFFFFFFE);
  HalpEfiDecrementEfiCall(&HalpEfiTimeCalls, Pcr, v3);
  v6 = HalpConvertEfiToNtStatus(v5);
  if ( v6 >= 0 )
  {
    v7[0] = v9;
    v7[1] = BYTE2(v9);
    v7[2] = BYTE3(v9);
    v7[3] = BYTE4(v9);
    v7[4] = BYTE5(v9);
    v7[5] = BYTE6(v9);
    v7[6] = DWORD2(v9) / 0xF4240;
    v7[7] = 7;
    if ( RtlpTimeFieldsToTime(v7, &v8) )
    {
      if ( (unsigned int)(SWORD6(v9) + 1440) > 0xB40 )
      {
        *a1 = *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL) + v8;
      }
      else
      {
        *a1 = v8 + 600000000LL * SWORD6(v9);
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v6;
}
