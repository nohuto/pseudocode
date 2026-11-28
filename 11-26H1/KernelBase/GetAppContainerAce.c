/*
 * XREFs of GetAppContainerAce @ 0x1800F7290
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsValidAcl @ 0x1800F7390 (IsValidAcl.c)
 */

BOOL __cdecl GetAppContainerAce(PACL Acl, DWORD StartingAceIndex, PVOID *AppContainerAce, DWORD *AppContainerAceIndex)
{
  ULONG v6; // ebx
  int v8; // eax
  ULONG v9; // ecx
  PVOID Ace; // [rsp+50h] [rbp+8h] BYREF

  Ace = 0LL;
  v6 = StartingAceIndex;
  if ( !Acl || StartingAceIndex >= Acl->AceCount || !AppContainerAce )
  {
    v9 = 87;
LABEL_13:
    RtlSetLastWin32Error(v9);
    return 0;
  }
  if ( !IsValidAcl(Acl) )
    return 0;
  while ( 1 )
  {
    v8 = RtlGetAce(Acl, v6, &Ace);
    if ( v8 < 0 )
    {
      BaseSetLastNTError(v8);
      return 0;
    }
    if ( !*(_BYTE *)Ace && (RtlIsPackageSid((char *)Ace + 8) || RtlIsCapabilitySid((char *)Ace + 8)) )
      break;
    if ( ++v6 >= Acl->AceCount )
      goto LABEL_10;
  }
  *AppContainerAce = Ace;
  if ( AppContainerAceIndex )
    *AppContainerAceIndex = v6;
LABEL_10:
  if ( v6 == Acl->AceCount )
  {
    v9 = 1168;
    goto LABEL_13;
  }
  RtlSetLastWin32Error(0);
  return 1;
}
