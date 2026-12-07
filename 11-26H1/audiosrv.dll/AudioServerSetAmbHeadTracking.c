/*
 * XREFs of AudioServerSetAmbHeadTracking
 * Callers:
 *     <none>
 * Callees:
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetStreamAmbHeadTracking@CVADServer@@UEAAJ_KH@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetAmbHeadTracking(_RTL_CRITICAL_SECTION *this, __int64 a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-38h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v9, this);
  v6 = CVADServer::SetStreamAmbHeadTracking(this, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerSetAmbHeadTracking", 4588, v6);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v7;
}
