/*
 * XREFs of InstallMsOs20RegistryValues @ 0x140022DE8
 * Callers:
 *     InstallExtPropDesc @ 0x14002DAE4 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x140010380 (GetNextMsOs20Descriptor.c)
 *     SetPdoRegistryParameter @ 0x14002CD20 (SetPdoRegistryParameter.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D81C (GetFunctionMsOs20FunctionSubset.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v3; // rbx
  unsigned __int16 *v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v8; // r9d
  unsigned __int16 *v9; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v3 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v4 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + *FunctionMsOs20FunctionSubset);
  v9 = v4;
  while ( 1 )
  {
    if ( v4[1] != 4 )
      goto LABEL_7;
    v5 = v4[3];
    if ( (unsigned __int64)v4 + v5 + 10 > v3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v8 = 80;
      goto LABEL_17;
    }
    if ( (unsigned __int64)v4 + v5 + *(unsigned __int16 *)((char *)v4 + v5 + 8) + 10 > v3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v8 = 81;
LABEL_17:
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 392),
        (_DWORD)v4,
        8,
        v8,
        (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids);
      return 0LL;
    }
    v6 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), v4[2]);
    if ( v6 < 0 )
      break;
LABEL_7:
    if ( !GetNextMsOs20Descriptor(v3, &v9) )
      return 3221225473LL;
    v4 = v9;
    if ( !v9 )
      return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      2u,
      8u,
      0x54u,
      (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
      v6);
  return (unsigned int)v6;
}
