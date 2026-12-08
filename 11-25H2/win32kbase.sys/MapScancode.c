/*
 * XREFs of ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 *     IsRemoteConnection
 */

__int64 __fastcall MapScancode(struct tagKE *a1, unsigned __int8 *a2, struct DEVICEINFO *a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rbx
  __int16 *i; // rax
  __int16 v14; // ax

  if ( (unsigned int)IsRemoteConnection((__int64)a1, (__int64)a2, (__int64)a3, a4) )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 13912) )
  {
    v12 = (unsigned __int16)(*(unsigned __int8 *)a1 | (*a2 << 8));
    for ( i = (__int16 *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 13912) + 12LL); *(_DWORD *)i; i += 2 )
    {
      if ( HIWORD(*(_DWORD *)i) == (_WORD)v12 )
      {
        v14 = *i;
        *(_BYTE *)a1 = v14;
        *a2 = HIBYTE(v14);
        break;
      }
    }
  }
  LOBYTE(v9) = *a2;
  return MapFlexibleKeys((unsigned __int64)a1, v9, a3);
}
