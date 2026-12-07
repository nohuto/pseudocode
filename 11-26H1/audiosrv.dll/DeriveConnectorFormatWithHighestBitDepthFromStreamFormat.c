/*
 * XREFs of ?DeriveConnectorFormatWithHighestBitDepthFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@PEAPEAU3@@Z
 * Callers:
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConnectorSupportsFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@@Z
 *     ?InitWaveFormatEx@@YAXPEAUWAVEFORMATEXTENSIBLE@@_NHHHHK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DeriveConnectorFormatWithHighestBitDepthFromStreamFormat(
        struct EndpointCharacteristicsDescriptor *a1,
        unsigned int a2,
        struct tWAVEFORMATEX *a3,
        struct _GUID *a4,
        struct tWAVEFORMATEX **a5)
{
  DWORD v9; // r14d
  int v10; // edi
  __int64 v11; // rdx
  DWORD nSamplesPerSec; // r8d
  unsigned int v14; // r15d
  WORD *v15; // r12
  int v16; // ebx
  __int64 v17; // rdx
  int nChannels; // [rsp+28h] [rbp-69h]
  struct _GUID v20; // [rsp+50h] [rbp-41h] BYREF
  struct _GUID *v21; // [rsp+60h] [rbp-31h]
  struct WAVEFORMATEXTENSIBLE Src; // [rsp+68h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v21 = a4;
  if ( a3->wFormatTag == 0xFFFE )
  {
    v9 = *(_DWORD *)&a3[1].nChannels;
  }
  else
  {
    v9 = 0;
  }
  *a5 = 0LL;
  v10 = ValidateUncompressedWaveFormatEx(a3);
  if ( v10 < 0 )
  {
    v11 = 570LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( v10 )
  {
    v20 = *a4;
    v10 = ConnectorSupportsFormat(a1, a2, a3, &v20);
    if ( v10 < 0 )
    {
      v11 = 602LL;
      goto LABEL_6;
    }
    v16 = CloneWaveFormat(a3, a5);
    if ( v16 < 0 )
    {
      v17 = 603LL;
      goto LABEL_14;
    }
  }
  else
  {
    nSamplesPerSec = a3->nSamplesPerSec;
    nChannels = a3->nChannels;
    memset(&Src, 0, sizeof(Src));
    InitWaveFormatEx(&Src, 1, nSamplesPerSec, 0x20u, 0x20u, nChannels, v9);
    v20 = *a4;
    v10 = ConnectorSupportsFormat(a1, a2, &Src.Format, &v20);
    if ( v10 < 0 )
    {
      v14 = 0;
      v15 = (WORD *)&unk_1801A2ED0;
      while ( v14 < 5 )
      {
        InitWaveFormatEx(&Src, 0, a3->nSamplesPerSec, *v15, v15[1], a3->nChannels, v9);
        v20 = *v21;
        ++v14;
        v15 += 2;
        v10 = ConnectorSupportsFormat(a1, a2, &Src.Format, &v20);
        if ( v10 >= 0 )
        {
          goto LABEL_12;
        }
      }
      v11 = 595LL;
      goto LABEL_6;
    }
LABEL_12:
    v16 = CloneWaveFormat(&Src.Format, a5);
    if ( v16 < 0 )
    {
      v17 = 597LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)(unsigned int)v16);
      return (unsigned int)v16;
    }
  }
  return 0LL;
}
