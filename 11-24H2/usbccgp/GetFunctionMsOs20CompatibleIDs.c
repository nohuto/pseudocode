/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x14002CEDC
 * Callers:
 *     GetFunctionMSOSCompatibleIDs @ 0x14002CE5C (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x140010DA8 (GetNextMsOs20Descriptor.c)
 *     Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614 (Feature_2252055867__private_IsEnabledDeviceUsageNoInline.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D7FC (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  bool v9; // zf
  char *v10; // rbx
  int v11; // edx
  int v13; // r9d
  char *v14; // [rsp+68h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v7 = *FunctionMsOs20FunctionSubset;
  v8 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v9 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v7) == 0LL;
  v10 = (char *)FunctionMsOs20FunctionSubset + v7;
  v14 = v10;
  if ( v9 )
    return 0;
  while ( *((_WORD *)v10 + 1) != 3 )
  {
    if ( !GetNextMsOs20Descriptor(v8, &v14) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0;
      v13 = 79;
      goto LABEL_9;
    }
    v10 = v14;
    if ( !v14 )
      return 0;
  }
  if ( (unsigned int)Feature_2252055867__private_IsEnabledDeviceUsageNoInline() && (unsigned __int64)(v10 + 20) > v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 78;
LABEL_9:
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v11, 8, v13, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
      return 0;
    }
    return 0;
  }
  *a2 = v10 + 4;
  *a3 = v10 + 12;
  return 1;
}
