/*
 * XREFs of GetFunctionMsOs20VendorRevision @ 0x140010CB4
 * Callers:
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x140010DA8 (GetNextMsOs20Descriptor.c)
 *     Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614 (Feature_2252055867__private_IsEnabledDeviceUsageNoInline.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D7FC (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20VendorRevision(__int64 a1, _WORD *a2)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  bool v7; // zf
  char *v8; // rbx
  int v9; // edx
  int v11; // r9d
  char *v12; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL) )
    return 0;
  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v5 = *FunctionMsOs20FunctionSubset;
  v6 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v7 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v5) == 0LL;
  v8 = (char *)FunctionMsOs20FunctionSubset + v5;
  v12 = v8;
  if ( v7 )
    return 0;
  while ( *((_WORD *)v8 + 1) != 8 )
  {
    if ( !(unsigned __int8)GetNextMsOs20Descriptor(v6, &v12) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0;
      v11 = 81;
      goto LABEL_10;
    }
    v8 = v12;
    if ( !v12 )
      return 0;
  }
  if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() && (unsigned __int64)(v8 + 6) > v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 80;
LABEL_10:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v9, 8, v11, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
      return 0;
    }
    return 0;
  }
  *a2 = *((_WORD *)v8 + 2);
  return 1;
}
