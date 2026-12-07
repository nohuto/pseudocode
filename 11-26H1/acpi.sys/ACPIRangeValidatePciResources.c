/*
 * XREFs of ACPIRangeValidatePciResources
 * Callers:
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 * Callees:
 *     ACPIIgnoreResourceMapValidation
 *     ACPIRangeValidatePciMemoryResource
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dDDL
 *     WPP_RECORDER_SF_diiii
 */

void __fastcall ACPIRangeValidatePciResources(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, ULONGLONG a3)
{
  unsigned int v5; // ecx
  __int64 v6; // rbx
  int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // r12d
  __int64 v10; // rsi
  char v11; // cl
  ULONGLONG v12; // rax
  ULONGLONG v13; // r10
  ULONGLONG v14; // rdx
  ULONGLONG v15; // r14
  ULONGLONG v16; // rcx
  char v17; // cl
  __int64 v18; // r9
  int v19; // r14d
  int BugCheckParameter4; // [rsp+20h] [rbp-58h]
  ULONGLONG MaximumAddress; // [rsp+50h] [rbp-28h] BYREF
  ULONGLONG Alignment; // [rsp+58h] [rbp-20h] BYREF
  char v23[8]; // [rsp+60h] [rbp-18h]
  int v25; // [rsp+C8h] [rbp+50h] BYREF
  int v26; // [rsp+D0h] [rbp+58h]
  ULONGLONG MinimumAddress; // [rsp+D8h] [rbp+60h] BYREF

  v25 = 0;
  if ( !BugCheckParameter3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xFu,
        (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids);
    }
    KeBugCheckEx(0xA5u, 2uLL, BugCheckParameter2, 2uLL, 0LL);
  }
  v5 = 0;
  v6 = BugCheckParameter3 + 32;
  v7 = 0;
  v26 = 0;
  if ( *(_DWORD *)(BugCheckParameter3 + 28) )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(v6 + 4);
      v9 = 0;
      if ( !v8 )
      {
        goto LABEL_39;
      }
      do
      {
        v10 = 32LL * v9;
        v11 = *(_BYTE *)(v6 + v10 + 9);
        if ( ((v11 - 1) & 0xF9) == 0 && v11 != 5 )
        {
          Alignment = 0LL;
          MinimumAddress = 0LL;
          MaximumAddress = 0LL;
          v12 = RtlIoDecodeMemIoResource(
                  (PIO_RESOURCE_DESCRIPTOR)(v6 + (v10 | 8)),
                  &Alignment,
                  &MinimumAddress,
                  &MaximumAddress);
          a3 = MaximumAddress;
          v13 = v12;
          v14 = MinimumAddress;
          *(_QWORD *)v23 = v12;
          v15 = MaximumAddress - MinimumAddress + 1;
          if ( v15 > 0xFFFFFFFF && *(_BYTE *)(v6 + v10 + 9) != 7 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diiii(
                WPP_GLOBAL_Control->AutoLogContext,
                MinimumAddress,
                MaximumAddress,
                0x10u,
                BugCheckParameter4,
                v9);
              v14 = MinimumAddress;
              a3 = MaximumAddress;
              v13 = *(_QWORD *)v23;
            }
            ++v7;
          }
          if ( v15 != v13 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diiii(WPP_GLOBAL_Control->AutoLogContext, v14, a3, 0x11u, BugCheckParameter4, v9);
              v14 = MinimumAddress;
              a3 = MaximumAddress;
            }
            ++v7;
          }
          v16 = Alignment;
          if ( !Alignment )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diiii(WPP_GLOBAL_Control->AutoLogContext, v14, a3, Alignment + 18, BugCheckParameter4, v9);
              v16 = Alignment;
              v14 = MinimumAddress;
              a3 = MaximumAddress;
            }
            ++v7;
          }
          if ( ((v16 - 1) & v14) != 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diiii(WPP_GLOBAL_Control->AutoLogContext, v14, a3, 0x13u, BugCheckParameter4, v9);
            }
            ++v7;
          }
        }
        v17 = *(_BYTE *)(v6 + v10 + 9);
        if ( v17 == 6 )
        {
          a3 = *(unsigned int *)(v6 + v10 + 20);
          v18 = *(unsigned int *)(v6 + v10 + 16);
          if ( *(_DWORD *)(v6 + v10 + 24) - (_DWORD)a3 + 1 == (_DWORD)v18 )
          {
            goto LABEL_37;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDDL(
              WPP_GLOBAL_Control->AutoLogContext,
              *(unsigned int *)(v6 + v10 + 24),
              a3,
              v18,
              BugCheckParameter4);
            v17 = *(_BYTE *)(v6 + v10 + 9);
          }
          ++v7;
        }
        if ( ((v17 - 3) & 0xFB) == 0 )
        {
          ACPIRangeValidatePciMemoryResource(v6, v9, a3, &v25);
          v19 = v25;
          if ( v25 )
          {
            if ( ACPIIgnoreResourceMapValidation((_IO_RESOURCE_DESCRIPTOR *)(v6 + (v10 | 8))) )
            {
              v19 = 0;
            }
            v25 = v19;
          }
          v7 += v19;
        }
LABEL_37:
        v8 = *(_DWORD *)(v6 + 4);
        ++v9;
      }
      while ( v9 < v8 );
      v5 = v26;
LABEL_39:
      v26 = ++v5;
      v6 += (32 * v8) | 8LL;
      if ( v5 >= *(_DWORD *)(BugCheckParameter3 + 28) )
      {
        if ( v7 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xDu,
              0x15u,
              (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids);
          }
          KeBugCheckEx(0xA5u, 2uLL, BugCheckParameter2, BugCheckParameter3, gE820Info);
        }
        return;
      }
    }
  }
}
