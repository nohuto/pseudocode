/*
 * XREFs of ACPIDevicePowerProcessPhase1DeviceSubPhase3
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_qLdqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase1DeviceSubPhase3(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // r8
  volatile signed __int32 *v7; // r14
  unsigned int v8; // esi
  __int64 v9; // rdx
  const char *v10; // rax
  const char *v11; // rcx
  int v13; // [rsp+20h] [rbp-68h]

  v1 = *(_QWORD *)(a1 + 40);
  v2 = a1 + 216;
  *(_DWORD *)(a1 + 212) = 6;
  *(_OWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  if ( _bittest64((const signed __int64 *)(v1 + 8), 0x39u) )
  {
    v4 = *(_QWORD *)(v1 + 184);
  }
  else
  {
    v4 = v1;
  }
  v5 = AMLIGetNamedChild(*(__int64 **)(v4 + 760), 1096045407);
  v7 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    if ( *(_WORD *)(*v5 + 66) == 8 )
    {
      *(_DWORD *)(a1 + 56) |= 0x1000000u;
    }
    v8 = AMLIAsyncEvalObject(v5, v2, 0, 0LL, ACPIDeviceCompleteGenericPhase, a1);
    AMLIDereferenceHandleEx(v7);
  }
  else
  {
    v8 = 0;
    *(_WORD *)(a1 + 218) = 1;
    *(_QWORD *)(a1 + 232) = 1LL;
  }
  v9 = *(_QWORD *)(v1 + 8);
  v10 = byte_140073290;
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v11 = *(const char **)(v1 + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v10 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v11 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&WPP_RECORDER_INITIALIZED,
      v6,
      0x3Bu,
      v13,
      a1,
      v8,
      *(_DWORD *)(a1 + 212),
      v1,
      v11,
      v10);
  }
  if ( v8 != 259 )
  {
    ACPIDeviceCompleteGenericPhase(0LL, v8, 0LL, a1);
  }
  return v8;
}
