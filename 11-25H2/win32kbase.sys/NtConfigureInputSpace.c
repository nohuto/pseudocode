/*
 * XREFs of NtConfigureInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputSpace@@QEAA@_N@Z
 *     ?AddRegion@CInputSpace@@QEAAJAEBUCInputSpaceRegion@@PEAPEAU2@@Z
 *     ?FreeRegions@CInputSpace@@QEAAXXZ
 *     ?Validate@CInputConfig@@SA_NAEBUINPUT_SPACE@@PEBUINPUT_SPACE_REGION@@K@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtConfigureInputSpace(volatile void *Source, volatile void *a2, unsigned int a3)
{
  __int64 v3; // r15
  __int64 UserSessionState; // r14
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // edi
  __int64 *v11; // rsi
  __int64 v12; // rcx
  unsigned int v13; // r14d
  char *v14; // rsi
  ULONG v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int i; // r14d
  char *v20; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 Destination; // [rsp+30h] [rbp-8F8h] BYREF
  int v28; // [rsp+38h] [rbp-8F0h]
  _OWORD v29[12]; // [rsp+50h] [rbp-8D8h] BYREF
  __int64 v30; // [rsp+110h] [rbp-818h]
  _BYTE v31[520]; // [rsp+118h] [rbp-810h] BYREF
  __int64 v32; // [rsp+320h] [rbp-608h] BYREF
  int v33; // [rsp+328h] [rbp-600h]

  v3 = a3;
  UserSessionState = W32GetUserSessionState(Source, a2);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v7;
  v10 = 1;
  if ( v7 )
  {
    while ( 1 )
    {
      v11 = *(__int64 **)(UserSessionState + 20896);
      if ( !v11 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v11[2];
      v11[2] = 0LL;
      if ( !*(_DWORD *)(*v11 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v11, v8, v9);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  CInputSpace::CInputSpace((CInputSpace *)&v32, 0);
  v13 = 0;
  v14 = 0LL;
  if ( (_DWORD)v3 )
  {
    v13 = 200 * v3;
    if ( (unsigned __int64)(200 * v3) > 0xFFFFFFFF )
    {
LABEL_11:
      v15 = 87;
      goto LABEL_12;
    }
    v14 = (char *)Win32AllocPoolWithQuotaZInitImpl(v12, v13, 1668507989LL);
    if ( !v14 )
    {
      v15 = 8;
LABEL_12:
      v10 = 0;
LABEL_13:
      UserSetLastError(v15);
      goto LABEL_27;
    }
  }
  Destination = 0LL;
  v28 = 0;
  RtlCopyFromUser(&Destination, Source, 0xCuLL);
  v32 = Destination;
  v33 = v28;
  if ( (_DWORD)v3 )
  {
    if ( 200 * v3 && ((PsGetCurrentProcessWow64Process(v16) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyVolatileMemory(v14, a2, v13);
  }
  if ( !CInputConfig::Validate((const struct INPUT_SPACE *)&v32, (const struct INPUT_SPACE_REGION *)v14, v3) )
  {
    goto LABEL_11;
  }
  if ( (_DWORD)v3 )
  {
    for ( i = 0; i != (_DWORD)v3; ++i )
    {
      v20 = &v14[200 * i];
      v29[0] = *(_OWORD *)v20;
      v29[1] = *((_OWORD *)v20 + 1);
      v29[2] = *((_OWORD *)v20 + 2);
      v29[3] = *((_OWORD *)v20 + 3);
      v29[4] = *((_OWORD *)v20 + 4);
      v29[5] = *((_OWORD *)v20 + 5);
      v29[6] = *((_OWORD *)v20 + 6);
      v29[7] = *((_OWORD *)v20 + 7);
      v20 += 128;
      v29[8] = *(_OWORD *)v20;
      v29[9] = *((_OWORD *)v20 + 1);
      v29[10] = *((_OWORD *)v20 + 2);
      v29[11] = *((_OWORD *)v20 + 3);
      v30 = *((_QWORD *)v20 + 8);
      memset(v31, 0, 289);
      memset(&v31[296], 0, 0xD8uLL);
      v21 = CInputSpace::AddRegion((CInputSpace *)&v32, (const struct CInputSpaceRegion *)v29, 0LL);
      if ( v21 < 0 )
      {
        goto LABEL_26;
      }
    }
  }
  v22 = W32GetUserSessionState(v18, v17);
  v21 = CInputConfig::zzzConfigureInputSpace(*(CInputConfig **)(v22 + 19824), (struct CInputSpace *)&v32);
  if ( v21 < 0 )
  {
LABEL_26:
    v10 = 0;
    v15 = RtlNtStatusToDosError(v21);
    goto LABEL_13;
  }
LABEL_27:
  CInputSpace::FreeRegions((CInputSpace *)&v32);
  if ( v14 )
  {
    GreDeleteFastMutex(v14);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v24, v23, v25);
  return v10;
}
