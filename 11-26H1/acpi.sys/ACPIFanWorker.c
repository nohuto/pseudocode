/*
 * XREFs of ACPIFanWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIFanSetTripPoints
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_qDDqss
 */

int __fastcall ACPIFanWorker(__int64 a1, __int16 a2)
{
  const char *v2; // r11
  const char *v3; // r8
  char v6; // r10
  __int64 v7; // rax
  KIRQL v8; // r14
  _QWORD *v9; // rdx
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  _DWORD *v12; // rcx
  _QWORD *v13; // r10
  _QWORD *v14; // rax
  int v15; // r15d
  int v16; // r13d
  __int64 v17; // r8
  __int128 *v18; // rdi
  __int128 *v19; // rax
  __int128 *v20; // r13
  __int64 v21; // r15
  __int128 *v22; // rcx
  __int128 **v23; // rax
  const char *v24; // rdx
  __int64 v25; // rcx
  const char *v26; // rax
  int v28[2]; // [rsp+20h] [rbp-50h]
  __int128 v29; // [rsp+60h] [rbp-10h] BYREF
  int v30; // [rsp+B0h] [rbp+40h]
  int v31; // [rsp+B8h] [rbp+48h]

  v2 = byte_140073290;
  v3 = byte_140073290;
  v6 = 0;
  v29 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v6 = a1;
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(a1 + 608);
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v3 = *(const char **)(a1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_Dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x10u,
      0x20u,
      (GUID *)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
      a2,
      v6,
      v2,
      v3);
  }
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  if ( (a2 & 0x100) != 0 )
  {
    v9 = *(_QWORD **)(a1 + 232);
    if ( v9 != (_QWORD *)(a1 + 232) )
    {
      do
      {
        v10 = (_QWORD *)*v9;
        if ( *(_QWORD **)(*v9 + 8LL) != v9 )
        {
          goto LABEL_37;
        }
        v11 = (_QWORD *)v9[1];
        if ( (_QWORD *)*v11 != v9 )
        {
          goto LABEL_37;
        }
        *v11 = v10;
        v10[1] = v11;
        if ( (a2 & 0x200) == 0 )
        {
          v12 = (_DWORD *)*(v9 - 18);
          *(_DWORD *)(a1 + 316) = *v12;
          *(_DWORD *)(a1 + 312) = v12[1];
        }
        v13 = (_QWORD *)*((_QWORD *)&v29 + 1);
        if ( **((__int128 ***)&v29 + 1) != &v29 )
        {
LABEL_37:
          __fastfail(3u);
        }
        v9[1] = *((_QWORD *)&v29 + 1);
        v14 = v9;
        v9 = v10;
        *v14 = &v29;
        *v13 = v14;
        *((_QWORD *)&v29 + 1) = v14;
      }
      while ( v10 != (_QWORD *)(a1 + 232) );
    }
  }
  v15 = *(_DWORD *)(a1 + 316);
  v16 = *(_DWORD *)(a1 + 312);
  v31 = v15;
  v30 = v16;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 184), v8);
  v18 = (__int128 *)v29;
  v19 = &v29;
  if ( (__int128 *)v29 != &v29 )
  {
    do
    {
      v20 = *(__int128 **)v18;
      v21 = *((_QWORD *)v18 + 2);
      if ( _InterlockedExchange64((volatile __int64 *)v18 - 8, 0LL) )
      {
        if ( *(_DWORD *)(v21 + 24) == 2720328 )
        {
          if ( (a2 & 0x200) != 0 )
          {
            *((_DWORD *)v18 - 30) = 0;
          }
          else
          {
            *((_DWORD *)v18 - 30) = ACPIFanSetTripPoints(
                                      (_QWORD *)a1,
                                      **((_DWORD **)v18 - 18),
                                      *(_DWORD *)(*((_QWORD *)v18 - 18) + 4LL));
          }
          *((_QWORD *)v18 - 14) = 0LL;
        }
        v22 = *(__int128 **)v18;
        if ( *(__int128 **)(*(_QWORD *)v18 + 8LL) != v18 )
        {
          goto LABEL_37;
        }
        v23 = (__int128 **)*((_QWORD *)v18 + 1);
        if ( *v23 != v18 )
        {
          goto LABEL_37;
        }
        *v23 = v22;
        *((_QWORD *)v22 + 1) = v23;
        v24 = byte_140073290;
        v25 = *(_QWORD *)(a1 + 8);
        if ( (v25 & 0x200000000000LL) != 0 )
        {
          v26 = *(const char **)(a1 + 608);
          if ( (v25 & 0x400000000000LL) != 0 )
          {
            v24 = *(const char **)(a1 + 616);
          }
        }
        else
        {
          v26 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qDDqss(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v24,
            v17,
            0x21u,
            v28[0],
            (_BYTE)v18 + 88,
            *(_DWORD *)(v21 + 24),
            *((_DWORD *)v18 - 30),
            a1,
            v26,
            v24);
        }
        IofCompleteRequest((PIRP)((char *)v18 - 168), 0);
      }
      v19 = &v29;
      v18 = v20;
    }
    while ( v20 != &v29 );
    v15 = v31;
    v16 = v30;
  }
  if ( (a2 & 0x400) == 0 )
  {
    if ( (a2 & 0x200) == 0 )
    {
      return (int)v19;
    }
LABEL_39:
    LODWORD(v19) = KeSetEvent((PRKEVENT)(a1 + 344), 0, 0);
    return (int)v19;
  }
  if ( (a2 & 0x200) != 0 )
  {
    goto LABEL_39;
  }
  LODWORD(v19) = ACPIFanSetTripPoints((_QWORD *)a1, v15, v16);
  return (int)v19;
}
