/*
 * XREFs of SeTokenCanImpersonate
 * Callers:
 *     PsImpersonateClient
 * Callees:
 *     ExReleaseResourceLite
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     KiLeaveCriticalRegionUnsafe
 *     RtlEqualSid
 *     RtlIsParentOfChildAppContainer
 *     RtlQueryElevationFlags
 *     RtlSidDominates
 *     RtlSidDominatesForTrust
 *     SepAcquireOrderedReadLocks
 *     SepCopyTokenIntegrity
 *     SepIsImpersonationAllowedDueToCapability
 *     SepLogUnmatchedSessionFlagImpersonationAttempt
 *     SeTokenIsElevated
 *     SeTokenIsRestricted
 *     SeTokenIsWriteRestricted
 */

NTSTATUS __fastcall SeTokenCanImpersonate(_DWORD *Token, _DWORD *a2, int a3, _BYTE *a4)
{
  NTSTATUS result; // eax
  void *v8; // rbx
  void *v9; // rdi
  NTSTATUS IsElevated; // ebx
  void *v11; // rbp
  void *v12; // r14
  int v13; // eax
  _SID_AND_ATTRIBUTES Sid2; // [rsp+20h] [rbp-48h] BYREF
  _SID_AND_ATTRIBUTES Sid1; // [rsp+30h] [rbp-38h] BYREF
  BOOLEAN DominatesTrust; // [rsp+70h] [rbp+8h] BYREF
  BOOLEAN Dominates; // [rsp+78h] [rbp+10h] BYREF
  char v18; // [rsp+80h] [rbp+18h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+88h] [rbp+20h] BYREF

  Dominates = 0;
  DominatesTrust = 0;
  v18 = 0;
  Flags.Flags = 0;
  *a4 = 0;
  Sid1 = 0LL;
  Sid2 = 0LL;
  if ( a3 < 2 )
  {
    return 0;
  }
  if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline()
    && (Token[292] & 2) != 0
    && (a2[292] & 2) == 0 )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( a2[6] == 998 && !a2[7] )
  {
    if ( (Token[50] & 0x4000) == 0 )
    {
      return 0;
    }
    if ( (a2[50] & 0x4000) != 0 )
    {
      v8 = (void *)*((_QWORD *)a2 + 98);
      v9 = (void *)*((_QWORD *)Token + 98);
      if ( RtlEqualSid(v9, v8) || RtlIsParentOfChildAppContainer(v9, v8) )
      {
        return 0;
      }
    }
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  result = RtlSidDominatesForTrust(*((PSID *)Token + 138), *((PSID *)a2 + 138), &DominatesTrust);
  if ( result >= 0 )
  {
    if ( !DominatesTrust )
    {
      *a4 = 1;
    }
    if ( (Token[16] & Token[18] & 0x20000000) != 0 )
    {
      return 0;
    }
    SepAcquireOrderedReadLocks((unsigned __int64)Token, (unsigned __int64)a2);
    SepCopyTokenIntegrity((__int64)Token, &Sid1);
    SepCopyTokenIntegrity((__int64)a2, &Sid2);
    IsElevated = RtlSidDominates(Sid1.Sid, Sid2.Sid, &Dominates);
    if ( IsElevated < 0 )
    {
      goto LABEL_45;
    }
    if ( !Dominates )
    {
      goto LABEL_44;
    }
    if ( SepIsImpersonationAllowedDueToCapability((__int64)Token, (__int64)a2)
      || Token[6] == a2[56] && Token[7] == a2[57] )
    {
      IsElevated = 0;
    }
    else
    {
      if ( !RtlEqualSid(**((PSID **)Token + 19), **((PSID **)a2 + 19)) )
      {
LABEL_44:
        IsElevated = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_45;
      }
      if ( RtlQueryElevationFlags(&Flags) < 0 || (Flags.Flags & 1) == 0 )
      {
LABEL_34:
        IsElevated = 0;
        if ( (Token[50] & 0x4000) == 0
          || (a2[50] & 0x4000) != 0
          && ((v11 = (void *)*((_QWORD *)a2 + 98), v12 = (void *)*((_QWORD *)Token + 98), RtlEqualSid(v12, v11))
           || RtlIsParentOfChildAppContainer(v12, v11)) )
        {
          if ( !SeTokenIsRestricted(Token)
            || SeTokenIsRestricted(a2) && (SeTokenIsWriteRestricted(Token) || !SeTokenIsWriteRestricted(a2)) )
          {
            v13 = a2[30];
            if ( Token[30] == v13 || v13 )
            {
              goto LABEL_45;
            }
          }
        }
        goto LABEL_44;
      }
      IsElevated = SeTokenIsElevated(a2, &v18);
      if ( IsElevated >= 0 )
      {
        if ( !v18 )
        {
          goto LABEL_31;
        }
        IsElevated = SeTokenIsElevated(Token, &v18);
        if ( IsElevated >= 0 )
        {
          if ( !v18 && (*(_DWORD *)(*((_QWORD *)Token + 27) + 40LL) & 4) != 0 )
          {
            goto LABEL_44;
          }
LABEL_31:
          if ( (*(_DWORD *)(*((_QWORD *)Token + 27) + 40LL) & 4) != 0
            && (*(_DWORD *)(*((_QWORD *)a2 + 27) + 40LL) & 4) == 0 )
          {
            SepLogUnmatchedSessionFlagImpersonationAttempt((__int64)Token, (__int64)a2);
            goto LABEL_44;
          }
          goto LABEL_34;
        }
      }
    }
LABEL_45:
    ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
    ExReleaseResourceLite(*((PERESOURCE *)a2 + 6));
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
    return IsElevated;
  }
  return result;
}
