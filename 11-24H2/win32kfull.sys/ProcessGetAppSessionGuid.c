/*
 * XREFs of ?ProcessGetAppSessionGuid@@YA?AU_GUID@@PEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

struct _GUID *__fastcall ProcessGetAppSessionGuid(struct _GUID *__return_ptr retstr, struct tagPROCESSINFO *a2)
{
  unsigned int v2; // eax
  unsigned __int16 BootId; // ax
  _KPROCESS *v6; // rcx

  v2 = *((_DWORD *)a2 + 14);
  *retstr = 0LL;
  retstr->Data1 = v2;
  retstr->Data2 = W32GetCurrentWin32kSessionId();
  BootId = SharedUserData.BootId;
  if ( SharedUserData.BootId > 0xFFFF )
  {
    BootId = -1;
  }
  v6 = *(_KPROCESS **)a2;
  retstr->Data3 = BootId;
  *(_QWORD *)retstr->Data4 = PsGetProcessCreateTimeQuadPart(v6);
  return retstr;
}
