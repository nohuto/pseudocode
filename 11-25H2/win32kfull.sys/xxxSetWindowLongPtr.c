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

__int64 __fastcall xxxSetWindowLongPtr(struct tagWND *a1, int a2, __int64 a3, unsigned int a4, int a5)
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
  __int64 v26; // rdi
  __int64 v28; // rsi
  int v29; // edi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  const signed __int16 *v39; // rcx
  unsigned int v40; // edi
  int *v41; // rsi
  __int64 UserSessionState; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // r8
  __int64 *v45; // rcx
  __int64 v46; // rcx
  __int64 *v47; // [rsp+28h] [rbp-90h]
  __int64 v48; // [rsp+30h] [rbp-88h]
  __int64 v49; // [rsp+30h] [rbp-88h]

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v9 = 0;
  if ( !CanSetWindowLong((__int64)a1) )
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
  v47 = (__int64 *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v47 )
  {
    if ( !(_DWORD)v7 )
    {
      v49 = *v47;
      *v47 = v6;
      v26 = v49;
      goto LABEL_28;
    }
    if ( (_DWORD)v7 == 16 )
    {
      v25 = *(_DWORD *)(*(_QWORD *)v21 + 248LL);
      if ( v25 || *(int *)(*(_QWORD *)v21 + 200LL) < 30 )
      {
        v26 = 0LL;
        if ( v25 )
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
        v48 = v47[2];
        v47[2] = v6;
        v26 = v48;
      }
      goto LABEL_28;
    }
    if ( (unsigned int)v7 <= 0x1D )
    {
      v24 = 1415;
      goto LABEL_64;
    }
    goto LABEL_58;
  }
  if ( (int)v7 < 0 )
  {
LABEL_59:
    v26 = xxxSetWindowData(a1, (unsigned int)v7, v6, v5);
    goto LABEL_28;
  }
  v28 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 21056);
  v29 = *(unsigned __int16 *)(*(_QWORD *)v21 + 42LL);
  if ( (int)v7 >= *(unsigned __int16 *)(v28 + 2LL * ((v29 & 0xFFFF2FFF) - 666) + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v31, v30) + 58668) )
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
  v32 = *(_QWORD *)v21;
  v33 = *(_WORD *)(*(_QWORD *)v21 + 42LL) & 0x2FFF;
  if ( v33 <= 0x2A6 )
  {
    if ( v33 == 678 || (v34 = v33 - 673) == 0 || (v35 = v34 - 1) == 0 )
    {
LABEL_42:
      if ( (_DWORD)v7 )
      {
LABEL_39:
        v24 = 1413;
LABEL_64:
        UserSetLastError(v24);
        if ( v9 )
        {
          KeDetachProcess();
        }
        return 0LL;
      }
      if ( *(_DWORD *)(v32 + 248) )
      {
        v37 = **((_QWORD **)a1 + 35);
      }
      else
      {
        v37 = **(_QWORD **)(v32 + 296);
      }
      goto LABEL_46;
    }
LABEL_37:
    v36 = v35 - 1;
    if ( v36 && v36 - 1 >= 2 )
    {
      goto LABEL_39;
    }
    goto LABEL_42;
  }
  v35 = v33 - 679;
  if ( v35 )
  {
    goto LABEL_37;
  }
  if ( (_DWORD)v7 != 8 )
  {
    goto LABEL_39;
  }
  v37 = **(_QWORD **)(v32 + 296);
LABEL_46:
  if ( v37 && *(char *)(*(_QWORD *)v21 + 19LL) >= 0 )
  {
    goto LABEL_39;
  }
LABEL_48:
  v38 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v21 + 248LL) + *(_DWORD *)(*(_QWORD *)v21 + 200LL));
  if ( (unsigned __int64)(unsigned int)v7 + 8 > v38 )
  {
    goto LABEL_39;
  }
  if ( a5 )
  {
    v39 = *(const signed __int16 **)(*((_QWORD *)a1 + 17) + 8LL);
    if ( _bittest16(v39 + 3, 8u) )
    {
      v40 = 0;
      v41 = gDefaultServerClasses;
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v39, v38);
        v39 = *(const signed __int16 **)(*((_QWORD *)a1 + 17) + 8LL);
        v38 = *(unsigned __int16 *)v39;
        if ( (_WORD)v38 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                    + 2LL * (((unsigned int)*v41 >> 3) & 0x1F)
                                    + 868) )
        {
          break;
        }
        ++v40;
        v41 += 12;
        if ( v40 >= 5 )
        {
          goto LABEL_66;
        }
      }
      if ( (int)v7 < gDefaultServerClasses[12 * v40 + 6] )
      {
        if ( (*v41 & 0xF8) == 0xB0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 579);
        }
        v24 = 5;
        goto LABEL_64;
      }
    }
  }
LABEL_66:
  v43 = *((_QWORD *)a1 + 5);
  v44 = *(unsigned int *)(v43 + 248);
  if ( (int)v7 + 8LL <= v44 )
  {
    v46 = *((_QWORD *)a1 + 35);
    v26 = *(_QWORD *)((int)v7 + v46);
    *(_QWORD *)((int)v7 + v46) = a3;
  }
  else
  {
    v45 = (__int64 *)(*(_QWORD *)(v43 + 296) + (int)v7 - (int)v44);
    v26 = *v45;
    *v45 = a3;
  }
LABEL_28:
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v26;
}
