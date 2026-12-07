/*
 * XREFs of ValidatePccEntry
 * Callers:
 *     InitAcpiLegacyPcc
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall ValidatePccEntry(_DWORD *a1, const wchar_t *a2)
{
  unsigned int v2; // ebx
  USHORT v3; // r9

  v2 = -1073741811;
  if ( !qword_140019760 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x30u,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids);
    }
    return v2;
  }
  if ( *a1 > (unsigned int)(dword_140019768 - 4) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v2;
    }
    v3 = 49;
LABEL_7:
    WPP_RECORDER_SF_S(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v3,
      (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      a2);
    return v2;
  }
  if ( a1[1] <= (unsigned int)(dword_140019768 - 4) )
  {
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 50;
    goto LABEL_7;
  }
  return v2;
}
