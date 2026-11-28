/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x14002CEFC
 * Callers:
 *     GetFunctionMSOSCompatibleIDs @ 0x14002CE7C (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x140010380 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D81C (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  int v7; // edx
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  bool v10; // zf
  unsigned __int16 *v11; // r8
  int v13; // r9d
  unsigned __int16 *v14; // [rsp+58h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v8 = *FunctionMsOs20FunctionSubset;
  v9 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v10 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v8) == 0LL;
  v11 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v8);
  v14 = v11;
  if ( v10 )
    return 0;
  while ( v11[1] != 3 )
  {
    if ( !GetNextMsOs20Descriptor(v9, &v14) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0;
      v13 = 86;
      goto LABEL_9;
    }
    v11 = v14;
    if ( !v14 )
      return 0;
  }
  if ( (unsigned __int64)(v11 + 10) > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 85;
LABEL_9:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v7, 8, v13, (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids);
      return 0;
    }
    return 0;
  }
  *a2 = v11 + 2;
  *a3 = v11 + 6;
  return 1;
}
