/*
 * XREFs of ExFreeSvmAsid
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExpFreeAsid
 *     ExpSvmDereferenceDevice
 */

void ExFreeSvmAsid()
{
  __int64 v0; // rbp
  __int64 v1; // r12
  _KPROCESS *Process; // rbx
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned __int64 *v5; // r15
  unsigned __int64 *v6; // r14
  unsigned __int64 v7; // rax
  _QWORD *v8; // r13
  _QWORD *P; // [rsp+50h] [rbp+8h]

  v0 = 0LL;
  v1 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v3 = Process[3].ActiveGroupPadding[0];
  v4 = HIDWORD(Process[4].Padding[0]);
  if ( v3 )
  {
    v0 = Process[3].ActiveGroupPadding[1];
    --v3;
    if ( !v4 )
    {
      goto LABEL_6;
    }
  }
  else if ( !v4 )
  {
    return;
  }
  v1 = Process[4].Padding[1];
  --v4;
LABEL_6:
  v5 = &Process[3].Padding[1];
  while ( 1 )
  {
    v6 = (unsigned __int64 *)*v5;
    if ( *(unsigned __int64 **)(*v5 + 8) != v5 || (v7 = *v6, *(unsigned __int64 **)(*v6 + 8) != v6) )
    {
      __fastfail(3u);
    }
    *v5 = v7;
    *(_QWORD *)(v7 + 8) = v5;
    if ( v6 == v5 )
    {
      break;
    }
    P = (_QWORD *)v6[2];
    v8 = P + 22;
    if ( v0 )
    {
      guard_dispatch_icall_no_overrides(v0, *v8);
      ExpSvmDereferenceDevice(P, v0);
    }
    if ( v1 )
    {
      guard_dispatch_icall_no_overrides(v1, *v8);
      ExpSvmDereferenceDevice(P, v1);
    }
    ExFreePoolWithTag(v6, 0);
  }
  if ( v3 )
  {
    guard_dispatch_icall_no_overrides(v0);
    Process[3].ActiveGroupPadding[1] = 0LL;
    ExpFreeAsid(v3, Process);
  }
  if ( v4 )
  {
    guard_dispatch_icall_no_overrides(v1);
    Process[4].Padding[1] = 0LL;
    ExpFreeAsid(v4, Process);
  }
}
