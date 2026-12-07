/*
 * XREFs of xxxSetWindowLong
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserSetWindowLong
 * Callees:
 *     CanSetWindowLong
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     safe_cast_wf_to_PDIALOG
 *     UserSetLastError
 *     xxxSetWindowData
 */

__int64 __fastcall xxxSetWindowLong(struct tagWND *a1, int a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // r15
  char v9; // bl
  unsigned __int64 v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int128 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  char *v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // edi
  __int64 v28; // rsi
  int v29; // edi
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // ecx
  unsigned __int64 v33; // rdx
  const signed __int16 *v34; // rcx
  unsigned int v35; // edi
  int *v36; // rsi
  __int64 UserSessionState; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // r8
  unsigned int *v40; // rcx
  __int64 v41; // rcx
  unsigned int v42; // [rsp+24h] [rbp-84h]
  unsigned int v43; // [rsp+24h] [rbp-84h]
  unsigned int *v44; // [rsp+28h] [rbp-80h]

  v5 = a4;
  v6 = (int)a3;
  v7 = a2;
  v9 = 0;
  if ( !CanSetWindowLong((__int64)a1) )
  {
    goto LABEL_60;
  }
  if ( (int)v7 >= 0 )
  {
    v10 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL);
    if ( v7 + 4 > v10 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      v12 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v13 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
      if ( v13 != v12 )
      {
        v14 = v13 + 296;
        v15 = -(__int128)v13;
        v16 = v14 & *((_QWORD *)&v15 + 1);
        v17 = PsGetCurrentProcessWin32Process(v15);
        v18 = v17;
        if ( v17 )
        {
          v18 = -(__int64)(*(_QWORD *)v17 != 0LL) & v17;
        }
        if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess((v18 + 296) & -(__int64)(v18 != 0), v16, 0LL, -v18, 0) )
        {
          goto LABEL_13;
        }
        v20 = PsGetCurrentProcessWin32Process(v19);
        if ( v20 )
        {
          v20 &= -(__int64)(*(_QWORD *)v20 != 0LL);
        }
        if ( *(int *)(v20 + 12) < 0 )
        {
LABEL_13:
          KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 464LL));
          v9 = 1;
          goto LABEL_14;
        }
LABEL_60:
        UserSetLastError(5);
        return 0LL;
      }
    }
  }
LABEL_14:
  v21 = (char *)a1 + 40;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0 )
  {
    goto LABEL_40;
  }
  v44 = (unsigned int *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v44 )
  {
    if ( !(_DWORD)v7 )
    {
      v43 = *v44;
      *(_QWORD *)v44 = v6;
      v26 = v43;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v25 = *(_DWORD *)(*(_QWORD *)v21 + 248LL);
      if ( v25 || *(int *)(*(_QWORD *)v21 + 200LL) < 30 )
      {
        v26 = 0;
        if ( v25 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 675);
        }
        if ( *(int *)(*(_QWORD *)v21 + 200LL) < 30 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 676);
        }
      }
      else
      {
        v42 = v44[4];
        *((_QWORD *)v44 + 2) = v6;
        v26 = v42;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v24 = 1415;
      goto LABEL_55;
    }
    goto LABEL_40;
  }
  if ( (int)v7 < 0 )
  {
LABEL_41:
    if ( (unsigned int)(v7 + 21) <= 9 )
    {
      v32 = 547;
      if ( _bittest(&v32, v7 + 21) )
      {
        v26 = xxxSetWindowData(a1, (unsigned int)v7, (unsigned int)v6, v5);
        goto LABEL_28;
      }
    }
LABEL_38:
    v24 = 1413;
LABEL_55:
    UserSetLastError(v24);
    if ( v9 )
    {
      KeDetachProcess();
    }
    return 0LL;
  }
  v28 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 21056);
  v29 = *(unsigned __int16 *)(*(_QWORD *)v21 + 42LL);
  if ( (int)v7 >= *(unsigned __int16 *)(v28 + 2LL * ((v29 & 0xFFFF2FFF) - 666) + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v31, v30) + 58668) )
  {
    LODWORD(v6) = a3;
    v5 = a4;
LABEL_40:
    if ( (int)v7 < 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_44;
  }
  if ( (*(_WORD *)(*(_QWORD *)v21 + 42LL) & 0x2FFF) != 0x2A7
    || (_DWORD)v7 && ((_DWORD)v7 != 8 || **(_DWORD **)(*(_QWORD *)v21 + 296LL) && *(char *)(*(_QWORD *)v21 + 19LL) >= 0) )
  {
    goto LABEL_38;
  }
LABEL_44:
  v33 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v21 + 248LL) + *(_DWORD *)(*(_QWORD *)v21 + 200LL));
  if ( (unsigned __int64)(unsigned int)v7 + 4 > v33 )
  {
    goto LABEL_38;
  }
  if ( a5 )
  {
    v34 = *(const signed __int16 **)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16(v34 + 3, 8u) )
    {
      v35 = 0;
      v36 = gDefaultServerClasses;
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v34, v33);
        v34 = *(const signed __int16 **)(*((_QWORD *)a1 + 17) + 8LL);
        v33 = *(unsigned __int16 *)v34;
        if ( (_WORD)v33 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                    + 2LL * (((unsigned int)*v36 >> 3) & 0x1F)
                                    + 868) )
        {
          break;
        }
        ++v35;
        v36 += 12;
        if ( v35 >= 5 )
        {
          goto LABEL_57;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v35 + 6] )
      {
        if ( (*v36 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 754);
        }
        v24 = 5;
        goto LABEL_55;
      }
    }
  }
LABEL_57:
  v38 = *((_QWORD *)a1 + 5);
  v39 = *(unsigned int *)(v38 + 248);
  if ( (int)v7 + 4LL <= v39 )
  {
    v41 = *((_QWORD *)a1 + 35);
    v26 = *(_DWORD *)((int)v7 + v41);
    *(_DWORD *)((int)v7 + v41) = a3;
  }
  else
  {
    v40 = (unsigned int *)(*(_QWORD *)(v38 + 296) + (int)v7 - (int)v39);
    v26 = *v40;
    *v40 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v26;
}
