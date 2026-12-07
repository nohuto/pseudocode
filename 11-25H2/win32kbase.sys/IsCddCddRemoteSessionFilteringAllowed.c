/*
 * XREFs of ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 * Callers:
 *     ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 *     EngQueryW32kCddInterface
 *     ldevLoadDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCddCddRemoteSessionFilteringAllowed(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v4 = 0;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( !*(_DWORD *)(v6 + 1048) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v6, v5) + 56280) == 0;
  }
  return v4;
}
