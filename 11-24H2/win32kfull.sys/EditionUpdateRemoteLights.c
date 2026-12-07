/*
 * XREFs of EditionUpdateRemoteLights
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall EditionUpdateRemoteLights(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  void *InputBuffer; // rdi
  __int64 v4; // rcx
  _IO_STATUS_BLOCK *IoStatusBlock; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState(a1);
  if ( *(_DWORD *)(UserSessionState + 56340) )
  {
    InputBuffer = (void *)(W32GetUserSessionState(v2) + 13876);
    IoStatusBlock = (_IO_STATUS_BLOCK *)(W32GetUserSessionState(v4) + 13896);
    v7 = W32GetUserSessionState(v6);
    LODWORD(UserSessionState) = ZwDeviceIoControlFile(
                                  *(HANDLE *)(v7 + 56368),
                                  0LL,
                                  0LL,
                                  0LL,
                                  IoStatusBlock,
                                  0xB0008u,
                                  InputBuffer,
                                  4u,
                                  0LL,
                                  0);
  }
  return UserSessionState;
}
