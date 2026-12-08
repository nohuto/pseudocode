/*
 * XREFs of MagpClearDesktopMonitorInputTransforms
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     FreeDesktop
 *     MagContextThreadCallout
 *     MagpDecomposeDesktop
 * Callees:
 *     _PostMessage
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     ReleaseMagInputLock
 */

__int64 __fastcall MagpClearDesktopMonitorInputTransforms(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx

  result = Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result && a1 )
  {
    AcquireMagInputLock(v3);
    v4 = *(_DWORD *)(a1 + 1808);
    *(_DWORD *)(a1 + 1808) = 0;
    *(_QWORD *)(a1 + 1800) = 0LL;
    result = ReleaseMagInputLock(v5);
    if ( v4 )
    {
      return PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x325u, 0LL, 0LL);
    }
  }
  return result;
}
