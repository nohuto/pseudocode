/*
 * XREFs of ?ndisValidateProtocolDriverCharacteristicsHeader@@YAHPEBU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@PEAK@Z
 * Callers:
 *     NdisRegisterProtocolDriver
 * Callees:
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_DDZ
 */

__int64 __fastcall ndisValidateProtocolDriverCharacteristicsHeader(
        const struct _NDIS_PROTOCOL_DRIVER_CHARACTERISTICS *a1,
        unsigned int *a2)
{
  unsigned __int8 MajorNdisVersion; // r11
  const GUID *v3; // r8
  int MinorNdisVersion; // ebx
  char Data3_high; // r10
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-58h]

  MajorNdisVersion = a1->MajorNdisVersion;
  v3 = (const GUID *)&unk_1400FF010;
  MinorNdisVersion = a1->MinorNdisVersion;
  *a2 = 0;
  while ( 1 )
  {
    if ( v3 == &WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids )
    {
      goto LABEL_16;
    }
    if ( (MinorNdisVersion | (MajorNdisVersion << 16)) == v3->Data1 )
    {
      break;
    }
    v3 = (const GUID *)((char *)v3 + 8);
  }
  Data3_high = HIBYTE(v3->Data3);
  if ( Data3_high == 1 )
  {
    v6 = 120LL;
    goto LABEL_11;
  }
  if ( HIBYTE(v3->Data3) == 2 )
  {
    v6 = 128LL;
    if ( a1->Header.Type != 0x95 || a1->Header.Revision < 2u )
    {
LABEL_12:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          WPP_GLOBAL_Control->AutoLogContext,
          a1->Header.Type,
          v6,
          0x13u,
          v8,
          149,
          Data3_high,
          MajorNdisVersion,
          MinorNdisVersion);
      }
      return 3221291013LL;
    }
LABEL_11:
    if ( a1->Header.Size >= (unsigned int)v6 )
    {
      *a2 = v6;
      return 0LL;
    }
    goto LABEL_12;
  }
LABEL_16:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      (__int64)v3,
      0x12u,
      v8,
      MajorNdisVersion,
      MinorNdisVersion,
      &a1->Name.Length);
  }
  return 3221291012LL;
}
