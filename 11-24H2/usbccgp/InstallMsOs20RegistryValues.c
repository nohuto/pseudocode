/*
 * XREFs of InstallMsOs20RegistryValues @ 0x140022EB4
 * Callers:
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x140010DA8 (GetNextMsOs20Descriptor.c)
 *     Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614 (Feature_2252055867__private_IsEnabledDeviceUsageNoInline.c)
 *     SetPdoRegistryParameter @ 0x14002CD00 (SetPdoRegistryParameter.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D7FC (GetFunctionMsOs20FunctionSubset.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v3; // rdi
  char *v4; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // r9d
  int v9; // ebx
  char *v11; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v3 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v4 = (char *)FunctionMsOs20FunctionSubset + *FunctionMsOs20FunctionSubset;
  v11 = v4;
  while ( 1 )
  {
    if ( *((_WORD *)v4 + 1) == 4 )
    {
      IsEnabledDeviceUsageNoInline = Feature_2252055867__private_IsEnabledDeviceUsageNoInline();
      v6 = *((unsigned __int16 *)v4 + 3);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v7 = v6 + 10;
        if ( (unsigned __int64)&v4[v6 + 10] > v3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v8 = 75;
          goto LABEL_15;
        }
        if ( (unsigned __int64)&v4[v7 + *(unsigned __int16 *)&v4[v6 + 8]] > v3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v8 = 76;
LABEL_15:
          LOBYTE(v7) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v7, 8, v8, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
          return 0LL;
        }
      }
      v9 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), *((unsigned __int16 *)v4 + 2));
      if ( v9 < 0 )
        break;
    }
    if ( !GetNextMsOs20Descriptor(v3, &v11) )
      return 3221225473LL;
    v4 = v11;
    if ( !v11 )
      return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      2u,
      8u,
      0x4Du,
      (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
      v9);
  return (unsigned int)v9;
}
