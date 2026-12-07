/*
 * XREFs of ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 * Callers:
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserQueryDisplayConfig
 *     NtUserSetDisplayConfig
 *     NtUserSetManipulationInputTarget
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     xxxCreateThreadInfo
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(__int64 a1)
{
  __int64 result; // rax

  *(_OWORD *)a1 = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 16) = -1LL;
  return result;
}
