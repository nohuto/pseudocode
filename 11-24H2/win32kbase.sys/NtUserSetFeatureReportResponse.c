/*
 * XREFs of NtUserSetFeatureReportResponse
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_2367320379__private_IsEnabledDeviceUsageNoInline
 *     Feature_360346936__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDECheckInjectionCapability
 *     RIMIDEResetPointerDeviceMaxCount
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserSetFeatureReportResponse(char *a1, char *a2, unsigned int a3)
{
  __int64 v3; // r12
  __int64 UserSessionState; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdx
  char *v12; // rcx
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  int v16; // ecx
  int v17; // edi
  int v18; // eax
  _QWORD *v19; // r15
  char *v20; // rsi
  _DWORD *v21; // rsi
  unsigned __int64 *v22; // rbx
  unsigned int v23; // r12d
  unsigned int *v24; // r14
  int v25; // eax
  int v26; // ecx
  int v27; // edx
  bool v28; // cc
  int v29; // eax
  unsigned int v30; // r14d
  unsigned int *v31; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v33; // ecx
  int v34; // edx
  bool v35; // cc
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned int *Buffer; // [rsp+50h] [rbp-48h]
  PVOID Object; // [rsp+B8h] [rbp+20h] BYREF

  v3 = a3;
  Object = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v6;
  if ( v6 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v7, v9);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( (unsigned int)(v3 - 1) > 6 || (v10 = 12 * v3, (unsigned __int64)(12 * v3) > 0xFFFFFFFF) )
  {
    v16 = 87;
LABEL_92:
    v17 = 0;
    UserSetLastError(v16);
    goto LABEL_93;
  }
  if ( !(unsigned int)RIMIDECheckInjectionCapability(v8) )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56728),
        2u,
        2u,
        0x27u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    v16 = 5;
    goto LABEL_92;
  }
  if ( v10 )
  {
    if ( ((unsigned __int8)a2 & (PsGetCurrentProcessWow64Process(v12) == 0 ? 3 : 0)) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v12 = (char *)MmUserProbeAddress;
    if ( (unsigned __int64)&a2[v10] <= MmUserProbeAddress )
    {
      v12 = &a2[v10];
      if ( &a2[v10] >= a2 )
      {
        goto LABEL_22;
      }
      v12 = (char *)MmUserProbeAddress;
    }
    LOBYTE(v12) = **(_BYTE **)v12;
  }
LABEL_22:
  Buffer = (unsigned int *)Win32AllocPoolWithQuotaZInitImpl((__int64)v12, (unsigned int)v10, 1953067861LL);
  if ( !Buffer )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(Buffer, a2, (unsigned int)v10);
  v17 = 1;
  v18 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  v19 = Object;
  if ( Object )
  {
    v20 = (char *)Object + 72;
  }
  else
  {
    v20 = 0LL;
  }
  if ( v18 < 0 || (*((_DWORD *)v20 + 46) & 0x80u) == 0 )
  {
    goto LABEL_82;
  }
  v21 = (_DWORD *)*((_QWORD *)v20 + 60);
  if ( !(unsigned int)Feature_2367320379__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !*(_DWORD *)(v19[55] + 16LL) && v21[91] == 3 )
    {
      v30 = 0;
      if ( !(_DWORD)v3 )
      {
        goto LABEL_88;
      }
      v31 = Buffer + 1;
      while ( *((_WORD *)v31 - 2) == 13 )
      {
        if ( *((_WORD *)v31 - 1) != 85 )
        {
          if ( *((_WORD *)v31 - 1) != 89 || v21[6] != 7 || *v31 > 1 )
          {
            break;
          }
          v21[243] = *v31;
          goto LABEL_87;
        }
        IsEnabledDeviceUsageNoInline = Feature_360346936__private_IsEnabledDeviceUsageNoInline();
        v33 = *v31;
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( v33 > 0 && v33 <= 256 )
          {
            v34 = v21[6];
            if ( (unsigned int)(v34 - 1) <= 3 )
            {
              goto LABEL_78;
            }
          }
          v34 = v21[6];
          if ( v34 != 7 || (int)*v31 <= 0 )
          {
            break;
          }
          v35 = (int)*v31 <= 5;
        }
        else
        {
          if ( v33 <= 256 )
          {
            v34 = v21[6];
            if ( (unsigned int)(v34 - 1) <= 3 )
            {
              goto LABEL_78;
            }
          }
          v34 = v21[6];
          if ( v34 != 7 )
          {
            break;
          }
          v35 = (int)*v31 <= 5;
        }
        if ( !v35 )
        {
          break;
        }
LABEL_78:
        v36 = v21[196];
        if ( v34 == 7 )
        {
          --v36;
        }
        if ( *v31 != v36 && !(unsigned int)RIMIDEResetPointerDeviceMaxCount((__int64)v21, *v31, v19[55]) )
        {
          break;
        }
LABEL_87:
        ++v30;
        v31 += 3;
        if ( v30 >= (unsigned int)v3 )
        {
          goto LABEL_88;
        }
      }
    }
LABEL_82:
    v17 = 0;
    UserSetLastError(87);
    goto LABEL_88;
  }
  v22 = (unsigned __int64 *)(v19[49] + 104LL);
  RIMLockExclusive(v22);
  if ( *(_DWORD *)(v19[55] + 16LL) || v21[91] != 3 )
  {
LABEL_52:
    v17 = 0;
    UserSetLastError(87);
  }
  else
  {
    v23 = 0;
    if ( a3 )
    {
      v24 = Buffer + 1;
      do
      {
        if ( *((_WORD *)v24 - 2) != 13 )
        {
          goto LABEL_52;
        }
        if ( *((_WORD *)v24 - 1) != 85 )
        {
          if ( *((_WORD *)v24 - 1) != 89 || v21[6] != 7 || *v24 > 1 )
          {
            goto LABEL_52;
          }
          v21[243] = *v24;
          goto LABEL_58;
        }
        v25 = Feature_360346936__private_IsEnabledDeviceUsageNoInline();
        v26 = *v24;
        if ( v25 )
        {
          if ( v26 > 0 && v26 <= 256 )
          {
            v27 = v21[6];
            if ( (unsigned int)(v27 - 1) <= 3 )
            {
              goto LABEL_48;
            }
          }
          v27 = v21[6];
          if ( v27 != 7 || (int)*v24 <= 0 )
          {
            goto LABEL_52;
          }
          v28 = (int)*v24 <= 5;
        }
        else
        {
          if ( v26 <= 256 )
          {
            v27 = v21[6];
            if ( (unsigned int)(v27 - 1) <= 3 )
            {
              goto LABEL_48;
            }
          }
          v27 = v21[6];
          if ( v27 != 7 )
          {
            goto LABEL_52;
          }
          v28 = (int)*v24 <= 5;
        }
        if ( !v28 )
        {
          goto LABEL_52;
        }
LABEL_48:
        v29 = v21[196];
        if ( v27 == 7 )
        {
          --v29;
        }
        if ( *v24 != v29 && !(unsigned int)RIMIDEResetPointerDeviceMaxCount((__int64)v21, *v24, v19[55]) )
        {
          goto LABEL_52;
        }
LABEL_58:
        ++v23;
        v24 += 3;
      }
      while ( v23 < a3 );
    }
  }
  RIMUnlockExclusive(v22);
LABEL_88:
  if ( v19 )
  {
    ObfDereferenceObject(v19);
  }
  GreDeleteFastMutex((char *)Buffer);
LABEL_93:
  UserSessionSwitchLeaveCritWithNonPaged(v38, v37, v39);
  return v17;
}
