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
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  PERESOURCE *TouchProcessorLock; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  void *v17; // rsi
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v22; // ecx
  _BYTE v23[8]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v24; // [rsp+40h] [rbp-58h]
  _QWORD v25[4]; // [rsp+48h] [rbp-50h] BYREF
  char v26; // [rsp+68h] [rbp-30h]
  PERESOURCE *v27; // [rsp+70h] [rbp-28h]

  v5 = a1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v6);
  TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(UserSessionState + 3256));
  v25[0] = 0LL;
  v26 = 0;
  v27 = TouchProcessorLock;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*TouchProcessorLock);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((__int64)v25);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23);
  v11 = *((unsigned int *)PtiCurrent(v10, v9) + 344);
  if ( (v11 & 0x2000) != 0 )
  {
    if ( (_DWORD)v5 && a2 && a3 && a2 != a3 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v11);
      ProbeForRead(a2, 4 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
      v14 = PsGetCurrentProcessWow64Process(v13);
      ProbeForRead(a3, 4 * v5, v14 != 0 ? 1 : 4);
      v15 = (unsigned __int64)(unsigned int)v5 << 7;
      if ( v15 > 0xFFFFFFFF )
      {
        v22 = 87;
      }
      else
      {
        if ( (unsigned int)v15 < 0x2710000 )
        {
          v16 = Win32AllocPoolZInit((unsigned int)v15, 1885631317LL);
          v17 = (void *)v16;
          if ( v16 )
          {
            if ( (unsigned int)ValidateDelegatePointerList((unsigned int)v5, (__int64)a2, (__int64)a3, v16) )
            {
              v18 = DelegateCapturePointers(v5, (__int64)v17);
            }
            else
            {
              v18 = 0;
              UserSetLastError(87);
            }
            Win32FreePool(v17);
            goto LABEL_12;
          }
        }
        v22 = 8;
      }
    }
    else
    {
      v22 = 87;
    }
  }
  else
  {
    v22 = 5;
  }
  v18 = 0;
  UserSetLastError(v22);
LABEL_12:
  if ( v23[0] )
  {
    --*(_DWORD *)(v24 + 28);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)v25);
  ExReleaseResourceAndLeaveCriticalRegion(*v27);
  UserSessionSwitchLeaveCrit(v20, v19);
  return v18;
}
