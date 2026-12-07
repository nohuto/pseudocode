/*
 * XREFs of ?UserCheckForMessageAccessWithWindowCapability@@YA_NPEAUtagWND@@I@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     xxxInterSendMsgEx
 * Callees:
 *     <none>
 */

bool __fastcall UserCheckForMessageAccessWithWindowCapability(struct tagWND *a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  PVOID v6; // rbx
  bool v7; // bl
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp+7h] BYREF
  _OWORD Buffer[2]; // [rsp+70h] [rbp+27h] BYREF
  __int128 v11; // [rsp+90h] [rbp+47h]
  NTSTATUS AccessStatus; // [rsp+B0h] [rbp+67h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+C0h] [rbp+77h] BYREF

  v2 = a2;
  if ( a1 )
  {
    v3 = *(_QWORD *)a1;
  }
  else
  {
    LOWORD(v3) = 0;
  }
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21016);
  GrantedAccess = 0;
  AccessStatus = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v5 = *(_QWORD *)(v4 + 40LL * (unsigned __int16)v3 + 24);
  if ( !v5 )
  {
    return 0;
  }
  v11 = 0LL;
  DWORD2(v11) = v2;
  memset(Buffer, 0, sizeof(Buffer));
  v6 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 40), Buffer);
  if ( !v6 )
  {
    return 0;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v7 = SeAccessCheck(
         v6,
         &SubjectContext,
         0,
         0x10001u,
         0,
         0LL,
         (PGENERIC_MAPPING)&GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus) != 0;
  SeReleaseSubjectContext(&SubjectContext);
  return v7;
}
