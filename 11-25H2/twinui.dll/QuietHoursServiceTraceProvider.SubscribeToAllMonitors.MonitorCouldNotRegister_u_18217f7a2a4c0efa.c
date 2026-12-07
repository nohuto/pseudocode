/*
 * XREFs of ??$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAEAK$$QEA_N@Z
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ
 * Callees:
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall QuietHoursServiceTraceProvider::SubscribeToAllMonitors::MonitorCouldNotRegister<unsigned long &,bool>(
        __int64 a1,
        int *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  char v8; // cl
  int v9; // eax
  __int64 v10; // r8
  char v12; // [rsp+30h] [rbp-68h] BYREF
  int v13; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-58h] BYREF
  int *v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+6Ch] [rbp-2Ch]
  char *v18; // [rsp+70h] [rbp-28h]
  int v19; // [rsp+78h] [rbp-20h]
  int v20; // [rsp+7Ch] [rbp-1Ch]

  v6 = QuietHoursServiceTraceProvider::Provider(a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a3;
      v9 = *a2;
      v10 = *(_QWORD *)(a1 + 272);
      v20 = 0;
      v17 = 0;
      v13 = v9;
      v18 = &v12;
      v12 = v8;
      v15 = &v13;
      v16 = 4;
      v19 = 1;
      LOBYTE(v6) = tlgWriteTransfer_EventWriteTransfer(v7, byte_18047491A, (const GUID *)(v10 + 8), 0LL, 4u, &v14);
    }
  }
  return (char)v6;
}
