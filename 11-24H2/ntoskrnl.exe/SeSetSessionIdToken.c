/*
 * XREFs of SeSetSessionIdToken
 * Callers:
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCopyClientTokenAndSetSilo
 *     SeSetSessionIdTokenWithLinked
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PsGetSessionObjectById
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenSessionById
 */

NTSTATUS __stdcall SeSetSessionIdToken(PACCESS_TOKEN Token, ULONG SessionId)
{
  void *SessionObjectById; // rsi
  NTSTATUS v3; // r14d
  __int64 v4; // rbp
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rax
  __int64 v9; // r13
  bool v10; // zf
  __int64 v11; // rdx
  signed __int32 v13[8]; // [rsp+0h] [rbp-48h] BYREF
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  SessionObjectById = 0LL;
  v3 = 0;
  Object = 0LL;
  v4 = 0LL;
  if ( !SeTokenDoesNotTrackSessionObject )
  {
    SessionObjectById = PsGetSessionObjectById(SessionId);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
  _InterlockedOr(v13, 0);
  if ( *((_BYTE *)Token + 204) )
  {
    v3 = STATUS_TOKEN_ALREADY_IN_USE;
    goto LABEL_28;
  }
  if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*((_DWORD *)Token + 50) & 0x4000) != 0 )
    {
      v11 = *((_QWORD *)Token + 135);
      if ( v11 )
      {
        SepDereferenceLowBoxNumberEntry(*((_DWORD *)Token + 30), v11);
        *((_QWORD *)Token + 135) = 0LL;
      }
    }
    if ( *((_DWORD *)Token + 30) != SessionId )
    {
      SepSetTokenSessionById((__int64)Token, SessionId, 1, (__int64)SessionObjectById, &Object);
      SessionObjectById = 0LL;
    }
    v10 = (*((_DWORD *)Token + 50) & 0x4000) == 0;
    *((_DWORD *)Token + 30) = SessionId;
    if ( !v10 )
    {
      v3 = SepSetTokenLowboxNumber((__int64)Token, *((_QWORD *)Token + 98));
    }
    goto LABEL_28;
  }
  if ( *((_DWORD *)Token + 30) == SessionId )
  {
    goto LABEL_28;
  }
  if ( (*((_DWORD *)Token + 50) & 0x4000) != 0 )
  {
    v8 = *((_QWORD *)Token + 135);
    if ( v8 )
    {
      *((_QWORD *)Token + 135) = 0LL;
      v4 = v8;
    }
    v3 = SepSetTokenLowboxNumberEntry((__int64)Token, SessionId, *((_QWORD *)Token + 98));
    if ( v3 < 0 )
    {
      goto LABEL_11;
    }
  }
  v9 = *((_QWORD *)Token + 184);
  if ( !v9 )
  {
LABEL_17:
    if ( v4 )
    {
      SepDereferenceLowBoxNumberEntry(*((_DWORD *)Token + 30), v4);
    }
    if ( *((_DWORD *)Token + 30) != SessionId )
    {
      SepSetTokenSessionById((__int64)Token, SessionId, 1, (__int64)SessionObjectById, &Object);
      SessionObjectById = 0LL;
    }
    goto LABEL_28;
  }
  *((_QWORD *)Token + 184) = 0LL;
  v3 = SepSetTokenAntiTamperEntry(
         (__int64)Token,
         SessionId,
         *(unsigned __int8 **)(*((_QWORD *)Token + 147) + 16LL),
         *(_QWORD *)(v9 + 48));
  if ( v3 >= 0 )
  {
    SepDereferenceAntiTamperEntry(*((_DWORD *)Token + 30), v9);
    goto LABEL_17;
  }
  v10 = (*((_DWORD *)Token + 50) & 0x4000) == 0;
  *((_QWORD *)Token + 184) = v9;
  if ( !v10 )
  {
    SepDereferenceLowBoxNumberEntry(SessionId, *((_QWORD *)Token + 135));
LABEL_11:
    *((_QWORD *)Token + 135) = v4;
  }
LABEL_28:
  _InterlockedOr(v13, 0);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegion();
  if ( SessionObjectById )
  {
    ObfDereferenceObject(SessionObjectById);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v3;
}
