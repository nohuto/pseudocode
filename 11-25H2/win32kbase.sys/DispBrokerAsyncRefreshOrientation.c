/*
 * XREFs of ?DispBrokerAsyncRefreshOrientation@@YAJIKW4ORIENTATION_PREFERENCE@@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___
 */

__int64 __fastcall DispBrokerAsyncRefreshOrientation(
        __int64 a1,
        __int64 a2,
        enum ORIENTATION_PREFERENCE a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *const a4)
{
  __int64 v5; // rcx
  _DWORD *v7[5]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  enum ORIENTATION_PREFERENCE v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  W32GetUserSessionState(a1, a2);
  v7[0] = &v8;
  v7[1] = &v9;
  v7[2] = &v10;
  return DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___(v5, a4, v7);
}
