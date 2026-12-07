/*
 * XREFs of DrvSetGraphicsDevices
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DrvUpdateGraphicsDeviceList
 *     UserIsConsoleConnection
 */

__int64 __fastcall DrvSetGraphicsDevices(size_t *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rcx

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  StringCchCopyW(*(unsigned __int16 **)(v5 + 2896), *(unsigned int *)(v5 + 2904), a1);
  if ( UserIsConsoleConnection(v7, v6, v8) )
  {
    *(_DWORD *)(v5 + 1180) = 0;
  }
  else
  {
    *(_DWORD *)(v5 + 1176) = 0;
    *(_DWORD *)(v5 + 1256) = 0;
  }
  result = DrvUpdateGraphicsDeviceList(1LL, v9, v10);
  v12 = *(_QWORD *)(v5 + 1768);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 1573024));
  }
  return result;
}
