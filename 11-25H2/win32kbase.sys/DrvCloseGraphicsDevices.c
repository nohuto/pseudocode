/*
 * XREFs of DrvCloseGraphicsDevices
 * Callers:
 *     InitVideo
 * Callees:
 *     bSetDeviceSessionUsage
 */

__int64 __fastcall DrvCloseGraphicsDevices(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx

  v4 = a1;
  result = W32GetSessionState(a1, a2, a3, a4);
  v6 = *(_QWORD *)(result + 88);
  if ( v4 )
  {
    v7 = *(_QWORD *)(v6 + 1192);
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 1184);
  }
  while ( v7 )
  {
    if ( *(_QWORD *)(v7 + 224) )
    {
      bSetDeviceSessionUsage(v7, 0);
      result = ObfDereferenceObject(*(PVOID *)(v7 + 224));
      *(_QWORD *)(v7 + 136) = 0LL;
      *(_QWORD *)(v7 + 224) = 0LL;
    }
    v7 = *(_QWORD *)(v7 + 128);
  }
  return result;
}
