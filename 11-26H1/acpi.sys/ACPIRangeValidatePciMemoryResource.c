/*
 * XREFs of ACPIRangeValidatePciMemoryResource
 * Callers:
 *     ACPIRangeValidatePciResources
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddi
 *     WPP_RECORDER_SF_ddiiii
 *     WPP_RECORDER_SF_diiidiiii
 */

int __fastcall ACPIRangeValidatePciMemoryResource(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _UNKNOWN **v4; // rax
  ULONG_PTR v5; // rbx
  char v6; // r13
  _DWORD *v7; // r15
  __int64 v8; // r14
  __int64 v9; // r12
  _IO_RESOURCE_DESCRIPTOR *v10; // r14
  ULONGLONG v11; // rdx
  ULONGLONG v12; // r8
  unsigned int v13; // esi
  __int64 v14; // r9
  int v15; // ecx
  ULONGLONG v16; // rax
  __int64 v17; // r9
  int v19; // [rsp+28h] [rbp-49h]
  ULONGLONG MaximumAddress; // [rsp+78h] [rbp+7h] BYREF
  ULONGLONG MinimumAddress; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+88h] [rbp+17h]
  _UNKNOWN **i; // [rsp+90h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF
  ULONGLONG Alignment; // [rsp+E8h] [rbp+77h] BYREF
  _DWORD *v26; // [rsp+F0h] [rbp+7Fh]

  v4 = &retaddr;
  v26 = a4;
  v5 = gE820Info;
  v6 = a2;
  v7 = a4;
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  Alignment = 0LL;
  if ( gE820Info )
  {
    v8 = 32LL * a2;
    v9 = v8 + a1;
    v10 = (_IO_RESOURCE_DESCRIPTOR *)(a1 + (v8 | 8));
    v22 = v9;
    v4 = (_UNKNOWN **)RtlIoDecodeMemIoResource(v10, &Alignment, &MinimumAddress, &MaximumAddress);
    v13 = 0;
    v14 = (__int64)v4;
    for ( i = v4; (unsigned __int64)v13 < *(_QWORD *)(v5 + 8); LODWORD(v4) = v13 )
    {
      v15 = *(_DWORD *)(v5 + 24LL * v13 + 32);
      if ( v15 != 2 )
      {
        if ( (unsigned int)(v15 - 3) <= 1 && *(_DWORD *)(v5 + 24LL * v13 + 28) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_ddi(WPP_GLOBAL_Control->AutoLogContext, v11, v12, v14, v19);
            v14 = (__int64)i;
          }
          *(_DWORD *)(v5 + 24LL * v13 + 28) = 0;
        }
        v11 = *(_QWORD *)(v5 + 24LL * v13 + 16);
        if ( MaximumAddress >= v11 )
        {
          v12 = v11 + *(_QWORD *)(v5 + 24LL * v13 + 24);
          if ( MinimumAddress < v12 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diiidiiii(
                WPP_GLOBAL_Control->AutoLogContext,
                v11,
                v12,
                v14,
                v19,
                v13,
                *(_DWORD *)(v5 + 24LL * v13 + 32),
                v11,
                v12,
                v6);
            }
            if ( (AcpiOverrideAttributes & 1) != 0 && *(_DWORD *)(v5 + 24LL * v13 + 32) == 4 )
            {
              v16 = *(_QWORD *)(v5 + 24LL * v13 + 16);
              if ( MaximumAddress >= v16 && MinimumAddress < v16 )
              {
                LODWORD(v4) = RtlIoEncodeMemIoResource(
                                v10,
                                *(_BYTE *)(v22 + 9),
                                v16 - MinimumAddress,
                                Alignment,
                                MinimumAddress,
                                v16 - 1);
                if ( (int)v4 < 0 )
                {
                  return (int)v4;
                }
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_23;
                }
                WPP_RECORDER_SF_ddiiii(WPP_GLOBAL_Control->AutoLogContext, v11, v12, v17, v19, v6, v6);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x16u,
                  0xDu,
                  (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids);
              }
            }
            else
            {
              ++*v7;
            }
          }
        }
      }
LABEL_23:
      v7 = v26;
      ++v13;
      v14 = (__int64)i;
    }
  }
  return (int)v4;
}
