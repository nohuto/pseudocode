/*
 * XREFs of InitAcpiLpiStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_LPI
 *     Display_LPI
 *     ValidateProcessorLpiStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpiLpiStates(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  USHORT v4; // r9
  UCHAR v5; // dl
  WPP_TRACE_CONTROL_BLOCK *v6; // r8
  __int64 v7; // r9
  PVOID v8; // rcx
  const wchar_t *v9; // rdx
  _DWORD *v10; // rcx
  __int64 v11; // rbx
  char v13[4]; // [rsp+28h] [rbp-10h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  P = 0LL;
  v2 = AcpiEval_LPI(a1, &P);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = ValidateProcessorLpiStates((__int64)P, *(const wchar_t **)(a1 + 64));
    if ( v3 >= 0 )
    {
      v8 = P;
      v3 = 0;
      P = 0LL;
      v9 = *(const wchar_t **)(a1 + 64);
      *(_QWORD *)(a1 + 544) = v8;
      Display_LPI((__int64)v8, v9, v6, v7);
      goto LABEL_12;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_12;
    }
    v4 = 12;
    v5 = 2;
LABEL_7:
    *(_DWORD *)v13 = v3;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      (ULONG)3,
      v4,
      (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids,
      *(_DWORD *)v13);
    goto LABEL_12;
  }
  P = 0LL;
  if ( v2 != -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_12;
    }
    v4 = 11;
    v5 = 3;
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0xAu,
      (LPGUID)&WPP_3e202d95210a3d64d7d99785f8240c47_Traceguids);
  }
LABEL_12:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  if ( v3 < 0 )
  {
    *(_QWORD *)(a1 + 280) &= 0xFFFDE1FFFFFFFFFFuLL;
  }
  v10 = P;
  if ( P )
  {
    v11 = 0LL;
    if ( *((_DWORD *)P + 4) )
    {
      do
      {
        if ( *(_QWORD *)&v10[20 * v11 + 24] )
        {
          RtlFreeUnicodeString((PUNICODE_STRING)&v10[20 * v11 + 22]);
          v10 = P;
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v11 < v10[4] );
    }
    ExFreePoolWithTag(v10, (ULONG)0);
  }
  return (unsigned int)v3;
}
