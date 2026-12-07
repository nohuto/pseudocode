/*
 * XREFs of AcpiPccInitMapRegister
 * Callers:
 *     AcpiPccInitDoorbell
 *     AcpiPccInitPlatformInterruptAck
 *     AcpiPccInitType34Subspace
 * Callees:
 *     AcpiTranslateAccessSize
 */

__int64 __fastcall AcpiPccInitMapRegister(_BYTE *a1, _QWORD *a2)
{
  unsigned __int8 v5; // al
  char v6; // r10
  int v7; // eax
  ULONG v8; // r8d
  PVOID v9; // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0;
  if ( !a1 || !a2 || RtlIsZeroMemory(a1, 0xCuLL) )
  {
    return 3221225485LL;
  }
  if ( *a1 >= 2u )
  {
    return 3221225659LL;
  }
  v5 = AcpiTranslateAccessSize(a1[3], a1[1], a1[2]);
  a1[3] = v5;
  if ( v6 == 1 )
  {
    if ( v5 > 0x20u )
    {
      return 3221225485LL;
    }
  }
  else if ( !v6 )
  {
    if ( (int)HalGetMemoryCachingRequirements(*(_QWORD *)(a1 + 4), (unsigned __int64)v5 >> 3, (__int64)&v10) >= 0 )
    {
      v7 = v10;
    }
    else
    {
      v7 = 0;
      v10 = 0;
    }
    v8 = 516;
    *a2 = *(_QWORD *)(a1 + 4);
    if ( v7 == 1 )
    {
      v8 = 4;
    }
    v9 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 4), (unsigned __int64)(unsigned __int8)a1[3] >> 3, v8);
    *(_QWORD *)(a1 + 4) = v9;
    if ( !v9 )
    {
      return 3221225626LL;
    }
  }
  return 0LL;
}
