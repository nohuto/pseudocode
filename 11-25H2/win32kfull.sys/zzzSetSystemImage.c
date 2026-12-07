/*
 * XREFs of ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 * Callers:
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 *     Feature_2123529529__private_IsEnabledDeviceUsageNoInline
 *     Feature_3554301243__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall zzzSetSystemImage(struct tagCURSOR *a1, struct tagCURSOR *a2)
{
  char v4; // r12
  struct tagCURSOR *v5; // rdi
  int v6; // r15d
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm4
  __int128 v24; // xmm5
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 i; // rax
  struct tagCURSOR *v30; // rbx
  struct tagTHREADINFO *v31; // rax
  __int64 v32; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // edi
  __int64 v38; // r14
  __int64 v39; // r15
  struct tagTHREADINFO *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  struct tagTHREADINFO *v43; // rax
  __int64 v44; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)a1 + 3) )
  {
    v4 = 1;
    v5 = a1;
    do
    {
      if ( (*((_DWORD *)v5 + 20) & 8) != 0 )
      {
        v6 = 0;
        if ( *((int *)v5 + 22) > 0 )
        {
          v7 = 0LL;
          do
          {
            v8 = *(_QWORD *)(v7 + *((_QWORD *)v5 + 12));
            UserSessionState = W32GetUserSessionState(a1, a2);
            HMChangeOwnerProcess(v8, *(_QWORD *)(UserSessionState + 19840));
            *(_QWORD *)(v8 + 24) = 0LL;
            v7 += 8LL;
            ++v6;
          }
          while ( v6 < *((_DWORD *)v5 + 22) );
        }
      }
      if ( v5 == a1 )
      {
        if ( (*((_DWORD *)a1 + 20) & 8) == 0 )
        {
          if ( *((_QWORD *)v5 + 11) )
          {
            GreDecQuotaCount(*((_QWORD *)v5 + 3));
            v13 = W32GetUserSessionState(v12, v11);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v13 + 19840) + 464LL));
          }
          if ( *((_QWORD *)v5 + 12) )
          {
            GreDecQuotaCount(*((_QWORD *)v5 + 3));
            v16 = W32GetUserSessionState(v15, v14);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v16 + 19840) + 464LL));
          }
          if ( *((_QWORD *)v5 + 16) )
          {
            GreDecQuotaCount(*((_QWORD *)v5 + 3));
            v19 = W32GetUserSessionState(v18, v17);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v19 + 19840) + 464LL));
          }
        }
      }
      else
      {
        v10 = W32GetUserSessionState(a1, a2);
        HMChangeOwnerProcess((__int64)v5, *(_QWORD *)(v10 + 19840));
        *((_QWORD *)v5 + 3) = 0LL;
      }
      v5 = (struct tagCURSOR *)*((_QWORD *)v5 + 5);
    }
    while ( v5 );
  }
  else
  {
    v4 = 0;
  }
  v20 = *((_DWORD *)a1 + 37);
  v21 = *(_OWORD *)((char *)a1 + 84);
  v22 = *(_OWORD *)((char *)a1 + 100);
  v23 = *(_OWORD *)((char *)a1 + 116);
  v24 = *(_OWORD *)((char *)a1 + 132);
  *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a2 + 84);
  *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a2 + 100);
  *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a2 + 116);
  *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a2 + 132);
  *((_DWORD *)a1 + 37) = *((_DWORD *)a2 + 37);
  *(_OWORD *)((char *)a2 + 84) = v21;
  *(_OWORD *)((char *)a2 + 100) = v22;
  *(_OWORD *)((char *)a2 + 116) = v23;
  *(_OWORD *)((char *)a2 + 132) = v24;
  *((_DWORD *)a2 + 37) = v20;
  v25 = *((unsigned int *)a1 + 20);
  *((_DWORD *)a1 + 20) = v25 ^ (*((_DWORD *)a2 + 20) ^ *((_DWORD *)a1 + 20)) & 8;
  *((_DWORD *)a2 + 20) ^= ((unsigned __int8)v25 ^ (unsigned __int8)*((_DWORD *)a2 + 20)) & 8;
  v26 = *((_DWORD *)a2 + 19);
  *((_DWORD *)a2 + 19) = *((_DWORD *)a1 + 19);
  *((_DWORD *)a1 + 19) = v26;
  v27 = *((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
  v28 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 5) = v27;
  while ( v28 )
  {
    *(_QWORD *)(v28 + 48) = a2;
    v28 = *(_QWORD *)(v28 + 40);
  }
  for ( i = *((_QWORD *)a1 + 6); i; i = *(_QWORD *)(i + 40) )
  {
    *(_QWORD *)(i + 48) = a1;
  }
  if ( v4 )
  {
    v30 = a1;
    do
    {
      if ( v30 == a1 )
      {
        if ( (*((_DWORD *)a1 + 20) & 8) == 0 )
        {
          if ( *((_QWORD *)v30 + 11) )
          {
            v34 = W32GetUserSessionState(v27, v25);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v34 + 19840) + 464LL));
            GreIncQuotaCount(*((_QWORD *)v30 + 3));
          }
          if ( *((_QWORD *)v30 + 12) )
          {
            v35 = W32GetUserSessionState(v27, v25);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v35 + 19840) + 464LL));
            GreIncQuotaCount(*((_QWORD *)v30 + 3));
          }
          if ( *((_QWORD *)v30 + 16) )
          {
            v36 = W32GetUserSessionState(v27, v25);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v36 + 19840) + 464LL));
            GreIncQuotaCount(*((_QWORD *)v30 + 3));
          }
        }
      }
      else
      {
        v31 = PtiCurrent();
        HMChangeOwnerProcess((__int64)v30, (__int64)v31);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v32);
        if ( CurrentProcessWin32Process )
        {
          v27 = -*(_QWORD *)CurrentProcessWin32Process;
          v25 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v25;
        }
        *((_QWORD *)v30 + 3) = CurrentProcessWin32Process;
      }
      if ( (*((_DWORD *)v30 + 20) & 8) != 0 )
      {
        v37 = 0;
        if ( *((int *)v30 + 22) > 0 )
        {
          v38 = 0LL;
          do
          {
            v39 = *(_QWORD *)(v38 + *((_QWORD *)v30 + 12));
            v40 = PtiCurrent();
            HMChangeOwnerProcess(v39, (__int64)v40);
            if ( (unsigned int)Feature_3554301243__private_IsEnabledDeviceUsageNoInline() )
            {
              v41 = PsGetCurrentProcessWin32Process(v27);
              if ( v41 )
              {
                v27 = -*(_QWORD *)v41;
                v25 = -(__int64)(*(_QWORD *)v41 != 0LL);
                v41 &= v25;
              }
            }
            else
            {
              v41 = *((_QWORD *)v30 + 3);
            }
            ++v37;
            *(_QWORD *)(v39 + 24) = v41;
            v38 += 8LL;
          }
          while ( v37 < *((_DWORD *)v30 + 22) );
        }
      }
      v30 = (struct tagCURSOR *)*((_QWORD *)v30 + 5);
    }
    while ( v30 );
    if ( (unsigned int)Feature_2123529529__private_IsEnabledDeviceUsageNoInline() )
    {
      v43 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v43, (__int64)a1, BugCheckParameter3);
      zzzFixupGlobalCursorWhenChanged(a1, v44);
      _DestroyCursor(a1, 2LL);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    }
    else
    {
      zzzFixupGlobalCursorWhenChanged(a1, v42);
      _DestroyCursor(a1, 2LL);
    }
  }
  zzzFixupGlobalCursorWhenChanged(a2, v25);
}
