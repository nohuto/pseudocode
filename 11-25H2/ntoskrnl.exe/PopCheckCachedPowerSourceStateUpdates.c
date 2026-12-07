/*
 * XREFs of PopCheckCachedPowerSourceStateUpdates
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ZwUpdateWnfStateData
 */

NTSTATUS PopCheckCachedPowerSourceStateUpdates()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // [rsp+40h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+48h] [rbp-40h] BYREF
  NTSTATUS *v3; // [rsp+68h] [rbp-20h]
  int v4; // [rsp+70h] [rbp-18h]
  int v5; // [rsp+74h] [rbp-14h]

  if ( word_140F0C7AD != (_WORD)xmmword_140F0C768
    || qword_140F0C7B0 != *((_QWORD *)&xmmword_140F0C768 + 1)
    || dword_140F0C7B8 != (_DWORD)xmmword_140F0C788
    || qword_140F0C7BC != __PAIR64__(xmmword_140F0C798, DWORD2(xmmword_140F0C788))
    || unk_140F0C7C4 != DWORD1(xmmword_140F0C798)
    || (result = DWORD2(xmmword_140F0C798), dword_140F0C7C8 != DWORD2(xmmword_140F0C798)) )
  {
    qword_140F0C7B0 = *((_QWORD *)&xmmword_140F0C768 + 1);
    dword_140F0C7B8 = xmmword_140F0C788;
    LODWORD(qword_140F0C7BC) = DWORD2(xmmword_140F0C788);
    *(__int64 *)((char *)&qword_140F0C7BC + 4) = xmmword_140F0C798;
    word_140F0C7AD = xmmword_140F0C768;
    dword_140F0C7C8 = DWORD2(xmmword_140F0C798);
    byte_140F0C7AC = 0;
    result = ZwUpdateWnfStateData(&WNF_PO_POWER_SOURCE_STATE_CHANGE, &byte_140F0C7AC, 0x20u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)dword_140E07710 > 5 )
    {
      v5 = 0;
      v1 = result;
      v4 = 4;
      v3 = &v1;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E07710,
               (unsigned __int8 *)&dword_14004DD34,
               0LL,
               0LL,
               3u,
               &v2);
    }
  }
  return result;
}
