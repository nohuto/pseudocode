/*
 * XREFs of ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 * Callers:
 *     NtUserSetWindowLongPtr
 *     xxxCsDdeInitialize
 * Callees:
 *     CanSetWindowLong
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     safe_cast_wf_to_PDIALOG
 *     UserSetLastError
 *     xxxSetWindowData
 */

__int64 __fastcall xxxSetWindowLongPtr(struct tagWND *a1, __int64 a2, __int64 a3, int a4, int a5)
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
  __int64 v25; // rdi
  __int64 v27; // rsi
  int v28; // edi
  __int64 v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned int v37; // edi
  int *v38; // rsi
  __int64 UserSessionState; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // r8
  __int64 *v42; // rcx
  __int64 v43; // rcx
  __int64 *v44; // [rsp+28h] [rbp-90h]
  __int64 v45; // [rsp+30h] [rbp-88h]
  __int64 v46; // [rsp+30h] [rbp-88h]

  v5 = a4;
  v6 = a3;
  v7 = (int)a2;
  v9 = 0;
  if ( !CanSetWindowLong((__int64)a1, a2) )
  {
    goto LABEL_69;
  }
  if ( (int)v7 >= 0 )
  {
    v10 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL);
    if ( v7 + 8 > v10 )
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
LABEL_69:
        UserSetLastError(5);
        return 0LL;
      }
    }
  }
LABEL_14:
  v21 = (char *)a1 + 40;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0 )
  {
    goto LABEL_58;
  }
  v44 = (__int64 *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v44 )
  {
    if ( !(_DWORD)v7 )
    {
      v46 = *v44;
      *v44 = v6;
      v25 = v46;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v24 = *(_DWORD *)(*(_QWORD *)v21 + 248LL);
      if ( v24 || *(int *)(*(_QWORD *)v21 + 200LL) < 30 )
      {
        v25 = 0LL;
        if ( v24 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 475);
        }
        if ( *(int *)(*(_QWORD *)v21 + 200LL) < 30 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 476);
        }
      }
      else
      {
        v45 = v44[2];
        v44[2] = v6;
        v25 = v45;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v23 = 1415;
      goto LABEL_64;
    }
    goto LABEL_58;
  }
  if ( (int)v7 < 0 )
  {
LABEL_59:
    v25 = xxxSetWindowData(a1, (unsigned int)v7, v6, v5);
    goto LABEL_28;
  }
  v27 = *(_QWORD *)(W32GetUserSessionState(v22) + 21056);
  v28 = *(unsigned __int16 *)(*(_QWORD *)v21 + 42LL);
  if ( (int)v7 >= *(unsigned __int16 *)(v27 + 2LL * ((v28 & 0xFFFF2FFF) - 666) + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v29) + 58668) )
  {
    v6 = a3;
    v5 = a4;
LABEL_58:
    if ( (int)v7 < 0 )
    {
      goto LABEL_59;
    }
    goto LABEL_48;
  }
  v30 = *(_QWORD *)v21;
  v31 = *(_WORD *)(*(_QWORD *)v21 + 42LL) & 0x2FFF;
  if ( v31 <= 0x2A6 )
  {
    if ( v31 == 678 || (v32 = v31 - 673) == 0 || (v33 = v32 - 1) == 0 )
    {
LABEL_42:
      if ( (_DWORD)v7 )
      {
LABEL_39:
        v23 = 1413;
LABEL_64:
        UserSetLastError(v23);
        if ( v9 )
        {
          KeDetachProcess();
        }
        return 0LL;
      }
      if ( *(_DWORD *)(v30 + 248) )
      {
        v35 = **((_QWORD **)a1 + 35);
      }
      else
      {
        v35 = **(_QWORD **)(v30 + 296);
      }
      goto LABEL_46;
    }
LABEL_37:
    v34 = v33 - 1;
    if ( v34 && v34 - 1 >= 2 )
    {
      goto LABEL_39;
    }
    goto LABEL_42;
  }
  v33 = v31 - 679;
  if ( v33 )
  {
    goto LABEL_37;
  }
  if ( (_DWORD)v7 != 8 )
  {
    goto LABEL_39;
  }
  v35 = **(_QWORD **)(v30 + 296);
LABEL_46:
  if ( v35 && *(char *)(*(_QWORD *)v21 + 19LL) >= 0 )
  {
    goto LABEL_39;
  }
LABEL_48:
  if ( (unsigned __int64)(unsigned int)v7 + 8 > (unsigned int)(*(_DWORD *)(*(_QWORD *)v21 + 248LL)
                                                             + *(_DWORD *)(*(_QWORD *)v21 + 200LL)) )
  {
    goto LABEL_39;
  }
  if ( a5 )
  {
    v36 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16((const signed __int16 *)(v36 + 6), 8u) )
    {
      v37 = 0;
      v38 = gDefaultServerClasses;
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v36);
        v36 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
        if ( *(_WORD *)v36 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                       + 2LL * (((unsigned int)*v38 >> 3) & 0x1F)
                                       + 868) )
        {
          break;
        }
        ++v37;
        v38 += 12;
        if ( v37 >= 5 )
        {
          goto LABEL_66;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v37 + 6] )
      {
        if ( (*v38 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 579);
        }
        v23 = 5;
        goto LABEL_64;
      }
    }
  }
LABEL_66:
  v40 = *((_QWORD *)a1 + 5);
  v41 = *(unsigned int *)(v40 + 248);
  if ( (int)v7 + 8LL <= v41 )
  {
    v43 = *((_QWORD *)a1 + 35);
    v25 = *(_QWORD *)((int)v7 + v43);
    *(_QWORD *)((int)v7 + v43) = a3;
  }
  else
  {
    v42 = (__int64 *)(*(_QWORD *)(v40 + 296) + (int)v7 - (int)v41);
    v25 = *v42;
    *v42 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v25;
}
