/*
 * XREFs of ?HampSrvTraceHostRegisterProcessStart@@YAXXZ
 * Callers:
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     PsmHamRegisterProcess
 * Callees:
 *     __security_check_cookie
 */

void HampSrvTraceHostRegisterProcessStart(void)
{
  EVENT_DESCRIPTOR v0; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+48h] [rbp-30h] BYREF
  void *v2; // [rsp+58h] [rbp-20h]
  int v3; // [rsp+60h] [rbp-18h]
  int v4; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    *(_DWORD *)&v0.Level = 260;
    v1.Ptr = (ULONGLONG)off_1800E22B8;
    *(_DWORD *)&v0.Id = 184549376;
    v0.Keyword = 64LL;
    v1.Size = *(unsigned __int16 *)off_1800E22B8;
    v1.Reserved = 2;
    v2 = &unk_1800CECA9;
    v3 = 24;
    v4 = 1;
    EventWriteTransfer(qword_1800E22D0, &v0, 0LL, 0LL, 2u, &v1);
  }
}
