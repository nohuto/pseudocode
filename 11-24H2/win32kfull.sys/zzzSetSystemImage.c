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
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // ecx
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int128 v20; // xmm4
  __int128 v21; // xmm5
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 i; // rax
  struct tagCURSOR *v27; // rbx
  struct tagTHREADINFO *v28; // rax
  __int64 v29; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // edi
  __int64 v35; // r14
  __int64 v36; // r15
  struct tagTHREADINFO *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct tagTHREADINFO *v41; // rax
  __int64 v42; // rdx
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
            UserSessionState = W32GetUserSessionState(a1);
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
            v12 = W32GetUserSessionState(v11);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v12 + 19840) + 464LL));
          }
          if ( *((_QWORD *)v5 + 12) )
          {
            GreDecQuotaCount(*((_QWORD *)v5 + 3));
            v14 = W32GetUserSessionState(v13);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v14 + 19840) + 464LL));
          }
          if ( *((_QWORD *)v5 + 16) )
          {
            GreDecQuotaCount(*((_QWORD *)v5 + 3));
            v16 = W32GetUserSessionState(v15);
            GreIncQuotaCount(*(_QWORD *)(*(_QWORD *)(v16 + 19840) + 464LL));
          }
        }
      }
      else
      {
        v10 = W32GetUserSessionState(a1);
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
  v17 = *((_DWORD *)a1 + 37);
  v18 = *(_OWORD *)((char *)a1 + 84);
  v19 = *(_OWORD *)((char *)a1 + 100);
  v20 = *(_OWORD *)((char *)a1 + 116);
  v21 = *(_OWORD *)((char *)a1 + 132);
  *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a2 + 84);
  *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a2 + 100);
  *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a2 + 116);
  *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a2 + 132);
  *((_DWORD *)a1 + 37) = *((_DWORD *)a2 + 37);
  *(_OWORD *)((char *)a2 + 84) = v18;
  *(_OWORD *)((char *)a2 + 100) = v19;
  *(_OWORD *)((char *)a2 + 116) = v20;
  *(_OWORD *)((char *)a2 + 132) = v21;
  *((_DWORD *)a2 + 37) = v17;
  v22 = *((unsigned int *)a1 + 20);
  *((_DWORD *)a1 + 20) = v22 ^ (*((_DWORD *)a2 + 20) ^ *((_DWORD *)a1 + 20)) & 8;
  *((_DWORD *)a2 + 20) ^= ((unsigned __int8)v22 ^ (unsigned __int8)*((_DWORD *)a2 + 20)) & 8;
  v23 = *((_DWORD *)a2 + 19);
  *((_DWORD *)a2 + 19) = *((_DWORD *)a1 + 19);
  *((_DWORD *)a1 + 19) = v23;
  v24 = *((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = *((_QWORD *)a2 + 5);
  v25 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 5) = v24;
  while ( v25 )
  {
    *(_QWORD *)(v25 + 48) = a2;
    v25 = *(_QWORD *)(v25 + 40);
  }
  for ( i = *((_QWORD *)a1 + 6); i; i = *(_QWORD *)(i + 40) )
  {
    *(_QWORD *)(i + 48) = a1;
  }
  if ( v4 )
  {
    v27 = a1;
    do
    {
      if ( v27 == a1 )
      {
        if ( (*((_DWORD *)a1 + 20) & 8) == 0 )
        {
          if ( *((_QWORD *)v27 + 11) )
          {
            v31 = W32GetUserSessionState(v24);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v31 + 19840) + 464LL));
            GreIncQuotaCount(*((_QWORD *)v27 + 3));
          }
          if ( *((_QWORD *)v27 + 12) )
          {
            v32 = W32GetUserSessionState(v24);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v32 + 19840) + 464LL));
            GreIncQuotaCount(*((_QWORD *)v27 + 3));
          }
          if ( *((_QWORD *)v27 + 16) )
          {
            v33 = W32GetUserSessionState(v24);
            GreDecQuotaCount(*(_QWORD *)(*(_QWORD *)(v33 + 19840) + 464LL));
            GreIncQuotaCount(*((_QWORD *)v27 + 3));
          }
        }
      }
      else
      {
        v28 = PtiCurrent(v24, v22);
        HMChangeOwnerProcess((__int64)v27, (__int64)v28);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v29);
        if ( CurrentProcessWin32Process )
        {
          v24 = -*(_QWORD *)CurrentProcessWin32Process;
          v22 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          CurrentProcessWin32Process &= v22;
        }
        *((_QWORD *)v27 + 3) = CurrentProcessWin32Process;
      }
      if ( (*((_DWORD *)v27 + 20) & 8) != 0 )
      {
        v34 = 0;
        if ( *((int *)v27 + 22) > 0 )
        {
          v35 = 0LL;
          do
          {
            v36 = *(_QWORD *)(v35 + *((_QWORD *)v27 + 12));
            v37 = PtiCurrent(v24, v22);
            HMChangeOwnerProcess(v36, (__int64)v37);
            if ( (unsigned int)Feature_3554301243__private_IsEnabledDeviceUsageNoInline() )
            {
              v38 = PsGetCurrentProcessWin32Process(v24);
              if ( v38 )
              {
                v24 = -*(_QWORD *)v38;
                v22 = -(__int64)(*(_QWORD *)v38 != 0LL);
                v38 &= v22;
              }
            }
            else
            {
              v38 = *((_QWORD *)v27 + 3);
            }
            ++v34;
            *(_QWORD *)(v36 + 24) = v38;
            v35 += 8LL;
          }
          while ( v34 < *((_DWORD *)v27 + 22) );
        }
      }
      v27 = (struct tagCURSOR *)*((_QWORD *)v27 + 5);
    }
    while ( v27 );
    if ( (unsigned int)Feature_2123529529__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = PtiCurrent(v40, v39);
      Win32HM_LockIntoThread<0>((__int64)v41, (__int64)a1, BugCheckParameter3);
      zzzFixupGlobalCursorWhenChanged(a1);
      _DestroyCursor(a1, 2u);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v42);
    }
    else
    {
      zzzFixupGlobalCursorWhenChanged(a1);
      _DestroyCursor(a1, 2u);
    }
  }
  zzzFixupGlobalCursorWhenChanged(a2);
}
