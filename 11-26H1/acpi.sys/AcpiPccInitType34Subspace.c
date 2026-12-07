/*
 * XREFs of AcpiPccInitType34Subspace
 * Callers:
 *     ACPIPccInitialize
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     AcpiPccInitCommonFields
 *     AcpiPccInitDoorbell
 *     AcpiPccInitMapRegister
 *     AcpiPccInitMapSharedMemoryRegion
 *     AcpiPccInitPlatformInterruptAck
 */

char __fastcall AcpiPccInitType34Subspace(char *DeferredContext, _QWORD *a2, unsigned __int8 a3)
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
  __int64 Buffer; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h]
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+88h] [rbp+10h] BYREF

  v3 = a3;
  DeferredRoutine = 0LL;
  v6 = 1;
  if ( a2 && DeferredContext && (unsigned __int8)(*(_BYTE *)a2 - 3) <= 1u )
  {
    *((_DWORD *)DeferredContext + 2) = *((_DWORD *)DeferredContext + 2) & 0xFFFFFFE1 | 2;
    if ( *((_BYTE *)a2 + 1) >= 8u )
    {
      v7 = *(_BYTE *)a2;
      v8 = *(_BYTE *)a2 == 3;
      *DeferredContext = *(_BYTE *)a2;
      *((_DWORD *)DeferredContext + 4) = !v8 + 1;
      if ( v7 != 4 || a3 )
      {
        if ( (int)AcpiPccInitMapSharedMemoryRegion((__int64)DeferredContext, a2[1], *((_DWORD *)a2 + 4)) >= 0 )
        {
          *((_QWORD *)DeferredContext + 5) = *((_QWORD *)DeferredContext + 7) + 16LL;
          v8 = *DeferredContext == 4;
          *((_DWORD *)DeferredContext + 12) = *((_DWORD *)DeferredContext + 32) - 16;
          v9 = *(_QWORD *)((char *)a2 + 20);
          v10 = a2[5];
          v11 = a2[4];
          v17 = *((_DWORD *)a2 + 7);
          Buffer = v9;
          if ( (int)AcpiPccInitDoorbell(DeferredContext, &Buffer, v11, v10, v8) >= 0 )
          {
            *((_DWORD *)DeferredContext + 2) ^= (*((_DWORD *)DeferredContext + 2) ^ v3) & 1;
            if ( (v3 & 1) == 0 )
            {
              goto LABEL_29;
            }
            AcpiGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)AcpiPccPlatformInterruptServiceRoutineDpc);
            KeInitializeDpc((PRKDPC)(DeferredContext + 136), DeferredRoutine, 0LL);
            *((_DWORD *)DeferredContext + 50) = *(_DWORD *)((char *)a2 + 2);
            DeferredContext[132] = *((_BYTE *)a2 + 6);
            *((_DWORD *)DeferredContext + 3) = 2;
            v12 = *((_DWORD *)a2 + 17);
            v13 = a2[10];
            v14 = a2[9];
            Buffer = *(_QWORD *)((char *)a2 + 60);
            v17 = v12;
            if ( (int)AcpiPccInitPlatformInterruptAck((__int64)DeferredContext, &Buffer, v14, v13) < 0 )
            {
              *((_DWORD *)DeferredContext + 204) = 6;
            }
            else
            {
LABEL_29:
              if ( !*(_QWORD *)((char *)a2 + 108)
                || RtlIsZeroMemory(a2 + 12, 0xCuLL)
                || (a2[17] & a2[16]) != 0LL
                || RtlIsZeroMemory((char *)a2 + 116, 0xCuLL)
                || (*((_QWORD *)DeferredContext + 33) = a2[12],
                    *((_DWORD *)DeferredContext + 68) = *((_DWORD *)a2 + 26),
                    *((_QWORD *)DeferredContext + 35) = *(_QWORD *)((char *)a2 + 108),
                    (int)AcpiPccInitMapRegister(DeferredContext + 264, (_QWORD *)DeferredContext + 32) < 0)
                || (*((_QWORD *)DeferredContext + 37) = *(_QWORD *)((char *)a2 + 116),
                    *((_DWORD *)DeferredContext + 76) = *((_DWORD *)a2 + 31),
                    *((_QWORD *)DeferredContext + 39) = a2[16],
                    *((_QWORD *)DeferredContext + 40) = a2[17],
                    (int)AcpiPccInitMapRegister(DeferredContext + 296, (_QWORD *)DeferredContext + 36) < 0) )
              {
                *((_DWORD *)DeferredContext + 204) = 7;
              }
              else if ( RtlIsZeroMemory(a2 + 18, 0xCuLL)
                     || *(_QWORD *)((char *)a2 + 156)
                     && (*((_QWORD *)DeferredContext + 42) = a2[18],
                         *((_DWORD *)DeferredContext + 86) = *((_DWORD *)a2 + 38),
                         *((_QWORD *)DeferredContext + 44) = *(_QWORD *)((char *)a2 + 156),
                         (int)AcpiPccInitMapRegister(DeferredContext + 336, (_QWORD *)DeferredContext + 41) >= 0) )
              {
                AcpiPccInitCommonFields(
                  (unsigned int *)DeferredContext,
                  *((_DWORD *)a2 + 12),
                  *((_DWORD *)a2 + 13),
                  *((_DWORD *)a2 + 14));
                *((_DWORD *)DeferredContext + 2) = *((_DWORD *)DeferredContext + 2) & 0xFFFFFFE1 | 4;
                return 0;
              }
              else
              {
                *((_DWORD *)DeferredContext + 204) = 8;
              }
            }
          }
        }
      }
      else
      {
        *((_DWORD *)DeferredContext + 204) = 5;
      }
    }
    else
    {
      *((_DWORD *)DeferredContext + 204) = 1;
    }
  }
  return v6;
}
