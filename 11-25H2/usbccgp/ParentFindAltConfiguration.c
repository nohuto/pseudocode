/*
 * XREFs of ParentFindAltConfiguration @ 0x140022980
 * Callers:
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x14002A03C (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindAltConfiguration(__int64 a1, _BYTE *a2)
{
  int PdoRegistryParameter; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  v8 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(*(_QWORD *)(a1 + 24), L"AltConfigurationValue", &v8, 4LL, &v9, 0LL, 0);
  v5 = PdoRegistryParameter;
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v9 != 4 || (_BYTE)v8 == *a2 || (unsigned __int8)v8 >= *(_BYTE *)(a1 + 113) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v7) = v8;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0x46u,
          (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
          v7);
      }
      return (unsigned int)-1073741811;
    }
    else
    {
      *a2 = v8;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v7) = PdoRegistryParameter;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      1u,
      0x45u,
      (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
      v7);
  }
  return v5;
}
