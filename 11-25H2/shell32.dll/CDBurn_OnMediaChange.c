/*
 * XREFs of ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     SHELL32_CDBurn_OnMediaChange
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_DS
 */

__int64 __fastcall CDBurn_OnMediaChange(int a1, const unsigned __int16 *a2)
{
  int CachedDriveInfoForDriveIndex; // ebx
  int DriveNumberW; // eax
  unsigned int *v6; // r9
  int v8[4]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      a1,
      a2);
  }
  CachedDriveInfoForDriveIndex = -2147467259;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW >= 0 )
  {
    v8[0] = 0;
    CachedDriveInfoForDriveIndex = CCDBurn::_GetCachedDriveInfoForDriveIndex(
                                     (unsigned int)DriveNumberW,
                                     (char *)v9,
                                     0x104u,
                                     v6,
                                     v8,
                                     0LL);
    if ( CachedDriveInfoForDriveIndex >= 0 )
    {
      if ( v8[0] )
      {
        if ( a1 )
        {
          CCDBurn::_HandleBookkeeping(v9, 1u);
        }
        else
        {
          CCDBurn::_DumpDiscInfo(v9);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Cu,
      (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      CachedDriveInfoForDriveIndex);
  }
  return (unsigned int)CachedDriveInfoForDriveIndex;
}
