/*
 * XREFs of NtUserGetIconInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     HMValidateHandleWithDescriptor
 *     SetLastNtError
 */

BOOL NtUserGetIconInfo(
        HICON IconOrCursorHandle,
        PICONINFO Iconinfo,
        PUNICODE_STRING Name,
        PUNICODE_STRING ResourceId,
        PULONG ColorBits,
        LOGICAL IsCursorHandle)
{
  __int64 v10; // rdi
  __int64 v11; // rdx
  struct tagCURSOR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG64 v15; // rcx
  struct tagCURSOR *VirtualizedDpiCursor; // r12
  _DWORD *v17; // rdx
  ULONG64 v18; // rdx
  ULONG64 v19; // rcx
  _BYTE *v20; // rdx
  BOOL v21; // ebx
  struct _UNICODE_STRING *v23; // [rsp+40h] [rbp-78h]
  struct _UNICODE_STRING *v24; // [rsp+48h] [rbp-70h]
  __int128 v25; // [rsp+60h] [rbp-58h] BYREF
  __int128 v26; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v27[8]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v28; // [rsp+88h] [rbp-30h]

  v25 = 0LL;
  v26 = 0LL;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27);
  v10 = 3LL;
  LOBYTE(v11) = 3;
  v12 = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)IconOrCursorHandle, v11, 0);
  if ( v12 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v12, v13);
    if ( Name )
    {
      v19 = (ULONG64)Name;
      if ( (unsigned __int64)Name >= MmUserProbeAddress )
      {
        v19 = MmUserProbeAddress;
      }
      LODWORD(v25) = *(_DWORD *)v19;
      *((_QWORD *)&v25 + 1) = *(_QWORD *)(v19 + 8);
      ProbeForWrite(*((volatile void **)&v25 + 1), WORD1(v25), 2u);
      v24 = (struct _UNICODE_STRING *)&v25;
    }
    else
    {
      v24 = 0LL;
    }
    if ( ResourceId )
    {
      v18 = (ULONG64)ResourceId;
      if ( (unsigned __int64)ResourceId >= MmUserProbeAddress )
      {
        v18 = MmUserProbeAddress;
      }
      LODWORD(v26) = *(_DWORD *)v18;
      *((_QWORD *)&v26 + 1) = *(_QWORD *)(v18 + 8);
      ProbeForWrite(*((volatile void **)&v26 + 1), WORD1(v26), 2u);
      v23 = (struct _UNICODE_STRING *)&v26;
    }
    else
    {
      v23 = 0LL;
    }
    if ( ColorBits )
    {
      v15 = MmUserProbeAddress;
      v17 = ColorBits;
      if ( (unsigned __int64)ColorBits >= MmUserProbeAddress )
      {
        v17 = (_DWORD *)MmUserProbeAddress;
      }
      *v17 = *v17;
    }
    if ( PsGetCurrentProcessWow64Process(v15) )
    {
      v10 = 0LL;
    }
    if ( (v10 & (unsigned __int64)Iconinfo) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v20 = Iconinfo;
    if ( (unsigned __int64)Iconinfo >= MmUserProbeAddress )
    {
      v20 = (_BYTE *)MmUserProbeAddress;
    }
    *v20 = *v20;
    v20[31] = v20[31];
    LODWORD(v12) = (unsigned __int8)_InternalGetIconInfo(
                                      VirtualizedDpiCursor,
                                      Iconinfo,
                                      v24,
                                      v23,
                                      ColorBits,
                                      IsCursorHandle != 0);
    if ( Name )
    {
      v14 = 0LL;
      *(_DWORD *)(&v24->MaximumLength + 1) = 0;
      *Name = *v24;
    }
    if ( ResourceId )
    {
      v14 = 0LL;
      *(_DWORD *)(&v23->MaximumLength + 1) = 0;
      *ResourceId = *v23;
    }
  }
  v21 = (int)v12;
  if ( v27[0] )
  {
    v14 = v28;
    --*(_DWORD *)(v28 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v21;
}
