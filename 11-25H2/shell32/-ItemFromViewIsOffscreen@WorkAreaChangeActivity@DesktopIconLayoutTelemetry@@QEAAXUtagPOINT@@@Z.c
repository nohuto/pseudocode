/*
 * XREFs of ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1805B7370
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18003BE30 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18009142C (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct tagPOINT a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // [rsp+30h] [rbp-68h] BYREF
  struct tagPOINT v6; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  struct tagPOINT *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v6 = a2;
  v3 = DesktopIconLayoutLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *((_QWORD *)this + 34);
    v13 = 0;
    v10 = 0;
    v11 = &v6;
    v5 = 0x1000000LL;
    v8 = &v5;
    v12 = 8;
    v9 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1806E1868,
      (const GUID *)(v4 + 8),
      0LL,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  }
}
