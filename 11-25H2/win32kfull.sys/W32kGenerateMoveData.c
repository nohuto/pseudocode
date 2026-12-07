/*
 * XREFs of W32kGenerateMoveData
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall W32kGenerateMoveData(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  int IsRemoteAndNotDisconnectConnection; // eax
  unsigned int v5; // ecx

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  IsRemoteAndNotDisconnectConnection = UserIsRemoteAndNotDisconnectConnection(v3, v2);
  v5 = 0;
  if ( IsRemoteAndNotDisconnectConnection || *(_DWORD *)(v1 + 84) )
  {
    return 1;
  }
  return v5;
}
