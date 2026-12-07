/*
 * XREFs of RIMIsEssentialUsage
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMIsEssentialUsage(__int16 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // ecx
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax

  v3 = 0;
  if ( a1 == 1 )
  {
    if ( (unsigned __int16)a3 == 1 || (unsigned int)(unsigned __int16)a3 - 4 <= 1 )
    {
      LOWORD(a2) = a2 - 48;
      if ( (unsigned __int16)a2 <= 1u )
      {
        return 1;
      }
    }
    goto LABEL_14;
  }
  if ( a1 == 13 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      LOWORD(a2) = a2 - 48;
      if ( (unsigned __int16)a2 > 0x11u )
      {
        goto LABEL_14;
      }
      v4 = 155649;
    }
    else
    {
      if ( (unsigned int)(unsigned __int16)a3 - 4 > 1 )
      {
        goto LABEL_14;
      }
      LOWORD(a2) = a2 - 48;
      if ( (unsigned __int16)a2 > 0x19u )
      {
        goto LABEL_14;
      }
      v4 = 50364417;
    }
    if ( _bittest(&v4, a2) )
    {
      return 1;
    }
  }
LABEL_14:
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x24u,
      &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
  }
  return v3;
}
