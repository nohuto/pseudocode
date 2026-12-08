/*
 * XREFs of SeAuditHandleCreation
 * Callers:
 *     ObDuplicateObject
 *     ObpCreateHandle
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetCurrentThreadProcessId
 *     SepAdtClassifyObjectIntoSubCategory
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtStagingEvent
 *     ZwClose
 *     ZwDuplicateObject
 */

void __fastcall SeAuditHandleCreation(__int64 a1, void *a2, __int16 *a3)
{
  __int64 v3; // r14
  __int16 *v4; // rdi
  PVOID v6; // rsi
  __int16 v7; // r12
  unsigned __int64 CurrentThreadProcessId; // rsi
  bool v9; // di
  __int64 v10; // rdx
  __int64 DesiredAccess; // [rsp+20h] [rbp-B8h]
  HANDLE TargetHandle; // [rsp+E0h] [rbp+8h] BYREF
  void *v13; // [rsp+E8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+F0h] [rbp+18h] BYREF

  v13 = a2;
  v3 = *(_QWORD *)(a1 + 72);
  TargetHandle = 0LL;
  v4 = a3;
  v6 = 0LL;
  if ( !a3 )
  {
    v4 = *(__int16 **)(v3 + 56);
    if ( !v4 )
    {
      v4 = *(__int16 **)(a1 + 64);
    }
  }
  if ( *(_BYTE *)(a1 + 9) )
  {
    if ( *(_BYTE *)(a1 + 124) )
    {
      SepAdtPrivilegeObjectAuditAlarm(
        &SeSubsystemName,
        (unsigned __int16 *)(a1 + 144),
        (unsigned __int16 *)(a1 + 128),
        (unsigned __int64)a2,
        *(_QWORD *)(a1 + 32),
        *(_QWORD *)(a1 + 48),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 20),
        *(unsigned int **)v3,
        1);
      *(_BYTE *)(a1 + 10) = 0;
      return;
    }
  }
  else if ( !*(_BYTE *)(v3 + 216) )
  {
    *(_BYTE *)(a1 + 10) = 0;
    return;
  }
  if ( ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0x200u, 2u) >= 0 )
  {
    Object = 0LL;
    ObReferenceObjectByHandle(TargetHandle, 0, 0LL, 0, &Object, 0LL);
    v6 = Object;
  }
  v7 = SepAdtClassifyObjectIntoSubCategory((__int64)v6, (unsigned __int16 *)(a1 + 144), 1, 0, DesiredAccess);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  if ( TargetHandle )
  {
    ZwClose(TargetHandle);
    TargetHandle = 0LL;
  }
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v9 = SepAdtOpenObjectAuditAlarm(
         v7,
         &SeSubsystemName,
         (unsigned __int64 *)&v13,
         (unsigned __int16 *)(a1 + 144),
         (unsigned __int16 *)(a1 + 128),
         v4,
         *(_QWORD **)(a1 + 32),
         *(_QWORD **)(a1 + 48),
         *(_DWORD *)(a1 + 24),
         *(_DWORD *)(a1 + 20),
         *(int **)v3,
         1u,
         CurrentThreadProcessId,
         2,
         0LL,
         0,
         0LL,
         (__int128 *)(v3 + 32),
         a1);
  SepAdtStagingEvent(
    v7,
    v10,
    (unsigned __int64 *)&v13,
    (PCWCH *)(a1 + 144),
    (unsigned __int16 *)(a1 + 128),
    *(_QWORD *)(a1 + 32),
    *(_QWORD *)(a1 + 48),
    *(_DWORD *)(a1 + 24),
    *(_DWORD *)(a1 + 20),
    1u,
    CurrentThreadProcessId,
    (PACCESS_STATE)a1);
  *(_BYTE *)(a1 + 10) = v9;
}
