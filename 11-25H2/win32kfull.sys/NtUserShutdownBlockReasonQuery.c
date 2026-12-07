/*
 * XREFs of NtUserShutdownBlockReasonQuery
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _GetProp
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserShutdownBlockReasonQuery(HWND WindowHandle, PWSTR Buffer, PULONG BufferCount)
{
  _DWORD *v5; // rdx
  ULONG64 v6; // rcx
  __int64 v7; // rbx
  BOOL v8; // edi
  __int64 UserSessionState; // rax
  char *Prop; // r14
  unsigned int *v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rax
  unsigned int v15; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL);
  v7 = ValidateHwnd((__int64)WindowHandle);
  v8 = 0;
  if ( v7 )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    Prop = (char *)GetProp(v7, *(unsigned __int16 *)(UserSessionState + 42552), 1u);
    if ( !Prop )
    {
LABEL_3:
      UserSetLastError(87);
      goto LABEL_4;
    }
    v12 = BufferCount;
    if ( (unsigned __int64)BufferCount >= MmUserProbeAddress )
    {
      v12 = (unsigned int *)MmUserProbeAddress;
    }
    v13 = *v12;
    if ( *v12 > 0x101 )
    {
      v13 = 257;
    }
    v15 = v13;
    if ( Buffer )
    {
      if ( !v13 )
      {
        goto LABEL_3;
      }
      ProbeForWrite(Buffer, 2LL * v13, 2u);
      RtlStringCchCopyW((char *)Buffer, v15, Prop);
    }
    v6 = MmUserProbeAddress;
    v5 = BufferCount;
    if ( (unsigned __int64)BufferCount >= MmUserProbeAddress )
    {
      v5 = (_DWORD *)MmUserProbeAddress;
    }
    *v5 = *v5;
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *(_WORD *)&Prop[2 * v14] );
    *BufferCount = v14 + 1;
    v8 = 1;
  }
LABEL_4:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
