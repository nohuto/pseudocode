/*
 * XREFs of ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1803AD040
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025819C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803ACC50 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 */

__int64 __fastcall PermissionsController::s_BackgroundLoader(PermissionsController *a1)
{
  int v1; // ebp
  HANDLE CurrentProcess; // rax
  void *v4; // rdi
  void *v5; // rbx
  HANDLE v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  DWORD dwindex; // [rsp+60h] [rbp+8h] BYREF
  HANDLE TargetHandle; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v4 = (void *)*((_QWORD *)a1 + 11);
  v5 = CurrentProcess;
  v6 = GetCurrentProcess();
  if ( DuplicateHandle(v6, v4, v5, &TargetHandle, 0, 0, 2u) )
    v1 = PermissionsController::_BackgroundLoader(a1, v7, v8);
  CSafeElementProxy::Release(a1);
  if ( v1 )
  {
    dwindex = 0;
    CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, &TargetHandle, &dwindex);
  }
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return 0LL;
}
