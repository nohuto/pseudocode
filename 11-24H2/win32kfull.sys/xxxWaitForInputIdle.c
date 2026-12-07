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

__int64 __fastcall xxxWaitForInputIdle(HANDLE a1, __int64 a2)
{
  unsigned int v2; // r14d
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 ProcessWin32Process; // rax
  __int64 v8; // rbx
  __int64 i; // rax
  __int64 v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 j; // rax
  PVOID v17; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+38h] [rbp-48h]
  char v19; // [rsp+44h] [rbp-3Ch]
  void *v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+60h] [rbp-20h]

  v2 = a2;
  v4 = PtiCurrent((__int64)a1, a2);
  if ( PsGetThreadProcessId(*(PETHREAD *)v4) != a1 || v4 != *(struct tagTHREADINFO **)(*((_QWORD *)v4 + 58) + 344LL) )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)&v17, (__int64)a1, 4096, v5, 13);
    if ( v18 >= 0 )
    {
      if ( v20 )
      {
        ProcessWin32Process = PsGetProcessWin32Process((__int64)v20);
        v8 = ProcessWin32Process;
        if ( ProcessWin32Process )
        {
          v8 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
        }
        if ( v8 && (*(_DWORD *)(v8 + 12) & 0x21) == 0x20 )
        {
          *(_DWORD *)(v8 + 12) |= 0x20000u;
          for ( i = *(_QWORD *)(v8 + 336); i; i = *(_QWORD *)(i + 712) )
          {
            _InterlockedOr((volatile signed __int32 *)(i + 536), 0x4000u);
          }
          v11 = WaitOnPseudoEvent((PVOID *)(v8 + 16), v2);
          if ( v11 == 128 )
          {
            v11 = xxxPollAndWaitForSingleObject(*(PVOID *)(v8 + 16), (__int64)v20, v2);
            if ( !v20 )
            {
              return v11;
            }
            v12 = PsGetProcessWin32Process((__int64)v20);
            v8 = v12;
            if ( v12 )
            {
              v13 = -(__int64)(*(_QWORD *)v12 != 0LL);
              v8 = v13 & v12;
            }
            if ( !v8 )
            {
              if ( v20 )
              {
                if ( (v19 & 8) != 0 )
                {
                  v14 = PtiCurrent(v13, v10);
                  *((_QWORD *)v14 + 48) = v21;
                }
                CLockProcessByPid::_Cleanup(&v17);
              }
              return v11;
            }
          }
          *(_DWORD *)(v8 + 12) &= ~0x20000u;
          for ( j = *(_QWORD *)(v8 + 336); j; j = *(_QWORD *)(j + 712) )
          {
            _InterlockedAnd((volatile signed __int32 *)(j + 536), 0xFFFFBFFF);
          }
          CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v17, v10);
          return v11;
        }
      }
      UserSetLastError(1471);
    }
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v17, v6);
  }
  return 0xFFFFFFFFLL;
}
