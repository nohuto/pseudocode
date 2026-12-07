/*
 * XREFs of EditionUpdateRawMouseMode
 * Callers:
 *     ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     DestroyThreadHidObjects
 *     LockCaptureWindow
 *     SetWakeBit
 *     TransferWakeBit
 *     UnlockCaptureWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUpdateRawMouseMode(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax

  result = W32GetUserSessionState(a1);
  if ( a1 == *(_QWORD *)(result + 20064) )
  {
    v3 = *(_QWORD *)(a1 + 128);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 16);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 112);
    }
    if ( !v4
      || (v5 = *(_QWORD *)(v4 + 464)) == 0
      || !*(_QWORD *)(v5 + 824)
      || (v3 ? (v7 = *(_QWORD *)(v3 + 16)) : (v7 = *(_QWORD *)(a1 + 112)),
          v6 = 1,
          v4 = *(_QWORD *)(*(_QWORD *)(v7 + 464) + 824LL),
          (*(_DWORD *)(v4 + 100) & 1) == 0) )
    {
      v6 = 0;
    }
    result = W32GetUserSessionState(v4);
    *(_DWORD *)(result + 17340) = v6;
  }
  return result;
}
