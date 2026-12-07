/*
 * XREFs of NtUserAddVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?AddMapping@InputObjectMap@@SAJAEBU_LUID@@PEBUCompositionInputObject@@@Z
 *     ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserAddVisualIdentifier(void *a1, volatile void *a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  ULONG v10; // ecx
  __int64 CurrentProcess; // rax
  struct _LUID v13; // [rsp+30h] [rbp-18h] BYREF
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  struct _LUID v15; // [rsp+68h] [rbp+20h] BYREF

  Object = 0LL;
  v15 = 0LL;
  RtlCopyFromUser(&v15, a2, 8uLL);
  v13 = v15;
  v3 = 1;
  v4 = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
  if ( v4 < 0 )
  {
    goto LABEL_7;
  }
  v15 = (struct _LUID)*((_QWORD *)Object + 2);
  if ( CDesktopInputSink::IsEqualByLuid(&v15, v5)
    || (CurrentProcess = PsGetCurrentProcess(v7, v6, v8, v9), *((_QWORD *)Object + 7) != CurrentProcess) )
  {
    v3 = 0;
    v10 = 5;
LABEL_4:
    UserSetLastError(v10);
    goto LABEL_8;
  }
  v4 = InputObjectMap::AddMapping(&v13, (const struct CompositionInputObject *)Object);
  if ( v4 < 0 )
  {
LABEL_7:
    v3 = 0;
    v10 = RtlNtStatusToDosError(v4);
    goto LABEL_4;
  }
LABEL_8:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v3;
}
