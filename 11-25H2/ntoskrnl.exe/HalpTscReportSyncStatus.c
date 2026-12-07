/*
 * XREFs of HalpTscReportSyncStatus
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HalpQueryMaximumRegisteredProcessorCount
 */

void __fastcall HalpTscReportSyncStatus(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int MaximumRegisteredProcessorCount; // eax
  unsigned int v5; // r8d
  unsigned int *v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v9; // r8d
  char v10; // [rsp+30h] [rbp-19h] BYREF
  int v11; // [rsp+34h] [rbp-15h] BYREF
  ULONG_PTR v12; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-9h] BYREF
  char *v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+68h] [rbp+1Fh]
  int v16; // [rsp+6Ch] [rbp+23h]
  ULONG_PTR *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]
  int *v20; // [rsp+80h] [rbp+37h]
  int v21; // [rsp+88h] [rbp+3Fh]
  int v22; // [rsp+8Ch] [rbp+43h]

  if ( HalpTscWaves )
  {
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(a1, a2, a3, a4);
    v5 = 0;
    if ( MaximumRegisteredProcessorCount )
    {
      v6 = (unsigned int *)HalpTscWaves;
      v7 = MaximumRegisteredProcessorCount;
      do
      {
        v8 = *v6++;
        if ( v8 <= v5 )
        {
          v8 = v5;
        }
        v5 = v8;
        --v7;
      }
      while ( v7 );
    }
    if ( (unsigned int)dword_140E03B28 > 5 && tlgKeywordOn((__int64)&dword_140E03B28, 0x400000000000LL) )
    {
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v10 = HalpTscAdjustAvailable;
      v14 = &v10;
      v12 = HalpTscMaximumComputedSpread;
      v17 = &v12;
      v20 = &v11;
      v11 = v9;
      v15 = 1;
      v18 = 8;
      v21 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E03B28,
        (unsigned __int8 *)byte_140043815,
        0LL,
        0LL,
        5u,
        &v13);
    }
  }
}
