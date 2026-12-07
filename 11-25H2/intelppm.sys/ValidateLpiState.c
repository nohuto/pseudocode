/*
 * XREFs of ValidateLpiState
 * Callers:
 *     ValidateCoordinatedLpiStates
 *     ValidateProcessorLpiStates
 * Callees:
 *     IsValidAcpiGenericAddress
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_SS
 *     WPP_RECORDER_SF_SSD
 */

__int64 __fastcall ValidateLpiState(__int64 a1, __int64 a2, const wchar_t *a3)
{
  unsigned int v3; // r10d
  __int64 v5; // r11
  char v6; // cl
  USHORT v7; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v3 = 0;
  v5 = a1;
  if ( *(_DWORD *)(a1 + 12) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x69u,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  v6 = *(_BYTE *)(a1 + 24);
  if ( v6 != 127 )
  {
    if ( v6 == 1 )
    {
      if ( !IsValidAcpiGenericAddress((__int64)&dword_140019C3C) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v7 = 106;
LABEL_9:
        WPP_RECORDER_SF_SS(
          WPP_GLOBAL_Control->AutoLogContext,
          a2,
          (__int64)a3,
          v7,
          MessageGuid,
          a3,
          *(const wchar_t **)(v5 + 72));
        return (unsigned int)-1073741823;
      }
    }
    else
    {
      if ( v6 != 126 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_SSD(
            WPP_GLOBAL_Control->AutoLogContext,
            a2,
            (__int64)a3,
            0x6Cu,
            MessageGuid,
            a3,
            *(const wchar_t **)(v5 + 72));
        }
        return (unsigned int)-1073741823;
      }
      if ( !(_BYTE)a2 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v7 = 107;
        goto LABEL_9;
      }
    }
  }
  return v3;
}
