/*
 * XREFs of NtUserFunctionalizeDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DrvFunctionalizeDisplayConfig
 *     DrvIsDisplayStateCurrent
 *     DrvNeedDisplayStateCheck
 *     GreDeleteFastMutex
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserFunctionalizeDisplayConfig(
        unsigned int a1,
        unsigned int *a2,
        volatile void *a3,
        unsigned __int64 a4,
        __int64 a5,
        _DWORD *Address)
{
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int *v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  _DWORD *v15; // rdx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  unsigned int v19; // edx
  __int64 *i; // rcx
  __int64 *v21; // r15
  __int64 *v22; // r12
  unsigned int v23; // r14d
  unsigned int v24; // r13d
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v29; // [rsp+30h] [rbp-B8h] BYREF
  unsigned int v30; // [rsp+34h] [rbp-B4h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v31; // [rsp+38h] [rbp-B0h]
  _DWORD v32[2]; // [rsp+40h] [rbp-A8h] BYREF
  volatile void *v33; // [rsp+48h] [rbp-A0h]
  int v34; // [rsp+50h] [rbp-98h]
  int v35; // [rsp+54h] [rbp-94h]
  void *v36; // [rsp+68h] [rbp-80h]
  struct _GUID v37; // [rsp+70h] [rbp-78h] BYREF
  __int64 v38; // [rsp+80h] [rbp-68h]
  int v39; // [rsp+88h] [rbp-60h]
  __int64 v40[10]; // [rsp+98h] [rbp-50h] BYREF

  v9 = 0LL;
  v31 = 0LL;
  v29 = 0;
  v32[0] = -1;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v32[1] = -1073741811;
  EnterLeaveCritShared::EnterLeaveCritShared(v40, 1LL, (__int64)a3);
  PtiCurrent();
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v10) + 32) )
  {
    v14 = -1073741823;
LABEL_46:
    if ( a4 && (unsigned int)DrvNeedDisplayStateCheck(&v37) && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v37) )
    {
      v14 = -1071774921;
    }
    goto LABEL_50;
  }
  v15 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v15 = (_DWORD *)MmUserProbeAddress;
  }
  *v15 = *v15;
  v29 = *a2;
  if ( v29 - 1 > 0x3FF )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(MmUserProbeAddress);
  ProbeForWrite(a3, 216LL * v29, CurrentProcessWow64Process != 0 ? 1 : 4);
  v9 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)Win32AllocPoolWithQuotaZInitImpl(v17, 216LL * v29, 1665430357LL);
  v31 = v9;
  if ( !v9 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  v33 = 0LL;
  v36 = 0LL;
  v30 = 0;
  v18 = 0;
  v34 = 0;
  v19 = 0;
  for ( i = (__int64 *)a3; ; i += 27 )
  {
    v33 = i;
    v30 = v19;
    if ( v19 >= v29 )
    {
      break;
    }
    if ( *i < 0 )
    {
      v34 = ++v18;
    }
    ++v19;
    v9 = v31;
  }
  if ( v29 != v18 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v21 = (__int64 *)a3;
  v33 = a3;
  v22 = (__int64 *)v9;
  v36 = v9;
  v23 = 0;
  v35 = 0;
  v24 = 0;
  while ( 1 )
  {
    v30 = v24;
    if ( v24 >= v18 )
    {
      break;
    }
    if ( *v21 < 0 )
    {
      if ( v23 >= v18 )
      {
        ExRaiseStatus(STATUS_INVALID_PARAMETER);
      }
      RtlCopyVolatileMemory(v22, v21, 0xD8uLL);
      if ( *v22 >= 0 )
      {
        ExRaiseStatus(STATUS_ACCESS_DENIED);
      }
      v35 = ++v23;
      v22 += 27;
      v36 = v22;
    }
    ++v24;
    v21 += 27;
    v33 = v21;
    v9 = v31;
  }
  if ( v23 != v18 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( !Address )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  ProbeForWrite(Address, 4uLL, 4u);
  if ( a4 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v26) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v26 = a4 + 28;
    if ( a4 + 28 > MmUserProbeAddress || v26 < a4 )
    {
      v9 = v31;
    }
    v37 = *(struct _GUID *)a4;
    v38 = *(_QWORD *)(a4 + 16);
    v39 = *(_DWORD *)(a4 + 24);
  }
  if ( !(unsigned int)UserIsWddmConnectedSession(v26, v25, v27) )
  {
    v14 = -1073741790;
    goto LABEL_46;
  }
  if ( a4 && (unsigned int)DrvNeedDisplayStateCheck(&v37) && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v37) )
  {
    v14 = -1071774921;
    goto LABEL_46;
  }
  v14 = DrvFunctionalizeDisplayConfig(&v29, v9, a1, a5, (__int64)v32);
  if ( v14 == -2147483643 )
  {
    v14 = -1073741789;
  }
  RtlCopyVolatileMemory(a3, v9, 216LL * v29);
  v12 = a2;
  *a2 = v29;
  *Address = v32[0];
  if ( v14 < 0 )
  {
    goto LABEL_46;
  }
LABEL_50:
  if ( v9 )
  {
    GreDeleteFastMutex((char *)v9);
    v31 = 0LL;
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v12, v11, v13);
  return (unsigned int)v14;
}
