/*
 * XREFs of NtUserSetDisplayMapping
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _SetDisplayMapping
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetDisplayMapping(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rax
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rsi
  _BYTE v20[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+28h] [rbp-30h]
  _DWORD v22[4]; // [rsp+30h] [rbp-28h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0;
  v20[0] = 0;
  v21 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = PtiCurrent(v6, v5);
    v8 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (*((_QWORD *)v7 + 58) + 296LL) & -(__int64)(*((_QWORD *)v7 + 58) != 0LL),
           0x2000LL);
  }
  else
  {
    v22[1] = -1;
    v22[2] = 0;
    v22[0] = 0x2000;
    v16 = PtiCurrent(v6, v5);
    v8 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v16 + 58) + 296LL, (__int64)v22, 0LL);
  }
  if ( !v8 )
  {
    v11 = PtiCurrent(v10, v9);
    EtwTraceUIPISystemError(*((_QWORD *)v11 + 58), 0LL, 10LL);
LABEL_5:
    v12 = 5;
LABEL_6:
    UserSetLastError(v12);
    goto LABEL_7;
  }
  LOBYTE(v9) = 19;
  v17 = HMValidateHandleWithDescriptor(a1, v9, 0);
  v18 = v17;
  if ( !v17 || (*(_DWORD *)(v17 + 184) & 0x80u) == 0 )
  {
    UserSetLastError(6);
    v12 = 6;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v17 + 168) & 0x2000) != 0 )
  {
    UserSetLastError(5);
    goto LABEL_5;
  }
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v17 + 480) + 24LL) - 6) <= 1 )
  {
    goto LABEL_5;
  }
  v19 = ValidateHmonitor(a2);
  if ( v19 )
  {
    v4 = 1;
    if ( ValidateHmonitorNoRip(*(_QWORD *)(v18 + 1368)) != v19 )
    {
      v4 = SetDisplayMapping(*(_QWORD *)(v18 + 480), v19);
    }
    *(_DWORD *)(v18 + 1376) = 1;
  }
LABEL_7:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v4;
}
