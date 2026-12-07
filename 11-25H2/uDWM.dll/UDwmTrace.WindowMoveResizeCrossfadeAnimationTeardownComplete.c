/*
 * XREFs of ?WindowMoveResizeCrossfadeAnimationTeardownComplete@UDwmTrace@@SAXXZ
 * Callers:
 *     ?OnPositionAnimationComplete@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     ?Provider@UDwmTrace@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

void __fastcall UDwmTrace::WindowMoveResizeCrossfadeAnimationTeardownComplete(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+17h] BYREF
  void *v5; // [rsp+60h] [rbp+27h]
  int v6; // [rsp+68h] [rbp+2Fh]
  int v7; // [rsp+6Ch] [rbp+33h]
  __int64 *v8; // [rsp+70h] [rbp+37h]
  int v9; // [rsp+78h] [rbp+3Fh]
  int v10; // [rsp+7Ch] [rbp+43h]

  v1 = UDwmTrace::Provider(a1);
  if ( *(_DWORD *)v1 > 5u
    && (*((_QWORD *)v1 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v1 + 3) & 0x200000000000LL) == *((_QWORD *)v1 + 3) )
  {
    v10 = 0;
    v8 = &v2;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v1 + 1);
    EventDescriptor.Keyword = 0x200000000000LL;
    v2 = 0x1000000LL;
    v9 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v5 = &unk_18011AAE0;
    UserData.Reserved = 2;
    v6 = 70;
    v7 = 1;
    EtwEventWriteTransfer(*((_QWORD *)v1 + 4), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
