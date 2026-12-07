/*
 * XREFs of ?IsTechnologySupported@CSpatialAudioDolbyAtmosMAT@@UEBA_NPEAUIAudioEndpointInfo@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTechnologySupported@CSpatialAudioTechCompressed@@IEBA_NPEAUIAudioEndpointInfo@@PEBUtWAVEFORMATEX@@PEBU_GUID@@IPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall CSpatialAudioDolbyAtmosMAT::IsTechnologySupported(
        CSpatialAudioDolbyAtmosMAT *this,
        struct IAudioEndpointInfo *a2,
        const struct tWAVEFORMATEX *a3,
        const struct tWAVEFORMATEX *a4,
        unsigned int a5,
        unsigned int *a6,
        bool *a7,
        struct WAVEFORMATEXTENSIBLE *a8)
{
  char v8; // bl
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  struct _GUID v18; // [rsp+40h] [rbp-40h] BYREF
  int v19; // [rsp+50h] [rbp-30h]
  int v20; // [rsp+54h] [rbp-2Ch]
  int v21; // [rsp+58h] [rbp-28h]
  int v22; // [rsp+5Ch] [rbp-24h]
  int v23; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+64h] [rbp-1Ch]
  int v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+6Ch] [rbp-14h]
  int v27; // [rsp+70h] [rbp-10h]
  int v28; // [rsp+74h] [rbp-Ch]
  int v29; // [rsp+78h] [rbp-8h]
  int v30; // [rsp+7Ch] [rbp-4h]

  v8 = 0;
  *a6 = 0;
  *a7 = 0;
  if ( *((_QWORD *)this + 1) || !byte_1801E833A )
  {
    v18.Data1 = 1804;
    v11 = 4;
    *(_DWORD *)&v18.Data2 = 1051882;
    *(_DWORD *)v18.Data4 = -1442840448;
    *(_DWORD *)&v18.Data4[4] = 1905997824;
    v19 = 780;
    v20 = 1051882;
    v21 = -1442840448;
    v22 = 1905997824;
    v23 = 268;
    v24 = 1051882;
    v25 = -1442840448;
    v26 = 1905997824;
    v27 = 12;
    v28 = 1051882;
    v29 = -1442840448;
    v30 = 1905997824;
    if ( IsGetDefaultSpatialRenderingModePresent() )
    {
      v16 = IsDolbyMatSupportedByAudioDriver(v13, v12, v14, v15);
      v13 = 3LL;
      if ( v16 )
      {
        v11 = 3;
      }
    }
    return CSpatialAudioTechCompressed::IsTechnologySupported(
             (CSpatialAudioTechCompressed *)v13,
             a2,
             a4,
             &v18,
             v11,
             a6,
             a7,
             a8);
  }
  return v8;
}
