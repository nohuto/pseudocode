/*
 * XREFs of GetFunctionMsOs20VendorRevision @ 0x140010290
 * Callers:
 *     InstallExtPropDesc @ 0x14002DAE4 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x140010380 (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D81C (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20VendorRevision(__int64 a1, _WORD *a2)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  bool v7; // zf
  char *v8; // rdx
  int v10; // r9d
  char *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL) )
    return 0;
  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v5 = *FunctionMsOs20FunctionSubset;
  v6 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v7 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v5) == 0LL;
  v8 = (char *)FunctionMsOs20FunctionSubset + v5;
  v11 = v8;
  if ( v7 )
    return 0;
  while ( *((_WORD *)v8 + 1) != 8 )
  {
    if ( !(unsigned __int8)GetNextMsOs20Descriptor(v6, &v11) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0;
      v10 = 88;
      goto LABEL_10;
    }
    v8 = v11;
    if ( !v11 )
      return 0;
  }
  if ( (unsigned __int64)(v8 + 6) > v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 87;
LABEL_10:
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 392),
        (_DWORD)v8,
        8,
        v10,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids);
      return 0;
    }
    return 0;
  }
  *a2 = *((_WORD *)v8 + 2);
  return 1;
}
