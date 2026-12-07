/*
 * XREFs of ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 * Callers:
 *     _ChangeWindowMessageFilter
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall ValidateChangeMessageFilter(struct tagPROCESSINFO *a1, int a2)
{
  __int16 v2; // ebx^2
  unsigned __int64 v4; // rsi

  v2 = HIWORD(a2);
  v4 = (unsigned __int64)a1 + 296;
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !(unsigned __int8)UIPrivilegeIsolation::MeetsUIPIThreshold(v4 & -(__int64)(a1 != 0LL), 0x2000LL) )
    {
      goto LABEL_3;
    }
  }
  else if ( *(_DWORD *)v4 <= 0x1000u )
  {
LABEL_3:
    UserSetLastError(5);
    EtwTraceUIPISystemError((__int64)a1, 0LL, 3LL);
    return 0LL;
  }
  if ( v2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  return 1LL;
}
