/*
 * XREFs of RIMChildInputTypeIsVirtualized
 * Callers:
 *     RIMDirectStartStopDeviceRead
 *     RIMDiscoverDevicesOfInputType
 * Callees:
 *     isChildPartition
 */

char __fastcall RIMChildInputTypeIsVirtualized(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _DWORD *v8; // rax
  _DWORD *v9; // rdx

  v3 = a1;
  if ( isChildPartition(a1, a2, a3) )
  {
    v8 = (_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 268);
    v9 = v8 + 10;
    while ( v8 != v9 )
    {
      if ( (v3 & v8[1]) != 0 && *v8 )
      {
        return 1;
      }
      v8 += 2;
    }
  }
  return 0;
}
