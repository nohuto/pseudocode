/*
 * XREFs of NtUserGetIconSize
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PECH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     HMValidateHandleWithDescriptor
 */

BOOL NtUserGetIconSize(HGDIOBJ IconOrCursorHandle, LOGICAL IsCursorHandle, PULONG XX, PULONG YY)
{
  BOOL v8; // edi
  __int64 v9; // rdx
  struct tagCURSOR *v10; // rax
  __int64 v11; // rdx
  ULONG64 v12; // rcx
  struct tagCURSOR *VirtualizedDpiCursor; // rax
  int v15; // [rsp+20h] [rbp-28h] BYREF
  int v16[3]; // [rsp+24h] [rbp-24h] BYREF
  __int64 v17[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  v15 = 0;
  v16[0] = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 1LL);
  LOBYTE(v9) = 3;
  v10 = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)IconOrCursorHandle, v9, 0);
  if ( v10 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v10, v11);
    if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) == 0
      || (VirtualizedDpiCursor = GetAnimatedCursorFrame(VirtualizedDpiCursor, IsCursorHandle)) != 0LL )
    {
      GetVirtualizedCursorSize(VirtualizedDpiCursor, &v15, v16);
      v12 = MmUserProbeAddress;
      if ( (unsigned __int64)XX >= MmUserProbeAddress )
      {
        XX = (PULONG)MmUserProbeAddress;
      }
      *XX = v15;
      if ( (unsigned __int64)YY >= MmUserProbeAddress )
      {
        YY = (PULONG)MmUserProbeAddress;
      }
      *YY = v16[0];
      v8 = 1;
      v16[1] = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v8;
}
