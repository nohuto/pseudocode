/*
 * XREFs of AcpiPccExecuteCommandAsync
 * Callers:
 *     AcpiPccExecuteCommand
 * Callees:
 *     AcpiDiagTracePccExecuteCommand
 *     AcpiPccLockSubspace
 *     AcpiPccRingDoorbell
 *     AcpiPccSetCommand
 *     AcpiPccUnlockSubspace
 */

__int64 __fastcall AcpiPccExecuteCommandAsync(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  bool v5; // zf
  char v9; // bl
  char v10; // r15
  unsigned __int64 v11; // rsi
  unsigned int v12; // ebp
  LARGE_INTEGER v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned int v17; // ebx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-38h] BYREF
  KIRQL v20; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 16) == 2;
  v20 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( v5 )
  {
    v12 = -1073741637;
  }
  else
  {
    AcpiPccLockSubspace(a1, &v20);
    if ( *(_QWORD *)(a1 + 424) )
    {
      v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v14 = *(_QWORD *)(a1 + 424) + *(_QWORD *)(a1 + 416);
      if ( v14 > v13.QuadPart )
      {
        v15 = v14 - v13.QuadPart;
        if ( is_mul_ok(v15, 0x989680uLL) )
        {
          v16 = v15 * (unsigned __int128)0x989680uLL / (unsigned __int64)PerformanceFrequency.QuadPart;
        }
        else
        {
          v16 = -10000000 / PerformanceFrequency.QuadPart;
        }
        v11 = v16;
      }
    }
    v17 = *(_DWORD *)(a1 + 8);
    v12 = -1073741823;
    v10 = (v17 >> 1) & 0xF;
    if ( v10 == 5 )
    {
      if ( a3 )
      {
        *(_QWORD *)(a1 + 376) = a3;
        v17 = v17 & 0xFFFFFFE1 | 0xC;
      }
      else
      {
        v17 = v17 & 0xFFFFFFE1 | 0x10;
      }
      *(_DWORD *)(a1 + 8) = v17;
      *(_QWORD *)(a1 + 384) = a4;
      if ( v11 )
      {
        v17 ^= ((unsigned __int8)v17 ^ (unsigned __int8)(v17 + 2)) & 0x1E;
        *(_DWORD *)(a1 + 8) = v17;
      }
      v12 = 259;
    }
    v9 = (v17 >> 1) & 0xF;
    AcpiPccUnlockSubspace(a1, v20);
    if ( v12 == 259 )
    {
      AcpiPccSetCommand((unsigned __int8 *)a1, a2);
      if ( v11 <= 0x1F4 )
      {
        if ( v11 )
        {
          KeStallExecutionProcessor((v11 + 5) / 0xA);
        }
        AcpiPccRingDoorbell(0LL, a1, 0LL, 0LL);
      }
      else
      {
        KeSetTimer((PKTIMER)(a1 + 432), (LARGE_INTEGER)-(__int64)v11, (PKDPC)(a1 + 496));
      }
    }
  }
  AcpiDiagTracePccExecuteCommand(*(_DWORD *)(a1 + 4), a2, v10, v9, v11, v12);
  return v12;
}
