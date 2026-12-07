/*
 * XREFs of ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 * Callers:
 *     NtUserSetWindowWord
 * Callees:
 *     CanSetWindowLong
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall xxxSetWindowWord(struct tagWND *a1, __int64 a2, unsigned __int16 a3)
{
  int v3; // edi
  unsigned __int64 v4; // r15
  char v6; // bl
  __int64 v7; // r8
  int v8; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int128 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 result; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int128 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rsi
  int v32; // edi
  __int64 v33; // rcx
  __int64 v34; // rdx
  bool v35; // sf
  int v36; // ecx
  _DWORD *v37; // rdx
  unsigned __int16 v38; // di
  __int64 v39; // rcx
  unsigned int v40; // edi
  int *v41; // rsi
  __int64 UserSessionState; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // r8
  int v45; // r15d
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int16 v48; // [rsp+20h] [rbp-48h]
  __int64 v49; // [rsp+28h] [rbp-40h]

  v3 = a3;
  v4 = (int)a2;
  v6 = 0;
  if ( !CanSetWindowLong((__int64)a1, a2) )
  {
    goto LABEL_72;
  }
  v7 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v7 + 18) & 1) != 0 )
  {
    if ( v4 >= 8 && (v4 & 0x80000000) != 0LL || v4 > 0x16 && (int)v4 < 30 )
    {
      v8 = 1413;
LABEL_73:
      UserSetLastError(v8);
      return 0LL;
    }
    if ( (*(_WORD *)(v7 + 42) & 0x2FFF) == 0x2A4 )
    {
      if ( v4 + 2 <= *(unsigned int *)(v7 + 248) )
      {
        goto LABEL_54;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4 + 2);
      v10 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v11 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
      if ( v11 == v10 )
      {
        goto LABEL_54;
      }
      v12 = v11 + 296;
      v13 = -(__int128)v11;
      v14 = v12 & *((_QWORD *)&v13 + 1);
      v15 = PsGetCurrentProcessWin32Process(v13);
      v16 = v15;
      if ( v15 )
      {
        v16 = -(__int64)(*(_QWORD *)v15 != 0LL) & v15;
      }
      if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess((v16 + 296) & -(__int64)(v16 != 0), v14, 0LL, -v16) )
      {
        goto LABEL_19;
      }
      v18 = PsGetCurrentProcessWin32Process(v17);
      if ( v18 )
      {
        v18 &= -(__int64)(*(_QWORD *)v18 != 0LL);
      }
      if ( *(int *)(v18 + 12) < 0 )
      {
LABEL_19:
        KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 464LL));
        v6 = 1;
LABEL_54:
        v35 = (v4 & 0x80000000) != 0LL;
LABEL_55:
        if ( !v35
          && (unsigned __int64)(unsigned int)v4 + 2 <= (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL)
                                                                    + *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL)) )
        {
          v39 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
          if ( _bittest16((const signed __int16 *)(v39 + 6), 8u) )
          {
            v40 = 0;
            v41 = gDefaultServerClasses;
            while ( 1 )
            {
              UserSessionState = W32GetUserSessionState(v39);
              v39 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
              if ( *(_WORD *)v39 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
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
            if ( (int)v4 < gDefaultServerClasses[12 * v40 + 6] )
            {
              if ( (*v41 & 0xF8) == 0xB0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 372);
              }
              v36 = 5;
              goto LABEL_43;
            }
          }
LABEL_66:
          v43 = *((_QWORD *)a1 + 5);
          v44 = *(unsigned int *)(v43 + 248);
          if ( v4 + 2 <= v44 )
          {
            v47 = *((_QWORD *)a1 + 35);
            v38 = *(_WORD *)(v4 + v47);
            *(_WORD *)(v4 + v47) = a3;
          }
          else
          {
            v45 = v4 - v44;
            v46 = *(_QWORD *)(v43 + 296);
            v38 = *(_WORD *)(v45 + v46);
            *(_WORD *)(v45 + v46) = a3;
          }
          goto LABEL_69;
        }
LABEL_42:
        v36 = 1413;
LABEL_43:
        UserSetLastError(v36);
        if ( v6 )
        {
          KeDetachProcess();
        }
        return 0LL;
      }
LABEL_72:
      v8 = 5;
      goto LABEL_73;
    }
  }
  if ( (_DWORD)v4 == -21 )
  {
    result = *(unsigned __int16 *)(v7 + 216);
    *(_QWORD *)(v7 + 216) = v3 | ((unsigned __int16)HIWORD(*(_DWORD *)(v7 + 216)) << 16);
    return result;
  }
  if ( (_DWORD)v4 == -16 )
  {
    result = *(unsigned __int16 *)(v7 + 28);
    *(_DWORD *)(v7 + 28) = v3 | *(_DWORD *)(v7 + 28) & 0xFFFF0000;
    return result;
  }
  if ( (v4 & 0x80000000) == 0LL && v4 + 2 > *(unsigned int *)(v7 + 248) )
  {
    v20 = PsGetCurrentProcessWin32Process(v4 + 2);
    v21 = v20;
    if ( v20 )
    {
      v21 = -(__int64)(*(_QWORD *)v20 != 0LL) & v20;
    }
    v22 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
    if ( v22 != v21 )
    {
      v23 = v22 + 296;
      v24 = -(__int128)v22;
      v25 = v23 & *((_QWORD *)&v24 + 1);
      v26 = PsGetCurrentProcessWin32Process(v24);
      v27 = v26;
      if ( v26 )
      {
        v27 = -(__int64)(*(_QWORD *)v26 != 0LL) & v26;
      }
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v27 + 296) & -(__int64)(v27 != 0), v25, 0LL, -v27) )
      {
        v29 = PsGetCurrentProcessWin32Process(v28);
        if ( v29 )
        {
          v29 &= -(__int64)(*(_QWORD *)v29 != 0LL);
        }
        if ( *(int *)(v29 + 12) >= 0 )
        {
          goto LABEL_72;
        }
      }
      KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 464LL));
      v6 = 1;
    }
  }
  v30 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
  if ( (v30 & 0xFFFF2FFF) == 0 )
  {
    goto LABEL_54;
  }
  if ( (v4 & 0x80000000) != 0LL )
  {
    goto LABEL_42;
  }
  v31 = *(_QWORD *)(W32GetUserSessionState(v30) + 21056);
  v32 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
  if ( (int)v4 >= *(unsigned __int16 *)(v31 + 2LL * ((v32 & 0xFFFF2FFF) - 666) + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v33) + 58668) )
  {
    goto LABEL_54;
  }
  v34 = *((_QWORD *)a1 + 5);
  if ( (*(_WORD *)(v34 + 42) & 0x2FFF) != 0x2A1 )
  {
    if ( (*(_WORD *)(v34 + 42) & 0x2FFF) != 0x2A7 )
    {
      goto LABEL_42;
    }
    v35 = (v4 & 0x80000000) != 0LL;
    if ( (_DWORD)v4 )
    {
      goto LABEL_42;
    }
    goto LABEL_55;
  }
  if ( (_DWORD)v4 )
  {
    goto LABEL_42;
  }
  v49 = **(_QWORD **)(v34 + 296);
  if ( v49 && v49 != -1 )
  {
    v37 = (_DWORD *)(v49 + 8);
    if ( v49 + 8 >= MmUserProbeAddress )
    {
      v37 = (_DWORD *)MmUserProbeAddress;
    }
    v48 = *v37;
    *(_DWORD *)(v49 + 8) = a3;
    v38 = v48;
LABEL_69:
    if ( v6 )
    {
      KeDetachProcess();
    }
    return v38;
  }
  if ( v6 )
  {
    KeDetachProcess();
  }
  return 0LL;
}
