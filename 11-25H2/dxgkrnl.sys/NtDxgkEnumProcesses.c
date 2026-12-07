/*
 * XREFs of NtDxgkEnumProcesses
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkEnumProcesses(ULONG64 a1)
{
  const volatile void *v2; // rdx
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int *v6; // rcx
  struct _LUID v7; // rdx
  struct _LUID v8; // r8
  _QWORD *v9; // rbx
  _QWORD *v10; // r9
  __int64 **v11; // r10
  unsigned int ProcessID; // eax
  __int64 *v13; // r8
  _QWORD *v14; // r9
  __int64 *v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int64 *v18; // rcx
  DXGADAPTER *v19; // [rsp+50h] [rbp-38h] BYREF
  struct _LUID v20[2]; // [rsp+60h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-18h]

  *(_OWORD *)&v20[0].LowPart = 0LL;
  v21 = 0LL;
  v2 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v20, v2, 0x18uLL);
  v19 = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v19, v20);
  if ( !v19 )
  {
    WdLogSingleEntry2(2LL, v20[0].HighPart, v20[0].LowPart);
    WdLogGlobalForLineNumber = 6908;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NtDxgkEnumProcesses: Invalid Adapter (0x%I64x-0x%I64x) specified",
      v20[0].HighPart,
      v20[0].LowPart,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v4 = *((_QWORD *)v19 + 397);
  if ( !v4 )
  {
    WdLogSingleEntry2(3LL, v20[0].HighPart, v20[0].LowPart);
    WdLogGlobalForLineNumber = 6917;
LABEL_22:
    DXGADAPTER_REFERENCE::Assign(&v19, 0LL);
    return 3221225485LL;
  }
  if ( v21 > 0x3FFFFFFF )
  {
    WdLogSingleEntry1(3LL, v21);
    WdLogGlobalForLineNumber = 6929;
    goto LABEL_22;
  }
  v5 = v4 + 72;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 72), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 88));
  v6 = (unsigned int *)(v4 + 312);
  v7 = v20[1];
  if ( *(_QWORD *)&v20[1] && v21 >= *v6 )
  {
    v8 = v20[1];
    v9 = (_QWORD *)(v4 + 296);
    v10 = (_QWORD *)*v9;
    v11 = (__int64 **)MmUserProbeAddress;
    while ( v10 != v9 )
    {
      ProcessID = (unsigned int)DXGPROCESS::GetProcessID((DXGPROCESS *)*(v10 - 3));
      v15 = v13;
      if ( v13 >= *v11 )
      {
        v15 = *v11;
      }
      *(_DWORD *)v15 = ProcessID;
      v8 = (struct _LUID)((char *)v13 + 4);
      v10 = (_QWORD *)*v14;
      v7 = v20[1];
    }
    v16 = (__int64)(*(_QWORD *)&v8 - *(_QWORD *)&v7) >> 2;
    v17 = 0;
  }
  else
  {
    v17 = -1073741789;
    v16 = *v6;
    v11 = (__int64 **)MmUserProbeAddress;
  }
  v18 = (__int64 *)(a1 + 16);
  if ( a1 + 16 >= (unsigned __int64)*v11 )
  {
    v18 = *v11;
  }
  *v18 = v16;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 16));
  ExReleasePushLockSharedEx((PULONG_PTR)v5, 0);
  KeLeaveCriticalRegion();
  if ( v19 )
  {
    DXGADAPTER::ReleaseReference(v19);
  }
  return v17;
}
