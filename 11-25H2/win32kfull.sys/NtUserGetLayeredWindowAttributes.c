/*
 * XREFs of NtUserGetLayeredWindowAttributes
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     GetRedirectionFlags
 *     GreGetSpriteAttributes
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetLayeredWindowAttributes(HWND WindowHandle, COLORREF *Key, PBYTE Alpha, PULONG Flags)
{
  BYTE SourceConstantAlpha; // r13
  __int64 v9; // rax
  ULONG64 v10; // rdx
  __int64 v11; // rcx
  Gre::Base **v12; // r12
  __int64 v13; // rdx
  int SpriteAttributes; // ebx
  int v16; // ebx
  Gre::Base *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  __int64 v21; // r8
  struct _BLENDFUNCTION v22; // [rsp+40h] [rbp-58h] BYREF
  COLORREF v23; // [rsp+44h] [rbp-54h] BYREF
  unsigned int v24[6]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v27; // [rsp+78h] [rbp-20h]

  v23 = 0;
  SourceConstantAlpha = 0;
  v24[0] = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v25, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v26);
  v9 = ValidateHwnd((__int64)WindowHandle);
  v12 = (Gre::Base **)v9;
  if ( !v9 )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)IsWindowDesktopComposed(v9) && (*((_DWORD *)v12[5] + 58) & 2) != 0 )
  {
    UserSetLastError(87);
LABEL_5:
    SpriteAttributes = 0;
    goto LABEL_6;
  }
  SpriteAttributes = 0;
  if ( (*((_BYTE *)v12[5] + 26) & 8) != 0 )
  {
    if ( (GetRedirectionFlags((__int64)v12, v13) & 1) != 0 )
    {
      v22 = 0;
      v16 = IsWindowDesktopComposed((__int64)v12);
      v17 = *v12;
      UserSessionState = W32GetUserSessionState(v19, v18);
      SpriteAttributes = GreGetSpriteAttributes(
                           *(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                           v17,
                           v21,
                           &v23,
                           &v22,
                           v24,
                           v16);
      if ( SpriteAttributes )
      {
        SourceConstantAlpha = v22.SourceConstantAlpha;
      }
    }
  }
  else
  {
    UserSetLastError(87);
  }
  if ( SpriteAttributes )
  {
    v10 = MmUserProbeAddress;
    if ( Key )
    {
      if ( (unsigned __int64)Key >= MmUserProbeAddress )
      {
        Key = (COLORREF *)MmUserProbeAddress;
      }
      *Key = v23;
    }
    if ( Alpha )
    {
      if ( (unsigned __int64)Alpha >= MmUserProbeAddress )
      {
        Alpha = (PBYTE)MmUserProbeAddress;
      }
      *Alpha = SourceConstantAlpha;
    }
    if ( Flags )
    {
      v11 = v24[0] & 3;
      if ( (unsigned __int64)Flags >= MmUserProbeAddress )
      {
        Flags = (PULONG)MmUserProbeAddress;
      }
      *Flags = v11;
    }
  }
LABEL_6:
  if ( v26[0] )
  {
    v11 = v27;
    --*(_DWORD *)(v27 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return SpriteAttributes;
}
