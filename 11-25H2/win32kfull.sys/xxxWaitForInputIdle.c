/*
 * XREFs of xxxWaitForInputIdle
 * Callers:
 *     NtUserWaitForInputIdle
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     UserSetLastError
 *     WaitOnPseudoEvent
 */

__int64 __fastcall xxxWaitForInputIdle(HANDLE a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // r9
  __int64 ProcessWin32Process; // rax
  __int64 v7; // rbx
  __int64 i; // rax
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 j; // rax
  PVOID v13; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+38h] [rbp-48h]
  char v15; // [rsp+44h] [rbp-3Ch]
  void *v16; // [rsp+48h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp-20h]

  v4 = PtiCurrent();
  if ( PsGetThreadProcessId(*(PETHREAD *)v4) != a1 || v4 != *(struct tagTHREADINFO **)(*((_QWORD *)v4 + 58) + 344LL) )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)&v13, (__int64)a1, 4096, v5, 13);
    if ( v14 >= 0 )
    {
      if ( v16 )
      {
        ProcessWin32Process = PsGetProcessWin32Process((__int64)v16);
        v7 = ProcessWin32Process;
        if ( ProcessWin32Process )
        {
          v7 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
        }
        if ( v7 && (*(_DWORD *)(v7 + 12) & 0x21) == 0x20 )
        {
          *(_DWORD *)(v7 + 12) |= 0x20000u;
          for ( i = *(_QWORD *)(v7 + 336); i; i = *(_QWORD *)(i + 712) )
          {
            _InterlockedOr((volatile signed __int32 *)(i + 536), 0x4000u);
          }
          v9 = WaitOnPseudoEvent((PVOID *)(v7 + 16), a2);
          if ( v9 == 128 )
          {
            v9 = xxxPollAndWaitForSingleObject(*(PVOID *)(v7 + 16), v16, a2);
            if ( !v16 )
            {
              return v9;
            }
            v10 = PsGetProcessWin32Process((__int64)v16);
            v7 = v10;
            if ( v10 )
            {
              v7 = -(__int64)(*(_QWORD *)v10 != 0LL) & v10;
            }
            if ( !v7 )
            {
              if ( v16 )
              {
                if ( (v15 & 8) != 0 )
                {
                  *((_QWORD *)PtiCurrent() + 48) = v17;
                }
                CLockProcessByPid::_Cleanup(&v13);
              }
              return v9;
            }
          }
          *(_DWORD *)(v7 + 12) &= ~0x20000u;
          for ( j = *(_QWORD *)(v7 + 336); j; j = *(_QWORD *)(j + 712) )
          {
            _InterlockedAnd((volatile signed __int32 *)(j + 536), 0xFFFFBFFF);
          }
          CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v13);
          return v9;
        }
      }
      UserSetLastError(1471);
    }
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v13);
  }
  return 0xFFFFFFFFLL;
}
