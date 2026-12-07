/*
 * XREFs of ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 *     ?SetCachedDpiScaleValue@DC@@QEAAXJ@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     GrepDeleteDC
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GreDecodeUserModePointer(void *a1)
{
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v3; // rdi
  __int64 v4; // rdx
  __int64 v6; // [rsp+40h] [rbp-18h]

  if ( !a1 )
  {
    return 0LL;
  }
  CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(a1);
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
  {
    if ( PsGetProcessWow64Process(*CurrentProcessWin32Process) )
    {
      return *((unsigned int *)v3 + 70) ^ (unsigned __int64)(unsigned int)__ROR4__((_DWORD)a1, 32 - (v3[35] & 0x1F));
    }
    else
    {
      if ( (*((_DWORD *)v3 + 69) & 0x20) != 0 )
      {
        v4 = *((unsigned int *)v3 + 70);
      }
      else
      {
        v4 = v3[35];
      }
      return v4 ^ __ROR8__(a1, 64 - ((unsigned __int8)v4 & 0x3Fu));
    }
  }
  else
  {
    LODWORD(v6) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v6);
    return 0LL;
  }
}
