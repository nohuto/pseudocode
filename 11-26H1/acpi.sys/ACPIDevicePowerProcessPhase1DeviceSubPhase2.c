/*
 * XREFs of ACPIDevicePowerProcessPhase1DeviceSubPhase2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     WPP_RECORDER_SF_qLdqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase2(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rax
  __int64 *v4; // rbp
  int v5; // eax
  __int64 v6; // rdx
  char v7; // r10
  const char *v8; // rcx
  int v9; // esi
  const char *v10; // r8
  __int64 result; // rax
  const char *v12; // rcx
  __int64 v13; // r8
  const char *v14; // rdx
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-68h]
  int v17; // [rsp+20h] [rbp-68h]

  v1 = *(_QWORD **)(a1 + 40);
  v2 = *(int *)(a1 + 104);
  *(_DWORD *)(a1 + 212) = 5;
  v4 = (__int64 *)v1[v2 + 57];
  if ( !v4 )
  {
    v9 = 0;
    v12 = byte_140073290;
    v13 = 0LL;
    v14 = byte_140073290;
    if ( v1 )
    {
      v15 = v1[1];
      v13 = (__int64)v1;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v12 = (const char *)v1[76];
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v14 = (const char *)v1[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLdqss(WPP_GLOBAL_Control->AutoLogContext, (__int64)v14, v13, 0x3Au, v16, a1, 0, 5, v13, v12, v14);
    }
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 56) |= 0x1000000u;
  v5 = AMLIAsyncEvalObject(v4, 0LL, 0, 0LL, ACPIDeviceCompleteGenericPhase, a1);
  v7 = 0;
  v8 = byte_140073290;
  v9 = v5;
  v10 = byte_140073290;
  if ( v1 )
  {
    v6 = v1[1];
    v7 = (char)v1;
    if ( (v6 & 0x200000000000LL) != 0 )
    {
      v8 = (const char *)v1[76];
      if ( (v6 & 0x400000000000LL) != 0 )
      {
        v10 = (const char *)v1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      (__int64)v10,
      0x39u,
      v17,
      a1,
      v5,
      *(_DWORD *)(a1 + 212),
      v7,
      v8,
      v10);
  }
  result = 259LL;
  if ( v9 != 259 )
  {
LABEL_12:
    ACPIDeviceCompleteGenericPhase((__int64)v4, v9, 0LL, a1);
    return 0LL;
  }
  return result;
}
