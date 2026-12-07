/*
 * XREFs of ?ndisValidateLWMiniportDriverCharacteristicsHeader@@YAHPEBU_NDIS_LWM_DRIVER_CHARACTERISTICS@@PEAE@Z
 * Callers:
 *     NdisLWMRegisterMiniportDriver
 * Callees:
 *     WPP_RECORDER_SF_DDDDDDDD
 *     WPP_RECORDER_SF_DDZ
 */

__int64 __fastcall ndisValidateLWMiniportDriverCharacteristicsHeader(
        const struct _NDIS_LWM_DRIVER_CHARACTERISTICS *a1,
        unsigned __int8 *a2)
{
  char v2; // r10
  const GUID *v3; // r8
  int v4; // r11d
  const GUID *v6; // rdx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-58h]

  v2 = *((_BYTE *)a1 + 4);
  v3 = (const GUID *)&unk_1400FD040;
  v4 = *((unsigned __int8 *)a1 + 5);
  while ( 1 )
  {
    v6 = &WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids;
    if ( v3 == &WPP_fd3d11e9cca43795654742c76fc3086a_Traceguids )
    {
      break;
    }
    if ( (v4 | (*((unsigned __int8 *)a1 + 4) << 16)) == v3->Data1 )
    {
      LOBYTE(v6) = v3->Data2;
      if ( HIBYTE(v3->Data2) == 1 )
      {
        v7 = *(unsigned __int8 *)a1;
        if ( (_BYTE)v7 == 0xC7 && *((_WORD *)a1 + 1) >= 0x78u && *((_BYTE *)a1 + 1) )
        {
          *a2 = (unsigned __int8)v6;
          return 0LL;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDDDDDDD(WPP_GLOBAL_Control->AutoLogContext, (__int64)v6, v7, 0xFu, v9, 199, 1, v2, v4);
          }
          return 3221291013LL;
        }
      }
      break;
    }
    v3 = (const GUID *)((char *)v3 + 8);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v6,
      (__int64)v3,
      0xEu,
      v9,
      v2,
      v4,
      (unsigned __int16 *)a1 + 8);
  }
  return 3221291012LL;
}
