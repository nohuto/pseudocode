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
  struct tagTHREADINFO *v7; // rax
  char v8; // al
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // rax
  int v11; // ecx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rax
  char v14; // al
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // ebx
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *v25; // [rsp+28h] [rbp-70h]
  _BYTE v26[16]; // [rsp+38h] [rbp-60h] BYREF
  _DWORD v27[4]; // [rsp+48h] [rbp-50h] BYREF
  _DWORD v28[4]; // [rsp+58h] [rbp-40h] BYREF

  v5 = a2;
  v25 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v26);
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
      v13 = PtiCurrent();
      v14 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (*((_QWORD *)v13 + 58) + 296LL) & -(__int64)(*((_QWORD *)v13 + 58) != 0LL),
              0x2000LL);
    }
    else
    {
      v28[0] = 0x2000;
      v28[1] = -1;
      v28[2] = 0;
      v18 = PtiCurrent();
      v14 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v18 + 58) + 296LL, (__int64)v28, 0LL);
    }
    if ( !v14 )
    {
      goto LABEL_12;
    }
  }
  else
  {
    if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = PtiCurrent();
      v8 = UIPrivilegeIsolation::MeetsUIPIThreshold(
             (*((_QWORD *)v7 + 58) + 296LL) & -(__int64)(*((_QWORD *)v7 + 58) != 0LL),
             12288LL);
    }
    else
    {
      v27[0] = 12288;
      v27[1] = -1;
      v27[2] = 0;
      v12 = PtiCurrent();
      v8 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v12 + 58) + 296LL, (__int64)v27, 0LL);
    }
    if ( !v8 )
    {
LABEL_12:
      v10 = PtiCurrent();
      EtwTraceUIPISystemError(*((_QWORD *)v10 + 58), 0LL, 11LL);
      v11 = 5;
LABEL_35:
      v17 = 0;
      UserSetLastError(v11);
      goto LABEL_36;
    }
  }
  if ( (unsigned int)v5 > 0xCA0 )
  {
LABEL_34:
    v11 = 87;
    goto LABEL_35;
  }
  LOBYTE(v9) = 19;
  v15 = HMValidateHandleWithDescriptor(a1, v9, 0);
  v16 = v15;
  if ( !v15 )
  {
LABEL_30:
    UserSetLastError(6);
    v17 = 0;
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(v15 + 168) & 0x2000) == 0 )
  {
    v19 = *(_QWORD *)(v15 + 480);
    if ( (*(_DWORD *)(v15 + 184) & 0x80u) != 0 && (unsigned int)(*(_DWORD *)(v19 + 24) - 6) > 1 )
    {
      if ( a3 )
      {
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v19);
        ProbeForRead(a3, v5, CurrentProcessWow64Process != 0 ? 1 : 4);
        v25 = (void *)Win32AllocPoolWithQuotaZInit(v5, 1633907541LL);
        if ( !v25 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        memmove(v25, (const void *)a3, v5);
      }
      v17 = SetCalibrationData(v16, v5, v25, a4);
      goto LABEL_31;
    }
    goto LABEL_30;
  }
  UserSetLastError(6);
  v17 = 0;
  UserSetLastError(0);
LABEL_31:
  if ( v25 && !v17 )
  {
    Win32FreePool(v25);
  }
LABEL_36:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v26);
  UserSessionSwitchLeaveCrit(v22, v21);
  return v17;
}
