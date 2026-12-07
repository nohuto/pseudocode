/*
 * XREFs of NtUserSetCalibrationData
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _SetCalibrationData
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCalibrationData(__int64 a1, unsigned int a2, volatile void *a3, int a4)
{
  SIZE_T v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  char v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  int v14; // ecx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagTHREADINFO *v18; // rax
  char v19; // al
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // ebx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  void *v30; // [rsp+28h] [rbp-70h]
  _BYTE v31[16]; // [rsp+38h] [rbp-60h] BYREF
  _DWORD v32[4]; // [rsp+48h] [rbp-50h] BYREF
  _DWORD v33[4]; // [rsp+58h] [rbp-40h] BYREF

  v5 = a2;
  v30 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v31);
  if ( !a1 || (unsigned int)(a4 - 1) > 2 )
  {
    goto LABEL_34;
  }
  if ( (_DWORD)v5 )
  {
    if ( !a3 )
    {
      goto LABEL_34;
    }
  }
  else if ( a3 || a4 == 1 )
  {
    goto LABEL_34;
  }
  if ( a4 == 3 )
  {
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      v18 = PtiCurrent(v17, v16);
      v19 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (*((_QWORD *)v18 + 58) + 296LL) & -(__int64)(*((_QWORD *)v18 + 58) != 0LL),
              0x2000LL);
    }
    else
    {
      v33[0] = 0x2000;
      v33[1] = -1;
      v33[2] = 0;
      v23 = PtiCurrent(v17, v16);
      v19 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v23 + 58) + 296LL, (__int64)v33, 0LL);
    }
    if ( !v19 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = PtiCurrent(v8, v7);
      v10 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (*((_QWORD *)v9 + 58) + 296LL) & -(__int64)(*((_QWORD *)v9 + 58) != 0LL),
              12288LL);
    }
    else
    {
      v32[0] = 12288;
      v32[1] = -1;
      v32[2] = 0;
      v15 = PtiCurrent(v8, v7);
      v10 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v15 + 58) + 296LL, (__int64)v32, 0LL);
    }
    if ( !v10 )
    {
LABEL_12:
      v13 = PtiCurrent(v12, v11);
      EtwTraceUIPISystemError(*((_QWORD *)v13 + 58), 0LL, 11LL);
      v14 = 5;
LABEL_35:
      v22 = 0;
      UserSetLastError(v14);
      goto LABEL_36;
    }
  }
  if ( (unsigned int)v5 > 0xCA0 )
  {
LABEL_34:
    v14 = 87;
    goto LABEL_35;
  }
  LOBYTE(v11) = 19;
  v20 = HMValidateHandleWithDescriptor(a1, v11, 0);
  v21 = v20;
  if ( !v20 )
  {
LABEL_30:
    UserSetLastError(6);
    v22 = 0;
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(v20 + 168) & 0x2000) == 0 )
  {
    v24 = *(_QWORD *)(v20 + 480);
    if ( (*(_DWORD *)(v20 + 184) & 0x80u) != 0 && (unsigned int)(*(_DWORD *)(v24 + 24) - 6) > 1 )
    {
      if ( a3 )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v24);
        ProbeForRead(a3, v5, CurrentProcessWow64Process != 0 ? 1 : 4);
        v30 = (void *)Win32AllocPoolWithQuotaZInit(v5, 1633907541LL);
        if ( !v30 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        memmove(v30, (const void *)a3, v5);
      }
      v22 = SetCalibrationData(v21, v5, v30, a4);
      goto LABEL_31;
    }
    goto LABEL_30;
  }
  UserSetLastError(6);
  v22 = 0;
  UserSetLastError(0);
LABEL_31:
  if ( v30 && !v22 )
  {
    Win32FreePool(v30);
  }
LABEL_36:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v31);
  UserSessionSwitchLeaveCrit(v27, v26);
  return v22;
}
