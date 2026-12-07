/*
 * XREFs of ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 * Callers:
 *     NtUserDelegateCapturePointers
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _DelegateCapturePointers
 *     SetLastNtError
 *     UserSetLastError
 *     ValidateDelegatePointerList
 */

__int64 __fastcall DelegateCapturePointersMitOn(unsigned int a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  PERESOURCE *TouchProcessorLock; // rax
  __int64 v10; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  void *v16; // rsi
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v21; // ecx
  _BYTE v22[8]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v23; // [rsp+40h] [rbp-58h]
  _QWORD v24[4]; // [rsp+48h] [rbp-50h] BYREF
  char v25; // [rsp+68h] [rbp-30h]
  PERESOURCE *v26; // [rsp+70h] [rbp-28h]

  v5 = a1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v7, v6);
  TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(UserSessionState + 3256));
  v24[0] = 0LL;
  v25 = 0;
  v26 = TouchProcessorLock;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*TouchProcessorLock);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((__int64)v24);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22);
  v10 = *((unsigned int *)PtiCurrent() + 344);
  if ( (v10 & 0x2000) != 0 )
  {
    if ( (_DWORD)v5 && a2 && a3 && a2 != a3 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v10);
      ProbeForRead(a2, 4 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
      v13 = PsGetCurrentProcessWow64Process(v12);
      ProbeForRead(a3, 4 * v5, v13 != 0 ? 1 : 4);
      v14 = (unsigned __int64)(unsigned int)v5 << 7;
      if ( v14 > 0xFFFFFFFF )
      {
        v21 = 87;
      }
      else
      {
        if ( (unsigned int)v14 < 0x2710000 )
        {
          v15 = Win32AllocPoolZInit((unsigned int)v14, 1885631317LL);
          v16 = (void *)v15;
          if ( v15 )
          {
            if ( (unsigned int)ValidateDelegatePointerList(v5, (__int64)a2, (__int64)a3, v15) )
            {
              v17 = DelegateCapturePointers(v5, (__int64)v16);
            }
            else
            {
              v17 = 0;
              UserSetLastError(87);
            }
            Win32FreePool(v16);
            goto LABEL_12;
          }
        }
        v21 = 8;
      }
    }
    else
    {
      v21 = 87;
    }
  }
  else
  {
    v21 = 5;
  }
  v17 = 0;
  UserSetLastError(v21);
LABEL_12:
  if ( v22[0] )
  {
    --*(_DWORD *)(v23 + 28);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)v24);
  ExReleaseResourceAndLeaveCriticalRegion(*v26);
  UserSessionSwitchLeaveCrit(v19, v18);
  return v17;
}
