/*
 * XREFs of IsMSOSCompatibleIDFlagSet @ 0x140022F44
 * Callers:
 *     QueryFunctionPdoID @ 0x14002E0AC (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x14002A03C (GetPdoRegistryParameter.c)
 */

char __fastcall IsMSOSCompatibleIDFlagSet(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  int PdoRegistryParameter; // ecx
  unsigned int v5; // r8d
  unsigned __int16 v6; // r9
  __int64 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v3 = *(_QWORD *)(a1 + 232);
  v9 = 0;
  v10 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(*(_QWORD *)(v3 + 24), L"EnumeratorFlag", &v10, 4LL, &v9, 0LL, 1);
  if ( PdoRegistryParameter >= 0 )
  {
    PdoRegistryParameter = v9;
    if ( v9 == 4 )
    {
      return v10 & 1;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 76;
      v5 = 8;
      goto LABEL_8;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 2;
    v6 = 75;
LABEL_8:
    LODWORD(v8) = PdoRegistryParameter;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), 2u, v5, v6, (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids, v8);
  }
  return v1;
}
