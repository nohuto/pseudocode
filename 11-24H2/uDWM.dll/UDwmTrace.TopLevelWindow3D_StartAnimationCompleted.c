/*
 * XREFs of ?TopLevelWindow3D_StartAnimationCompleted@UDwmTrace@@SAXXZ
 * Callers:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     ?Provider@UDwmTrace@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall UDwmTrace::TopLevelWindow3D_StartAnimationCompleted(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v1 = UDwmTrace::Provider(a1);
  if ( *(_DWORD *)v1 > 5u
    && (*((_QWORD *)v1 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v1 + 3) & 0x200000000000LL) == *((_QWORD *)v1 + 3) )
  {
    v6 = 0;
    v4 = &v2;
    v5 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v1, byte_18011B507, 0LL, 0LL, 3u, &v3, 0x1000000LL);
  }
}
