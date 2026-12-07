/*
 * XREFs of IsSpatialOnlyFormat
 * Callers:
 *     ?GetAudioFormatForSpatialFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@2PEAUSpatialAudioRelatedGlobalSettings@@PEAUWAVEFORMATEXTENSIBLE@@PEA_N@Z
 *     ?GetSpatialFormatForAudioFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@PEAUSpatialAudioSettings@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?SetSpatialAudioSettings@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@PEAUSpatialAudioRelatedGlobalSettings@@_N@Z
 * Callees:
 *     __security_check_cookie
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall IsSpatialOnlyFormat(_QWORD *a1)
{
  char v1; // bl
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int i; // ecx
  __int64 v9; // rax
  unsigned int v10; // edi
  unsigned int j; // ecx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-50h]
  __int64 v15; // [rsp+28h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  int v18; // [rsp+40h] [rbp-30h]
  int v19; // [rsp+44h] [rbp-2Ch]
  int v20; // [rsp+48h] [rbp-28h]
  int v21; // [rsp+4Ch] [rbp-24h]
  int v22; // [rsp+50h] [rbp-20h]
  int v23; // [rsp+54h] [rbp-1Ch]
  int v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+5Ch] [rbp-14h]

  v1 = 0;
  v14 = 0x100CEA0000070CLL;
  v15 = 0x719B3800AA000080LL;
  v3 = 4;
  v16 = 0x100CEA0000030CLL;
  v17 = 0x719B3800AA000080LL;
  v18 = 268;
  v19 = 1051882;
  v20 = -1442840448;
  v21 = 1905997824;
  v22 = 12;
  v23 = 1051882;
  v24 = -1442840448;
  v25 = 1905997824;
  if ( IsGetDefaultSpatialRenderingModePresent()
    && (unsigned int)IsDolbyMatSupportedByAudioDriver(v5, v4, v6, v7, v14, v15, v16, v17) )
  {
    v3 = 3;
  }
  for ( i = 0; i < v3; ++i )
  {
    v9 = *(&v14 + 2 * i) - *a1;
    if ( !v9 )
    {
      v9 = *(&v15 + 2 * i) - a1[1];
    }
    if ( !v9 )
    {
      return 1;
    }
  }
  v14 = 0x100CEA0000010BLL;
  v10 = 2;
  v15 = 0x719B3800AA000080LL;
  v16 = 0x100CEA0000000BLL;
  v17 = 0x719B3800AA000080LL;
  if ( IsGetDefaultSpatialRenderingModePresent() && (unsigned int)IsDtsXSupportedByAudioDriver() )
  {
    v10 = 1;
  }
  for ( j = 0; j < v10; ++j )
  {
    v12 = *(&v14 + 2 * j) - *a1;
    if ( !v12 )
    {
      v12 = *(&v15 + 2 * j) - a1[1];
    }
    if ( !v12 )
    {
      return 1;
    }
  }
  return v1;
}
