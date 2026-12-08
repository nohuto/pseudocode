/*
 * XREFs of SmpExecPgm
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmLogFailureInt
 *     SmpDereferenceKnownSubSys
 *     SmpGetProcessMuSessionId
 *     SmpLogFailure
 *     SmpSbCreateSession
 *     SmpSetCoreProcessIds
 *     SmpUnlockKnownSubSysList
 */

__int64 __fastcall SmpExecPgm(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  unsigned int v9; // edi
  bool v10; // zf
  BOOL v11; // r12d
  HANDLE *v12; // r15
  __int128 *v13; // rax
  NTSTATUS Session; // eax
  unsigned int v15; // esi
  int v16; // r12d
  _DWORD *v17; // rdx
  _DWORD **v18; // r8
  _QWORD *i; // rcx
  __int64 v21; // r8
  _BYTE *v22; // rdx
  char v23; // al
  _BYTE *v24; // rax
  _OWORD *v25; // rdx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  int v38; // eax
  _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 v39; // xmm1
  SIZE_T v40; // xmm0_8
  unsigned int v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  _DWORD **v44; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h]
  _OWORD v47[12]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v48; // [rsp+140h] [rbp+40h]
  __int128 v49; // [rsp+150h] [rbp+50h]
  _PORT_MESSAGE SendMessageW; // [rsp+160h] [rbp+60h] BYREF
  int v51; // [rsp+188h] [rbp+88h]
  int v52; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v53; // [rsp+190h] [rbp+90h]
  __int64 v54; // [rsp+298h] [rbp+198h]
  HANDLE v55; // [rsp+2A0h] [rbp+1A0h]

  v4 = *a2;
  v5 = 0;
  v6 = *((_QWORD *)a2 + 4);
  v41 = 0;
  if ( (v4 & 0x10) != 0 )
  {
    v9 = *(_DWORD *)(v6 + 64);
    v6 = *(_QWORD *)(v6 + 32);
    v41 = v9;
    goto LABEL_4;
  }
  if ( (v4 & 8) != 0 )
  {
    v9 = *(_DWORD *)(v6 + 8);
    v6 = *(_QWORD *)(v6 + 48);
    v41 = v9;
    goto LABEL_4;
  }
  if ( !v6 )
  {
    goto LABEL_54;
  }
  if ( (int)SmpGetProcessMuSessionId((void *)v6, &v41) < 0 )
  {
    v9 = 0;
    v41 = 0;
    v6 = 0LL;
LABEL_4:
    if ( v6 )
    {
      goto LABEL_5;
    }
LABEL_54:
    v15 = -1073741823;
    SmpLogFailure((__int64)"SmpExecPgm", 165, -1073741823);
    return v15;
  }
  v9 = v41;
