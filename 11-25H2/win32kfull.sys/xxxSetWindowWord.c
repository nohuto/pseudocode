/*
 * XREFs of ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 * Callers:
 *     NtUserSetWindowWord
 * Callees:
 *     CanSetWindowLong
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall xxxSetWindowWord(struct tagWND *a1, int a2, unsigned __int16 a3)
{
  int v3; // edi
  unsigned __int64 v4; // r15
  char v6; // bl
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int128 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 result; // rax
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int128 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rsi
  int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  bool v37; // sf
  int v38; // ecx
  _DWORD *v39; // rdx
  unsigned __int16 v40; // di
  unsigned __int64 v41; // rdx
  const signed __int16 *v42; // rcx
  unsigned int v43; // edi
  int *v44; // rsi
  __int64 UserSessionState; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // r8
  int v48; // r15d
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned __int16 v51; // [rsp+20h] [rbp-48h]
  __int64 v52; // [rsp+28h] [rbp-40h]

  v3 = a3;
  v4 = a2;
  v6 = 0;
  if ( !CanSetWindowLong((__int64)a1) )
  {
    goto LABEL_72;
  }
  v7 = *((_QWORD *)a1 + 5);
  v8 = v4;
  if ( (*(_BYTE *)(v7 + 18) & 1) != 0 )
  {
    if ( v4 >= 8 && (v4 & 0x80000000) != 0LL || v4 > 0x16 && (int)v4 < 30 )
    {
      v9 = 1413;
LABEL_73:
      UserSetLastError(v9);
      return 0LL;
    }
    if ( (*(_WORD *)(v7 + 42) & 0x2FFF) == 0x2A4 )
    {
      if ( v4 + 2 <= *(unsigned int *)(v7 + 248) )
      {
        goto LABEL_54;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4 + 2);
      v11 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v12 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
      if ( v12 == v11 )
      {
        goto LABEL_54;
      }
      v13 = v12 + 296;
      v14 = -(__int128)v12;
      v15 = v13 & *((_QWORD *)&v14 + 1);
      v16 = PsGetCurrentProcessWin32Process(v14);
      v17 = v16;
      if ( v16 )
      {
        v17 = -(__int64)(*(_QWORD *)v16 != 0LL) & v16;
      }
      if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess((v17 + 296) & -(__int64)(v17 != 0), v15, 0LL, -v17) )
      {
        goto LABEL_19;
      }
      v19 = PsGetCurrentProcessWin32Process(v18);
      if ( v19 )
      {
        v19 &= -(__int64)(*(_QWORD *)v19 != 0LL);
      }
      if ( *(int *)(v19 + 12) < 0 )
      {
LABEL_19:
        KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 464LL));
        v6 = 1;
LABEL_54:
        v37 = (v4 & 0x80000000) != 0LL;
LABEL_55:
        if ( !v37 )
        {
          v41 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) + *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL));
          if ( (unsigned __int64)(unsigned int)v4 + 2 <= v41 )
          {
            v42 = *(const signed __int16 **)(*((_QWORD *)a1 + 17) + 8LL);
            if ( _bittest16(v42 + 3, 8u) )
            {
              v43 = 0;
              v44 = gDefaultServerClasses;
              while ( 1 )
              {
                UserSessionState = W32GetUserSessionState(v42, v41);
                v42 = *(const signed __int16 **)(*((_QWORD *)a1 + 17) + 8LL);
                v41 = *(unsigned __int16 *)v42;
                if ( (_WORD)v41 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                            + 2LL * (((unsigned int)*v44 >> 3) & 0x1F)
                                            + 868) )
                {
                  break;
                }
                ++v43;
                v44 += 12;
                if ( v43 >= 5 )
                {
                  goto LABEL_66;
                }
              }
              if ( (int)v4 < gDefaultServerClasses[12 * v43 + 6] )
              {
                if ( (*v44 & 0xF8) == 0xB0 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 372);
                }
                v38 = 5;
                goto LABEL_43;
              }
            }
LABEL_66:
            v46 = *((_QWORD *)a1 + 5);
            v47 = *(unsigned int *)(v46 + 248);
            if ( v4 + 2 <= v47 )
            {
              v50 = *((_QWORD *)a1 + 35);
              v40 = *(_WORD *)(v4 + v50);
              *(_WORD *)(v4 + v50) = a3;
            }
            else
            {
              v48 = v4 - v47;
              v49 = *(_QWORD *)(v46 + 296);
              v40 = *(_WORD *)(v48 + v49);
              *(_WORD *)(v48 + v49) = a3;
            }
            goto LABEL_69;
          }
        }
LABEL_42:
        v38 = 1413;
LABEL_43:
        UserSetLastError(v38);
        if ( v6 )
        {
          KeDetachProcess();
        }
        return 0LL;
      }
LABEL_72:
      v9 = 5;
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
    v21 = PsGetCurrentProcessWin32Process(v4 + 2);
    v22 = v21;
    if ( v21 )
    {
      v8 = -(__int64)(*(_QWORD *)v21 != 0LL);
      v22 = v8 & v21;
    }
    v23 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
    if ( v23 != v22 )
    {
      v24 = v23 + 296;
      v25 = -(__int128)v23;
      v26 = v24 & *((_QWORD *)&v25 + 1);
      v27 = PsGetCurrentProcessWin32Process(v25);
      v28 = v27;
      if ( v27 )
      {
        v28 = -(__int64)(*(_QWORD *)v27 != 0LL) & v27;
      }
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v28 + 296) & -(__int64)(v28 != 0), v26, 0LL, -v28) )
      {
        v30 = PsGetCurrentProcessWin32Process(v29);
        if ( v30 )
        {
          v30 &= -(__int64)(*(_QWORD *)v30 != 0LL);
        }
        if ( *(int *)(v30 + 12) >= 0 )
        {
          goto LABEL_72;
        }
      }
      KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 464LL));
      v6 = 1;
    }
  }
  v31 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
  if ( (v31 & 0xFFFF2FFF) == 0 )
  {
    goto LABEL_54;
  }
  if ( (v4 & 0x80000000) != 0LL )
  {
    goto LABEL_42;
  }
  v32 = *(_QWORD *)(W32GetUserSessionState(v31, v8) + 21056);
  v33 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
  if ( (int)v4 >= *(unsigned __int16 *)(v32 + 2LL * ((v33 & 0xFFFF2FFF) - 666) + 328)
                - *(unsigned __int16 *)(W32GetUserSessionState(v35, v34) + 58668) )
  {
    goto LABEL_54;
  }
  v36 = *((_QWORD *)a1 + 5);
  if ( (*(_WORD *)(v36 + 42) & 0x2FFF) != 0x2A1 )
  {
    if ( (*(_WORD *)(v36 + 42) & 0x2FFF) != 0x2A7 )
    {
      goto LABEL_42;
    }
    v37 = (v4 & 0x80000000) != 0LL;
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
  v52 = **(_QWORD **)(v36 + 296);
  if ( v52 && v52 != -1 )
  {
    v39 = (_DWORD *)(v52 + 8);
    if ( v52 + 8 >= MmUserProbeAddress )
    {
      v39 = (_DWORD *)MmUserProbeAddress;
    }
    v51 = *v39;
    *(_DWORD *)(v52 + 8) = a3;
    v40 = v51;
LABEL_69:
    if ( v6 )
    {
      KeDetachProcess();
    }
    return v40;
  }
  if ( v6 )
  {
    KeDetachProcess();
  }
  return 0LL;
}
