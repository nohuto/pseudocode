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
  unsigned int v2; // ebx
  unsigned __int8 v5; // al
  char v6; // r10
  int v8; // eax
  ULONG v9; // r8d
  PVOID v10; // rax
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v11 = 0;
  if ( !a1 || !a2 || RtlIsZeroMemory(a1, 0xCuLL) )
  {
    return (unsigned int)-1073741811;
  }
  if ( *a1 >= 2u )
  {
    return (unsigned int)-1073741637;
  }
  v5 = AcpiTranslateAccessSize(a1[3], a1[1], a1[2]);
  a1[3] = v5;
  if ( v6 == 1 )
  {
    if ( v5 <= 0x20u )
    {
      return v2;
    }
    return (unsigned int)-1073741811;
  }
  if ( !v6 )
  {
    if ( (int)HalGetMemoryCachingRequirements(*(_QWORD *)(a1 + 4), (unsigned __int64)v5 >> 3, (__int64)&v11) >= 0 )
    {
      v8 = v11;
    }
    else
    {
      v8 = 0;
      v11 = 0;
    }
    v9 = 516;
    *a2 = *(_QWORD *)(a1 + 4);
    if ( v8 == 1 )
    {
      v9 = 4;
    }
    v10 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 4), (unsigned __int64)(unsigned __int8)a1[3] >> 3, v9);
    *(_QWORD *)(a1 + 4) = v10;
    if ( !v10 )
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
