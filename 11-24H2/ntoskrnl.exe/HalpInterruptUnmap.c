/*
 * XREFs of HalpInterruptUnmap
 * Callers:
 *     HaliRemoveInterruptRemapping
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpHvUnmapDeviceMsiRange
 *     HalpHvUnmapIoApicDeviceInterrupt
 *     HalpInterruptFindLines
 *     HalpInterruptGsiToLine
 *     HalpInterruptIsHvMsiRemappingSupported
 *     HalpInterruptIsRemappingRequired
 *     HalpInterruptLookupController
 *     HalpInterruptModel
 *     HalpInterruptSetProblemEx
 *     HalpIrtFreeIndex
 *     HalpSetIrtEntry
 *     xHalUnmaskInterrupt
 */

__int64 __fastcall HalpInterruptUnmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5, ULONG a6)
{
  int *v6; // rdi
  _DWORD *v7; // r12
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int *v15; // r8
  char v16; // r9
  __int64 v17; // rcx
  ULONG v18; // esi
  _DWORD *v19; // rbx
  _DWORD *v20; // r14
  __int64 v21; // r15
  __int64 result; // rax
  unsigned int v23; // ecx
  ULONG_PTR *v24; // r14
  ULONG_PTR *Lines; // rsi
  __int64 v26; // rbx
  int v27; // ecx
  unsigned int v28; // [rsp+20h] [rbp-50h]
  __int64 v29; // [rsp+30h] [rbp-40h] BYREF
  __int128 v30; // [rsp+38h] [rbp-38h] BYREF
  __int128 v31; // [rsp+48h] [rbp-28h]
  __int128 v32; // [rsp+58h] [rbp-18h]
  __int64 v33; // [rsp+68h] [rbp-8h]

  v6 = a5;
  v33 = 0LL;
  v30 = 0LL;
  v7 = a5 + 1;
  v8 = a5[3];
  *((_QWORD *)&v30 + 1) = (unsigned int)a5[4];
  v9 = a5[1];
  v31 = 0LL;
  *(_QWORD *)&v31 = 0x1FFFFFFFFLL;
  LODWORD(v33) = v9;
  v10 = *a5;
  LODWORD(a5) = 0;
  LODWORD(v30) = v8;
  v32 = 0LL;
  if ( v10 )
  {
    if ( v10 != 3 )
    {
      v28 = 3225;
      v11 = 19;
      v12 = 2;
      return HalpInterruptSetProblemEx(
               0LL,
               v11,
               v12,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v28);
    }
    if ( HalpInterruptIsHvMsiRemappingSupported() )
    {
      HalpHvUnmapDeviceMsiRange(v14, v13, v15, v16, (__int64)v6);
    }
    if ( HalpInterruptIsRemappingRequired() )
    {
      v18 = a6;
      v19 = v6 + 10;
      if ( a6 )
      {
        v20 = v6 + 10;
        v21 = a6;
        do
        {
          LODWORD(v33) = *v7;
          LOBYTE(v17) = 1;
          HalpSetIrtEntry(v17, v20, (__int64)&v30);
          v20 += 22;
          v7 += 22;
          --v21;
        }
        while ( v21 );
      }
      if ( (*v19 & 0x40000000) == 0 )
      {
        HalpIrtFreeIndex(*v19 & 0x3FFFFFFF, v18, *v6);
      }
    }
    return xHalUnmaskInterrupt();
  }
  else
  {
    v23 = v6[14];
    v29 = 0LL;
    if ( (int)HalpInterruptGsiToLine(v23, &v29) < 0 )
    {
      v12 = 0;
      v28 = 3140;
      v11 = 18;
      return HalpInterruptSetProblemEx(
               0LL,
               v11,
               v12,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v28);
    }
    if ( (unsigned int)(v8 - 3) <= 1 )
    {
      BYTE4(v30) = 1;
      DWORD2(v30) = 0;
    }
    v24 = HalpInterruptLookupController(v29);
    if ( !v24 )
    {
      v28 = 3172;
      v11 = 17;
      v12 = 1;
      return HalpInterruptSetProblemEx(
               0LL,
               v11,
               v12,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v28);
    }
    Lines = HalpInterruptFindLines((int *)&v29, (__int64)&a5);
    if ( Lines )
    {
      if ( HalpInterruptIsHvMsiRemappingSupported() )
      {
        v26 = 56LL * (unsigned int)a5;
        *(_DWORD *)(v26 + Lines[5] + 12) |= 0x10u;
        HalpHvUnmapIoApicDeviceInterrupt(*((_DWORD *)v24 + 64), v26 + Lines[5]);
        *(_DWORD *)(Lines[5] + v26 + 12) &= ~0x10u;
      }
      if ( HalpInterruptIsRemappingRequired() )
      {
        if ( (unsigned int)HalpInterruptModel() == 1 )
        {
          LODWORD(v33) = v6[1];
          HalpSetIrtEntry(0LL, v6 + 10, (__int64)&v30);
          v27 = v6[10];
          if ( (v27 & 0x40000000) == 0 )
          {
            HalpIrtFreeIndex(v27 & 0x3FFFFFFF, 1u, *v6);
          }
        }
      }
      result = Lines[6];
      *(_BYTE *)(result + 16LL * (unsigned int)a5 + 12) = 0;
    }
    else
    {
      return HalpInterruptSetProblemEx(
               (__int64)v24,
               18,
               0,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               0xC6Cu);
    }
  }
  return result;
}
