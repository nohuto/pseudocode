/*
 * XREFs of IrqArbpUnreferenceArbitrationList
 * Callers:
 *     IrqArbpPrepareForTestOrConflict
 * Callees:
 *     IcGetPossibleInput
 *     IcRemovePossibleReference
 *     IrqArbGsivFromIrq
 *     LinkNodeGetPossibleGsiv
 *     ProcessorDeleteDeviceIdtAssignment
 *     ProcessorGetDeviceIdtAssignment
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDq
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall IrqArbpUnreferenceArbitrationList(__int64 a1, __int64 ***a2)
{
  struct _RTL_RANGE_LIST *v2; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  PRTL_RANGE i; // rcx
  PVOID UserData; // rdi
  __int64 **j; // rbx
  int v11; // eax
  PRTL_RANGE v12; // rax
  unsigned int k; // r14d
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // esi
  unsigned int v17; // r15d
  int MessageGuid; // [rsp+20h] [rbp-49h]
  __int128 v19; // [rsp+40h] [rbp-29h] BYREF
  char v20[16]; // [rsp+50h] [rbp-19h]
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+60h] [rbp-9h] BYREF
  PRTL_RANGE Range; // [rsp+D0h] [rbp+67h] BYREF

  v2 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  Range = 0LL;
  *(_OWORD *)v20 = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  RtlGetFirstRange(v2, &Iterator, &Range);
  for ( i = Range; Range; i = Range )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDq(WPP_GLOBAL_Control->AutoLogContext, v4, v5, v6, MessageGuid);
      i = Range;
    }
    UserData = i->UserData;
    *((_DWORD *)UserData + 1) &= ~8u;
    for ( j = *a2; a2 != (__int64 ***)j; j = (__int64 **)*j )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x14u,
          (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
      }
      if ( Range->Owner == j[4] )
      {
        v11 = *((_DWORD *)UserData + 1);
        if ( (v11 & 8) == 0 )
        {
          *((_DWORD *)UserData + 1) = v11 | 8;
          v12 = Range;
          for ( k = Range->Start; k <= LODWORD(v12->End); ++k )
          {
            v14 = IrqArbGsivFromIrq(k);
            v16 = v14;
            if ( v14 < 0xFFF00000 && (int)IcGetPossibleInput(v14, v15, 0LL) >= 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x15u,
                  (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
              }
              IcRemovePossibleReference(v16, Range->Attributes & 1);
            }
            if ( (int)ProcessorGetDeviceIdtAssignment(j[4], v16, 1, &v19) >= 0 )
            {
              v17 = *(_DWORD *)&v20[4];
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_D(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x16u,
                  (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids);
              }
              ProcessorDeleteDeviceIdtAssignment(j[4], v16, v17, 1);
            }
            v12 = Range;
          }
          if ( *((_DWORD *)UserData + 2) == 2 )
          {
            LinkNodeGetPossibleGsiv(*((_QWORD *)UserData + 2), 0LL);
            --*(_DWORD *)(*((_QWORD *)UserData + 2) + 28LL);
          }
        }
      }
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  return 0LL;
}
