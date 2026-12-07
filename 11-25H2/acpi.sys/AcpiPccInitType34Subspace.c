/*
 * XREFs of AcpiPccInitType34Subspace
 * Callers:
 *     ACPIPccInitialize
 * Callees:
 *     AcpiPccInitCommonFields
 *     AcpiPccInitDoorbell
 *     AcpiPccInitMapRegister
 *     AcpiPccInitMapSharedMemoryRegion
 *     AcpiPccInitPlatformInterruptAck
 */

char __fastcall AcpiPccInitType34Subspace(_DWORD *DeferredContext, _QWORD *a2, unsigned __int8 a3)
{
  int v3; // ebp
  char v6; // si
  char v7; // cl
  char v8; // zf
  __int64 v9; // xmm0_8
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 Buffer; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+48h] [rbp-20h]

  v3 = a3;
  v6 = 1;
  if ( a2 && DeferredContext && (unsigned __int8)(*(_BYTE *)a2 - 3) <= 1u )
  {
    DeferredContext[2] = DeferredContext[2] & 0xFFFFFFE1 | 2;
    if ( *((_BYTE *)a2 + 1) >= 8u )
    {
      v7 = *(_BYTE *)a2;
      v8 = *(_BYTE *)a2 == 3;
      *(_BYTE *)DeferredContext = *(_BYTE *)a2;
      DeferredContext[4] = !v8 + 1;
      if ( v7 != 4 || a3 )
      {
        if ( (int)AcpiPccInitMapSharedMemoryRegion((__int64)DeferredContext, a2[1], *((_DWORD *)a2 + 4)) >= 0 )
        {
          *((_QWORD *)DeferredContext + 5) = *((_QWORD *)DeferredContext + 7) + 16LL;
          v8 = *(_BYTE *)DeferredContext == 4;
          DeferredContext[12] = DeferredContext[32] - 16;
          v9 = *(_QWORD *)((char *)a2 + 20);
          v10 = a2[5];
          v11 = a2[4];
          v17 = *((_DWORD *)a2 + 7);
          Buffer = v9;
          if ( (int)AcpiPccInitDoorbell((char *)DeferredContext, &Buffer, v11, v10, v8) >= 0 )
          {
            DeferredContext[2] ^= (DeferredContext[2] ^ v3) & 1;
            if ( (v3 & 1) == 0 )
            {
              goto LABEL_29;
            }
            DeferredContext[50] = *(_DWORD *)((char *)a2 + 2);
            *((_BYTE *)DeferredContext + 132) = *((_BYTE *)a2 + 6);
            DeferredContext[3] = 2;
            v12 = *((_DWORD *)a2 + 17);
            v13 = a2[10];
            v14 = a2[9];
            v18 = *(_QWORD *)((char *)a2 + 60);
            v19 = v12;
            if ( (int)AcpiPccInitPlatformInterruptAck((__int64)DeferredContext, &v18, v14, v13) < 0 )
            {
              DeferredContext[204] = 6;
            }
            else
            {
LABEL_29:
              if ( !*(_QWORD *)((char *)a2 + 108)
                || RtlIsZeroMemory(a2 + 12, 0xCuLL)
                || (a2[16] & a2[17]) != 0LL
                || RtlIsZeroMemory((char *)a2 + 116, 0xCuLL)
                || (*((_QWORD *)DeferredContext + 33) = a2[12],
                    DeferredContext[68] = *((_DWORD *)a2 + 26),
                    *((_QWORD *)DeferredContext + 35) = *(_QWORD *)((char *)a2 + 108),
                    (int)AcpiPccInitMapRegister((_BYTE *)DeferredContext + 264, (_QWORD *)DeferredContext + 32) < 0)
                || (*((_QWORD *)DeferredContext + 37) = *(_QWORD *)((char *)a2 + 116),
                    DeferredContext[76] = *((_DWORD *)a2 + 31),
                    *((_QWORD *)DeferredContext + 39) = a2[16],
                    *((_QWORD *)DeferredContext + 40) = a2[17],
                    (int)AcpiPccInitMapRegister((_BYTE *)DeferredContext + 296, (_QWORD *)DeferredContext + 36) < 0) )
              {
                DeferredContext[204] = 7;
              }
              else if ( RtlIsZeroMemory(a2 + 18, 0xCuLL)
                     || *(_QWORD *)((char *)a2 + 156)
                     && (*((_QWORD *)DeferredContext + 42) = a2[18],
                         DeferredContext[86] = *((_DWORD *)a2 + 38),
                         *((_QWORD *)DeferredContext + 44) = *(_QWORD *)((char *)a2 + 156),
                         (int)AcpiPccInitMapRegister((_BYTE *)DeferredContext + 336, (_QWORD *)DeferredContext + 41) >= 0) )
              {
                AcpiPccInitCommonFields(
                  DeferredContext,
                  *((_DWORD *)a2 + 12),
                  *((_DWORD *)a2 + 13),
                  *((_DWORD *)a2 + 14));
                DeferredContext[2] = DeferredContext[2] & 0xFFFFFFE1 | 4;
                return 0;
              }
              else
              {
                DeferredContext[204] = 8;
              }
            }
          }
        }
      }
      else
      {
        DeferredContext[204] = 5;
      }
    }
    else
    {
      DeferredContext[204] = 1;
    }
  }
  return v6;
}
