/*
 * XREFs of DrvSetGraphicsDevices
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DrvUpdateGraphicsDeviceList
 *     UserIsConsoleConnection
 */

__int64 __fastcall DrvSetGraphicsDevices(size_t *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  StringCchCopyW(*(unsigned __int16 **)(v2 + 2896), *(unsigned int *)(v2 + 2904), a1);
  if ( UserIsConsoleConnection(v4, v3, v5) )
  {
    *(_DWORD *)(v2 + 1180) = 0;
  }
  else
  {
    *(_DWORD *)(v2 + 1176) = 0;
    *(_DWORD *)(v2 + 1256) = 0;
  }
  result = DrvUpdateGraphicsDeviceList(1LL, v6, v7);
  v9 = *(_QWORD *)(v2 + 1768);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 1573024));
  }
  return result;
}