LABEL_5:
  v10 = (*(_BYTE *)a2 & 8) == 0;
  v11 = 0;
  v12 = 0LL;
  v44 = 0LL;
  if ( !v10 )
  {
    v44 = (_DWORD **)*((_QWORD *)a2 + 4);
    v11 = *v44[2] == 2;
  }
  v13 = (__int128 *)(a1 + 8);
  if ( !*(_BYTE *)(a1 + 152) )
  {
    v13 = 0LL;
  }
  Session = SmpSbCreateSession(v9, (void *)v6, (_RTL_USER_PROCESS_INFORMATION *)(a1 + 48), a4, v13);
  v15 = Session;
  if ( v11 && Session >= 0 )
  {
    memset_0(&SendMessageW, 0, 0x148uLL);
    v16 = *(_DWORD *)(a1 + 120);
    if ( v16 == 1 )
    {
LABEL_12:
      v17 = (_DWORD *)SmpCoreProcessIds;
      v45 = (unsigned __int64)v12;
      if ( v9 == *(_DWORD *)SmpCoreProcessIds )
      {
        if ( *(_DWORD *)(a1 + 120) == 1 )
        {
          SmpCoreSubsysProcess[0] = (HANDLE)-1LL;
        }
        else
        {
          SmpCoreSubsysProcess[0] = v12[4];
        }
      }
      v18 = v44;
      v46 = *(_QWORD *)(a1 + 72);
      if ( v44[9] != (_DWORD *)SmpUniqueProcessId )
      {
        if ( !v12 || (unsigned int)(*((_DWORD *)v12 + 6) - 2) > 1 )
        {
          v15 = -1073741823;
          SmLogFailureInt((__int64)"SmpExecPgm", 297, v9, 0LL, -1073741823);
          goto LABEL_21;
        }
        if ( (*(_BYTE *)v44 & 1) != 0
          || (_m_prefetchw(v44), (_InterlockedOr((volatile signed __int32 *)v44, 1u) & 1) != 0) )
        {
          v15 = -1073741823;
          goto LABEL_37;
        }
        v38 = *((_DWORD *)v18 + 3);
        v39 = *((_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)v18 + 5);
        v9 = v41;
        *(_OWORD *)&SendMessageW.u1.s1.DataLength = *((_OWORD *)v18 + 4);
        v40 = (SIZE_T)v18[12];
        v51 = v38;
        SendMessageW.ClientViewSize = v40;
        *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)((char *)&SendMessageW.8 + 8) = v39;
        v52 = 0;
        v53 = v41;
        v54 = v46;
        v55 = v12[6];
        NtAlpcSendWaitReceivePort(SmpApiConnectionPort, 0x10000u, &SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
        v17 = (_DWORD *)SmpCoreProcessIds;
      }
      if ( v9 != -1 )
      {
        while ( v5 < SmpNumberInitialSessions )
        {
          if ( v9 == v17[10 * v5] )
          {
            if ( v5 != -1 )
            {
              SmpSetCoreProcessIds(v9, (_BYTE **)&v45);
              v17 = (_DWORD *)SmpCoreProcessIds;
            }
            break;
          }
          ++v5;
        }
      }
      if ( v9 != *v17 )
      {
LABEL_21:
        if ( !v12 )
        {
          return v15;
        }
LABEL_37:
        SmpDereferenceKnownSubSys(v12);
      }
    }
    else
    {
      v45 = v9;
      v42 = 1LL;
      v43 = SmpKnownSubSysTable + 24LL * (v9 & 0x1F);
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v43 + 16));
      for ( i = *(_QWORD **)v43; i != (_QWORD *)v43; i = (_QWORD *)*i )
      {
        if ( *((_DWORD *)i - 2) == v9 )
        {
          if ( *((_DWORD *)i - 12) == v16 )
          {
            v12 = (HANDLE *)(i - 9);
          }
          if ( v12 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v12);
            SmpUnlockKnownSubSysList((__int64)&v42);
            v9 = v41;
            goto LABEL_12;
          }
        }
      }
      SmpUnlockKnownSubSysList((__int64)&v42);
      memset_0(v47, 0, 0xE0uLL);
      *((_QWORD *)&v48 + 1) = v45;
      v21 = 64LL;
      *(_QWORD *)&v49 = 0LL;
      LODWORD(v48) = v15;
      DWORD2(v49) = 242;
      v22 = v47;
      do
      {
        if ( v21 == -2147483582 )
        {
          break;
        }
        v23 = v22["SmpExecPgm" - (char *)v47];
        if ( !v23 )
        {
          break;
        }
        *v22++ = v23;
        --v21;
      }
      while ( v21 );
      v24 = v22 - 1;
      if ( v21 )
      {
        v24 = v22;
      }
      *v24 = 0;
      v25 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
      v26 = v47[1];
      *(_OWORD *)((char *)v25 + 8) = v47[0];
      v27 = v47[2];
      *(_OWORD *)((char *)v25 + 24) = v26;
      v28 = v47[3];
      *(_OWORD *)((char *)v25 + 40) = v27;
      v29 = v47[4];
      *(_OWORD *)((char *)v25 + 56) = v28;
      v30 = v47[5];
      *(_OWORD *)((char *)v25 + 72) = v29;
      v31 = v47[6];
      *(_OWORD *)((char *)v25 + 88) = v30;
      v32 = v47[8];
      *(_OWORD *)((char *)v25 + 104) = v31;
      v25 = (_OWORD *)((char *)v25 + 136);
      *(v25 - 1) = v47[7];
      v33 = v47[9];
      *v25 = v32;
      v34 = v47[10];
      v25[1] = v33;
      v35 = v47[11];
      v25[2] = v34;
      v36 = v48;
      v25[3] = v35;
      v37 = v49;
      v25[4] = v36;
      v25[5] = v37;
    }
  }
  return v15;
}
