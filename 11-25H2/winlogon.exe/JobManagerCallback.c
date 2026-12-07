/*
 * XREFs of ?JobManagerCallback@@YAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z
 *     ?JobManagerpLock@@YAKXZ
 *     ?JobManagerpUnlock@@YAKXZ
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_ql
 */

void __fastcall JobManagerCallback(PVOID a1, unsigned __int8 a2)
{
  int v4; // r14d
  __int64 v5; // r8
  ULONG dwMilliseconds; // edi
  HANDLE NextProcessFromJob; // rbp
  DWORD LastError; // eax
  DWORD v9; // eax
  struct _WINLOGON_JOB *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = (struct _WINLOGON_JOB *)a1;
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, a2);
  }
  JobManagerpLock();
  if ( !JobManagerIsStarted || !*((_DWORD *)a1 + 13) )
  {
    JobManagerpUnlock();
    return;
  }
  if ( a2 )
  {
    goto LABEL_28;
  }
  dwMilliseconds = *((_DWORD *)a1 + 14);
  if ( dwMilliseconds != -1 )
  {
    dwMilliseconds -= GetTickCount();
  }
  if ( !dwMilliseconds )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
        *((_QWORD *)a1 + 3));
      goto LABEL_43;
    }
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, v5, *((_QWORD *)a1 + 3), dwMilliseconds);
  }
  NextProcessFromJob = GetNextProcessFromJob(*((HANDLE *)a1 + 3));
  if ( !NextProcessFromJob )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
        *((_QWORD *)a1 + 3));
    }
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
      *((_QWORD *)a1 + 3));
  }
  UnregisterWaitEx(*((HANDLE *)a1 + 5), 0LL);
  *((_QWORD *)a1 + 5) = 0LL;
  CloseHandle(*((HANDLE *)a1 + 4));
  *((_QWORD *)a1 + 4) = NextProcessFromJob;
  if ( dwMilliseconds != -1 )
  {
    *((_DWORD *)a1 + 14) = dwMilliseconds + GetTickCount();
  }
  if ( RegisterWaitForSingleObject((PHANDLE)a1 + 5, NextProcessFromJob, JobManagerCallback, a1, dwMilliseconds, 8u) )
  {
    v4 = 0;
    goto LABEL_28;
  }
  LastError = GetLastError();
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
LABEL_28:
    JobManagerpUnlock();
    if ( !v4 )
    {
      return;
    }
    goto LABEL_29;
  }
  WPP_SF_d(
    *((_QWORD *)WPP_GLOBAL_Control + 2),
    0x17u,
    (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
    LastError);
LABEL_43:
  JobManagerpUnlock();
LABEL_29:
  if ( !(unsigned int)TerminateJob((struct _WINLOGON_JOB *)a1, 0x42Bu) )
  {
    v9 = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
        v9);
    }
  }
  DeletepJob(&v10, 1);
}
