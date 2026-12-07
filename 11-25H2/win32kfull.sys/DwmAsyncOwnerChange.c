/*
 * XREFs of DwmAsyncOwnerChange
 * Callers:
 *     ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 *     xxxDW_DestroyOwnedWindows
 * Callees:
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 */

__int64 __fastcall DwmAsyncOwnerChange(PVOID Object, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  _OWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+48h] [rbp-18h]
  _QWORD v11[2]; // [rsp+4Ch] [rbp-14h]

  v6 = -1073741823;
  IncrementDWMWindowUniqueness((__int64)Object, a2);
  if ( Object )
  {
    memset(v8, 0, sizeof(v8));
    v9 = 0LL;
    WORD2(v8[0]) = 0x8000;
    LODWORD(v8[0]) = 3932180;
    v10 = 1073741877;
    v11[0] = a2;
    v11[1] = a3;
    EtwUpdateEvent(a2, 1073741877LL);
    v6 = LpcRequestPort((__int64)Object, (__int64)v8);
    ObfDereferenceObject(Object);
  }
  return v6;
}
