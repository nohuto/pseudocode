/*
 * XREFs of ?ndisTraceNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 * Callees:
 *     ?NdisTraceLoggingNicAutoPowerSaver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K1K11KPEAU_NDIS_NAPS_TELEMETRY_REASON_DATA@@KPEAU_NDIS_NAPS_TELEMETRY_OID_DATA@@@Z
 *     __security_check_cookie
 *     ndisNicAutoPowerInsertIntoSortedArray
 *     WPP_RECORDER_SF__guid_ZDDDDDDDDDDDDDDDDDDDDDDDD
 *     WPP_RECORDER_SF__guid_ZDDDIDDDIDDDIDDDIDDDIDDDIDDDI
 *     WPP_RECORDER_SF__guid_ZDIDIII
 */

void __fastcall ndisTraceNicAutoPowerSaver(struct _NDIS_MINIPORT_BLOCK *a1, char a2)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // r9
  __int64 v5; // rcx
  unsigned int v6; // r13d
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdx
  unsigned int v9; // r14d
  char *v10; // r15
  unsigned __int16 *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rdx
  int v15; // [rsp+28h] [rbp-180h]
  int v16; // [rsp+28h] [rbp-180h]
  int v17; // [rsp+28h] [rbp-180h]
  bool v18; // [rsp+40h] [rbp-168h]
  unsigned int v19; // [rsp+50h] [rbp-158h]
  struct _NDIS_SELECTIVE_SUSPEND *v20; // [rsp+128h] [rbp-80h]
  __int64 v21; // [rsp+138h] [rbp-70h]
  __int64 v22; // [rsp+140h] [rbp-68h]
  unsigned __int64 v23; // [rsp+148h] [rbp-60h]
  __int16 v24; // [rsp+158h] [rbp-50h] BYREF
  char v25[16]; // [rsp+15Ah] [rbp-4Eh]
  char v26[16]; // [rsp+16Ah] [rbp-3Eh]
  char v27[16]; // [rsp+17Ah] [rbp-2Eh]
  char v28[16]; // [rsp+18Ah] [rbp-1Eh]
  char v29[16]; // [rsp+19Ah] [rbp-Eh]
  char v30[16]; // [rsp+1AAh] [rbp+2h]
  char v31[16]; // [rsp+1BAh] [rbp+12h]
  __int64 v32; // [rsp+1CAh] [rbp+22h]
  int v33; // [rsp+1D2h] [rbp+2Ah]
  __int16 v34; // [rsp+1D6h] [rbp+2Eh]

  if ( (a1->PMHardwareCapabilities.Flags & 6) != 0 )
  {
    SelectiveSuspend = a1->SelectiveSuspend;
    v20 = SelectiveSuspend;
    if ( SelectiveSuspend )
    {
      v32 = 0LL;
      v33 = 0;
      v34 = 0;
      v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)SelectiveSuspend + 91);
      v6 = *((_DWORD *)SelectiveSuspend + 161) - *((_DWORD *)SelectiveSuspend + 176);
      v7 = *((_QWORD *)SelectiveSuspend + 84) - *((_QWORD *)SelectiveSuspend + 89);
      *(_OWORD *)v25 = 0LL;
      *(_OWORD *)v26 = 0LL;
      v24 = 0;
      v21 = v5 / 10000;
      v22 = *((_QWORD *)SelectiveSuspend + 86) - *((_QWORD *)SelectiveSuspend + 90);
      v8 = *((_QWORD *)SelectiveSuspend + 83);
      v23 = v8;
      *(_OWORD *)v27 = 0LL;
      *(_OWORD *)v28 = 0LL;
      *(_OWORD *)v29 = 0LL;
      *(_OWORD *)v30 = 0LL;
      *(_OWORD *)v31 = 0LL;
      if ( v6 > 1 )
      {
        v8 = (v7 + ((unsigned __int64)v6 >> 1)) % v6;
        v7 = (v7 + ((unsigned __int64)v6 >> 1)) / v6;
      }
      v9 = 0;
      v10 = (char *)SelectiveSuspend + 736;
      v11 = (unsigned __int16 *)((char *)SelectiveSuspend + 736);
      do
      {
        if ( *v11 + v11[1] )
        {
          ndisNicAutoPowerInsertIntoSortedArray((unsigned __int16 *)&v10[16 * v9], v8, (__int64)&v24);
        }
        ++v9;
        v11 += 8;
      }
      while ( v9 < 0x31 );
      NdisTraceLoggingNicAutoPowerSaver(
        a1,
        a2,
        v21,
        v22,
        v6,
        v7,
        v23,
        v18,
        (struct _NDIS_NAPS_TELEMETRY_REASON_DATA *)&v24,
        v19,
        (struct _NDIS_SELECTIVE_SUSPEND *)((char *)v20 + 1520));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( a2 )
        {
          v14 = 0LL;
        }
        else
        {
          v14 = *((_QWORD *)a1->AoAc + 102) / 0x2710uLL;
        }
        WPP_RECORDER_SF__guid_ZDIDIII(
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          v12,
          v13,
          v15,
          (__int64)&a1->InterfaceGuid,
          &a1->pAdapterInstanceName->Length,
          a2 == 0,
          v21);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF__guid_ZDDDIDDDIDDDIDDDIDDDIDDDIDDDI(
            WPP_GLOBAL_Control->AutoLogContext,
            *(unsigned __int16 *)&v30[14],
            *(unsigned __int16 *)v30,
            *(unsigned __int16 *)&v29[14],
            v16,
            (__int64)&a1->InterfaceGuid,
            &a1->pAdapterInstanceName->Length,
            v25[2],
            v24,
            v25[0],
            v25[6],
            v26[2],
            v25[14],
            v26[0],
            v26[6],
            v27[2],
            v26[14],
            v27[0],
            v27[6],
            v28[2],
            v27[14],
            v28[0],
            v28[6],
            v29[2],
            v28[14],
            v29[0],
            v29[6],
            v30[2],
            v29[14],
            v30[0],
            v30[6]);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF__guid_ZDDDDDDDDDDDDDDDDDDDDDDDD(
              WPP_GLOBAL_Control->AutoLogContext,
              *((unsigned __int16 *)v20 + 797),
              *((unsigned __int16 *)v20 + 796),
              *((unsigned __int16 *)v20 + 791),
              v17,
              (__int64)&a1->InterfaceGuid,
              &a1->pAdapterInstanceName->Length,
              *((_DWORD *)v20 + 382),
              *((_WORD *)v20 + 760),
              *((_WORD *)v20 + 761),
              *((_DWORD *)v20 + 385),
              *((_WORD *)v20 + 766),
              *((_WORD *)v20 + 767),
              *((_DWORD *)v20 + 388),
              *((_WORD *)v20 + 772),
              *((_WORD *)v20 + 773),
              *((_DWORD *)v20 + 391),
              *((_WORD *)v20 + 778),
              *((_WORD *)v20 + 779),
              *((_DWORD *)v20 + 394),
              *((_WORD *)v20 + 784),
              *((_WORD *)v20 + 785),
              *((_DWORD *)v20 + 397),
              *((_WORD *)v20 + 790),
              *((_WORD *)v20 + 791),
              *((_DWORD *)v20 + 400),
              *((_WORD *)v20 + 796));
          }
        }
      }
    }
  }
}
