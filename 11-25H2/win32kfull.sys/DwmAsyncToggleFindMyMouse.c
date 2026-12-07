/*
 * XREFs of DwmAsyncToggleFindMyMouse
 * Callers:
 *     ?TryDismissFindMyMousePersistent@@YAXXZ
 *     ?TryShowFindMyMousePersistent@@YAXXZ
 *     ?TryStopFindMyMouseOneShot@@YAXXZ
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     __security_check_cookie
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DwmAsyncToggleFindMyMouse(PVOID Object, int a2, int a3)
{
  unsigned int v6; // ebx
  _OWORD v8[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-30h]
  int v11; // [rsp+4Ch] [rbp-2Ch]
  int v12; // [rsp+50h] [rbp-28h]

  if ( !(unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225474LL;
  }
  v6 = -1073741823;
  if ( Object )
  {
    v12 = a3;
    memset(v8, 0, sizeof(v8));
    v9 = 0LL;
    LODWORD(v8[0]) = 3407884;
    WORD2(v8[0]) = 0x8000;
    v10 = 1073741984;
    v11 = a2;
    v6 = LpcRequestPort((__int64)Object, (__int64)v8);
    ObfDereferenceObject(Object);
  }
  return v6;
}
