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
 *     RtlULongLongMult
 */

__int64 __fastcall AcpiPccExecuteCommandAsync(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  ULONGLONG v4; // r14
  bool v5; // zf
  char v10; // si
  unsigned int v11; // ebp
  char v12; // r15
  ULONGLONG v13; // rbx
  LARGE_INTEGER v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  char v20; // si
  unsigned int v21; // esi
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-38h] BYREF
  ULONGLONG pullResult; // [rsp+38h] [rbp-30h] BYREF
  KIRQL v25; // [rsp+70h] [rbp+8h] BYREF

  LOBYTE(v4) = 0;
  v25 = 0;
  v5 = *(_DWORD *)(a1 + 16) == 2;
  PerformanceFrequency.QuadPart = 0LL;
  if ( v5 )
  {
    v10 = 0;
    v11 = -1073741637;
    v12 = 0;
  }
  else
  {
    AcpiPccLockSubspace(a1, &v25);
    v13 = 0LL;
    if ( *(_QWORD *)(a1 + 424) )
    {
      v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v15 = *(_QWORD *)(a1 + 416);
      v16 = *(_QWORD *)(a1 + 424);
      if ( (unsigned __int64)(v16 + v15) > v14.QuadPart )
      {
        pullResult = v15 + v16 - v14.QuadPart;
        if ( RtlULongLongMult(pullResult, 0x989680uLL, &pullResult) < 0 )
        {
          v4 = v17 / PerformanceFrequency.QuadPart * pullResult;
          v13 = v4;
        }
        else
        {
          v4 = pullResult / PerformanceFrequency.QuadPart;
          v13 = pullResult / PerformanceFrequency.QuadPart;
        }
      }
    }
    v18 = *(_DWORD *)(a1 + 8);
    v12 = (v18 >> 1) & 0xF;
    if ( (*(_BYTE *)(a1 + 8) & 0x1E) == 0xA )
    {
      if ( a3 )
      {
        *(_QWORD *)(a1 + 376) = a3;
        v19 = v18 & 0xFFFFFFE1 | 0xC;
        v20 = 14;
      }
      else
      {
        v20 = 18;
        v19 = v18 & 0xFFFFFFE1 | 0x10;
      }
      *(_DWORD *)(a1 + 8) = v19;
      *(_QWORD *)(a1 + 384) = a4;
      if ( v13 )
      {
        v21 = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)v20) & 0x1E;
        *(_DWORD *)(a1 + 8) = v21;
      }
      else
      {
        v21 = v19;
      }
      v11 = 259;
    }
    else
    {
      v11 = -1073741823;
      v21 = *(_DWORD *)(a1 + 8);
    }
    v10 = (v21 >> 1) & 0xF;
    AcpiPccUnlockSubspace(a1, v25);
    if ( v11 == 259 )
    {
      AcpiPccSetCommand((unsigned __int8 *)a1, a2);
      if ( v13 <= 0x1F4 )
      {
        if ( v13 )
        {
          KeStallExecutionProcessor((v13 + 5) / 0xA);
        }
        AcpiPccRingDoorbell(0LL, (unsigned int *)a1, 0LL, 0LL);
      }
      else
      {
        KeSetTimer((PKTIMER)(a1 + 432), (LARGE_INTEGER)-(__int64)v13, (PKDPC)(a1 + 496));
      }
    }
  }
  AcpiDiagTracePccExecuteCommand(*(_DWORD *)(a1 + 4), a2, v12, v10, v4, v11);
  return v11;
}
