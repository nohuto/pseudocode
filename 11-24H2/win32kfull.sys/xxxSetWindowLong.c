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

__int64 __fastcall xxxSetWindowLong(struct tagWND *a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  int v5; // esi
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
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // edi
  __int64 v27; // rsi
  int v28; // edi
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // rcx
  unsigned int v32; // edi
  int *v33; // rsi
  __int64 UserSessionState; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // r8
  unsigned int *v37; // rcx
  __int64 v38; // rcx
  unsigned int v39; // [rsp+24h] [rbp-84h]
  unsigned int v40; // [rsp+24h] [rbp-84h]
  unsigned int *v41; // [rsp+28h] [rbp-80h]

  v5 = a4;
  v6 = (int)a3;
  v7 = (int)a2;
  v9 = 0;
  if ( !CanSetWindowLong((__int64)a1, a2) )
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
  v41 = (unsigned int *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v41 )
  {
    if ( !(_DWORD)v7 )
    {
      v40 = *v41;
      *(_QWORD *)v41 = v6;
      v25 = v40;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v24 = *(_DWORD *)(*(_QWORD *)v21 + 248LL);
      if ( v24 || *(int *)(*(_QWORD *)v21 + 200LL) < 30 )
      {
        v25 = 0;
        if ( v24 )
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
        v39 = v41[4];
        *((_QWORD *)v41 + 2) = v6;
        v25 = v39;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v23 = 1415;
      goto LABEL_55;
    }
    goto LABEL_40;
  }
  if ( (int)v7 < 0 )
  {
LABEL_41:
    if ( (unsigned int)(v7 + 21) <= 9 )
    {
      v30 = 547;
      if ( _bittest(&v30, v7 + 21) )
      {
        v25 = xxxSetWindowData(a1, (unsigned int)v7, (unsigned int)v6, v5);
        goto LABEL_28;
      }
    }
LABEL_38:
    v23 = 1413;
LABEL_55:
    UserSetLastError(v23);
    if ( v9 )
    {
      KeDetachProcess();
    }
    return 0LL;
  }
  v27 = *(_QWORD *)(W32GetUserSessionState(v22) + 21056);
  v28 = *(unsigned __int16 *)(*(_QWORD *)v21 + 42LL);
  if ( (int)v7 >= *(unsigned __int16 *)(v27 + 2LL * ((v28 & 0xFFFF2FFF) - 666) + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v29) + 58668) )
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
  if ( (unsigned __int64)(unsigned int)v7 + 4 > (unsigned int)(*(_DWORD *)(*(_QWORD *)v21 + 248LL)
                                                             + *(_DWORD *)(*(_QWORD *)v21 + 200LL)) )
  {
    goto LABEL_38;
  }
  if ( a5 )
  {
    v31 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16((const signed __int16 *)(v31 + 6), 8u) )
    {
      v32 = 0;
      v33 = gDefaultServerClasses;
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v31);
        v31 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
        if ( *(_WORD *)v31 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                       + 2LL * (((unsigned int)*v33 >> 3) & 0x1F)
                                       + 868) )
        {
          break;
        }
        ++v32;
        v33 += 12;
        if ( v32 >= 5 )
        {
          goto LABEL_57;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v32 + 6] )
      {
        if ( (*v33 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 754);
        }
        v23 = 5;
        goto LABEL_55;
      }
    }
  }
LABEL_57:
  v35 = *((_QWORD *)a1 + 5);
  v36 = *(unsigned int *)(v35 + 248);
  if ( (int)v7 + 4LL <= v36 )
  {
    v38 = *((_QWORD *)a1 + 35);
    v25 = *(_DWORD *)((int)v7 + v38);
    *(_DWORD *)((int)v7 + v38) = a3;
  }
  else
  {
    v37 = (unsigned int *)(*(_QWORD *)(v35 + 296) + (int)v7 - (int)v36);
    v25 = *v37;
    *v37 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v25;
}
