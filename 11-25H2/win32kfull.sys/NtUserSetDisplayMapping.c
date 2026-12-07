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
  struct tagTHREADINFO *v5; // rax
  char v6; // al
  __int64 v7; // rdx
  struct tagTHREADINFO *v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rsi
  _BYTE v17[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]
  _DWORD v19[4]; // [rsp+30h] [rbp-28h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0;
  v17[0] = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = PtiCurrent();
    v6 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (*((_QWORD *)v5 + 58) + 296LL) & -(__int64)(*((_QWORD *)v5 + 58) != 0LL),
           0x2000LL);
  }
  else
  {
    v19[1] = -1;
    v19[2] = 0;
    v19[0] = 0x2000;
    v13 = PtiCurrent();
    v6 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v13 + 58) + 296LL, (__int64)v19, 0LL);
  }
  if ( !v6 )
  {
    v8 = PtiCurrent();
    EtwTraceUIPISystemError(*((_QWORD *)v8 + 58), 0LL, 10LL);
LABEL_5:
    v9 = 5;
LABEL_6:
    UserSetLastError(v9);
    goto LABEL_7;
  }
  LOBYTE(v7) = 19;
  v14 = HMValidateHandleWithDescriptor(a1, v7, 0);
  v15 = v14;
  if ( !v14 || (*(_DWORD *)(v14 + 184) & 0x80u) == 0 )
  {
    UserSetLastError(6);
    v9 = 6;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v14 + 168) & 0x2000) != 0 )
  {
    UserSetLastError(5);
    goto LABEL_5;
  }
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v14 + 480) + 24LL) - 6) <= 1 )
  {
    goto LABEL_5;
  }
  v16 = ValidateHmonitor(a2);
  if ( v16 )
  {
    v4 = 1;
    if ( ValidateHmonitorNoRip(*(_QWORD *)(v15 + 1368)) != v16 )
    {
      v4 = SetDisplayMapping(*(_QWORD *)(v15 + 480), v16);
    }
    *(_DWORD *)(v15 + 1376) = 1;
  }
LABEL_7:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v17);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
