/*
 * XREFs of ?ndisValidateMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEBU_UNICODE_STRING@@PEAK22@Z
 * Callers:
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 * Callees:
 *     ?NdisTraceLoggingLogoFailure@@YAXW4NdisTLLogoFailureReason@@PEBU_UNICODE_STRING@@_K@Z
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_Ld
 */

__int64 __fastcall ndisValidateMiniportDriverCharacteristicsHeader(
        const struct _NDIS_MINIPORT_DRIVER_CHARACTERISTICS *a1,
        const struct _UNICODE_STRING *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int MajorNdisVersion; // r10d
  unsigned int v10; // r15d
  int v11; // eax
  int MinorNdisVersion; // ecx
  int v13; // eax
  const GUID *i; // rcx
  unsigned int Data2_low; // r11d
  int MessageGuid; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+30h] [rbp-68h]

  MajorNdisVersion = a1->MajorNdisVersion;
  *a5 = 0;
  v10 = 152;
  if ( __PAIR16__(a1->MinorNdisVersion, MajorNdisVersion) == 22790 && (unsigned __int16)(a1->Header.Size - 152) <= 7u )
  {
    v11 = 6;
    MinorNdisVersion = 70;
    *a3 = 6;
    *a4 = 70;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids,
        6,
        89);
      v11 = *a3;
      MinorNdisVersion = *a4;
    }
    if ( a2 )
    {
      NdisTraceLoggingLogoFailure(MinorNdisVersion, (__int64)a2, a1->Header.Size);
      v11 = *a3;
      MinorNdisVersion = *a4;
    }
  }
  else
  {
    MinorNdisVersion = a1->MinorNdisVersion;
    v11 = MajorNdisVersion;
    *a3 = MajorNdisVersion;
    *a4 = MinorNdisVersion;
  }
  v13 = MinorNdisVersion | (v11 << 16);
  for ( i = (const GUID *)&unk_1400FD040; ; i = (const GUID *)((char *)i + 8) )
  {
    if ( i == &WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids )
    {
      goto LABEL_25;
    }
    if ( v13 == i->Data1 )
    {
      break;
    }
  }
  Data2_low = LOBYTE(i->Data2);
  if ( Data2_low == 1 )
  {
    v10 = 136;
    goto LABEL_20;
  }
  if ( LOBYTE(i->Data2) == 2 )
  {
LABEL_16:
    if ( a1->Header.Type != 0x8A || a1->Header.Revision < Data2_low )
    {
LABEL_21:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDDDDDD(
          WPP_GLOBAL_Control->AutoLogContext,
          a1->Header.Type,
          a1->MinorNdisVersion,
          0xCu,
          MessageGuid,
          138,
          Data2_low,
          a1->MajorNdisVersion,
          a1->MinorNdisVersion);
      }
      return 3221291013LL;
    }
LABEL_20:
    if ( a1->Header.Size >= v10 )
    {
      *a5 = v10;
      return 0LL;
    }
    goto LABEL_21;
  }
  if ( LOBYTE(i->Data2) == 3 )
  {
    v10 = 160;
    goto LABEL_16;
  }
LABEL_25:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v19) = a1->MinorNdisVersion;
    LODWORD(v18) = a1->MajorNdisVersion;
    WPP_RECORDER_SF_Ld(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xBu,
      (LPGUID)&WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids,
      v18,
      v19);
  }
  return 3221291012LL;
}
