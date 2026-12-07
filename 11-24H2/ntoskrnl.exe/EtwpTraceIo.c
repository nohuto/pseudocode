/*
 * XREFs of EtwpTraceIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpDiskProvTraceDisk
 *     EtwpLogKernelEvent
 *     PsGetServerSiloGlobals
 *     PsGetThreadServerSilo
 */

void __fastcall EtwpTraceIo(int a1, unsigned int a2, __int64 a3)
{
  struct _KTHREAD *v3; // r15
  char *v4; // rbx
  PESILO ThreadServerSilo; // r12
  char v9; // dl
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int16 v12; // r8
  int CurrentRunTime; // eax
  __int64 v14; // rax
  __int128 *v15; // rax
  __int16 v16; // di
  unsigned int v17; // ebx
  bool i; // zf
  __int64 v19; // rcx
  _DWORD *v20; // rax
  int v21; // edi
  __int64 v22; // rcx
  int v23; // edx
  int v24; // r9d
  __int64 *v25; // rbx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rsi
  unsigned int v29; // ebx
  __int64 v30; // rcx
  _DWORD *v31; // rax
  __int128 v32; // [rsp+30h] [rbp-59h] BYREF
  __int128 v33; // [rsp+40h] [rbp-49h]
  __int128 v34; // [rsp+50h] [rbp-39h]
  __int64 v35; // [rsp+60h] [rbp-29h]
  __int128 v36; // [rsp+70h] [rbp-19h] BYREF
  __int128 v37; // [rsp+80h] [rbp-9h]
  __int128 *v38; // [rsp+90h] [rbp+7h] BYREF
  __int64 v39; // [rsp+98h] [rbp+Fh]
  GUID v40; // [rsp+A0h] [rbp+17h] BYREF

  v3 = *(struct _KTHREAD **)(a3 + 152);
  v4 = *(char **)(a3 + 184);
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( v3 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(v3);
  }
  else
  {
    ThreadServerSilo = 0LL;
  }
  v9 = *v4;
  v10 = *(_DWORD *)(a3 + 16);
  if ( *v4 != 9 )
  {
    v11 = *(_DWORD *)(a3 + 56);
    *(_QWORD *)&v32 = __PAIR64__(v10, a2);
    *(_QWORD *)&v34 = a3;
    v12 = (v9 != 3) + 266;
    *((_QWORD *)&v32 + 1) = v11;
    *(_QWORD *)&v33 = *((_QWORD *)v4 + 3);
    *((_QWORD *)&v34 + 1) = *((_QWORD *)v4 + 1);
    if ( v3 )
    {
      CurrentRunTime = v3[1].CurrentRunTime;
    }
    else
    {
      CurrentRunTime = -1;
    }
    LODWORD(v35) = CurrentRunTime;
    if ( (a1 & 0xFFFF0000) == 0x56530000 )
    {
      HIDWORD(v32) = 1;
    }
    else
    {
      v21 = a1 & 0xFFFFFF;
      if ( v21 == 5460546 || v21 == 5467492 )
      {
        HIDWORD(v32) = 2;
      }
    }
    if ( (v10 & 8) != 0 )
    {
      v14 = *(_QWORD *)(a3 + 24);
      if ( v14 )
      {
        v22 = *(_QWORD *)(v14 + 192);
        if ( v22 )
        {
          goto LABEL_30;
        }
        v22 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 48LL);
        if ( v22 )
        {
          goto LABEL_30;
        }
      }
    }
    else
    {
      v22 = *(_QWORD *)(a3 + 192);
      if ( v22 )
      {
LABEL_30:
        *((_QWORD *)&v33 + 1) = *(_QWORD *)(v22 + 24);
        goto LABEL_11;
      }
      v23 = *(unsigned __int8 *)(a3 + 67);
      v24 = *(char *)(a3 + 66);
      if ( v23 <= v24 )
      {
        v25 = (__int64 *)(v4 + 48);
        do
        {
          v22 = *v25;
          if ( *v25 )
          {
            goto LABEL_30;
          }
          LOBYTE(v23) = v23 + 1;
          v25 += 9;
        }
        while ( (unsigned __int8)v23 <= v24 );
      }
    }
    *((_QWORD *)&v33 + 1) = 0LL;
LABEL_11:
    v15 = &v32;
    v39 = 52LL;
    v16 = v12;
    goto LABEL_12;
  }
  *(_QWORD *)&v36 = __PAIR64__(v10, a2);
  v16 = 270;
  *((_QWORD *)&v36 + 1) = *((_QWORD *)v4 + 1);
  *(_QWORD *)&v37 = a3;
  if ( v3 )
  {
    v26 = v3[1].CurrentRunTime;
  }
  else
  {
    v26 = -1;
  }
  DWORD2(v37) = v26;
  v15 = &v36;
  v39 = 28LL;
LABEL_12:
  v38 = v15;
  v17 = *(_DWORD *)(EtwpHostSiloState + 4520);
  for ( i = !_BitScanForward((unsigned int *)&v19, v17); !i; i = !_BitScanForward((unsigned int *)&v19, v17) )
  {
    v17 &= v17 - 1;
    v20 = (_DWORD *)(EtwpHostSiloState + 32LL * (unsigned int)v19 + 4556);
    if ( v20 && (*v20 & 0x100) != 0 )
    {
      EtwpLogKernelEvent(
        (char *)&v38,
        EtwpHostSiloState,
        *(unsigned __int8 *)(EtwpHostSiloState + 2 * v19 + 4504),
        1u,
        v16,
        5249027);
    }
  }
  if ( ThreadServerSilo )
  {
    v28 = *((_QWORD *)PsGetServerSiloGlobals((__int64)ThreadServerSilo) + 104);
    if ( v28 )
    {
      v29 = *(_DWORD *)(v28 + 4520);
      for ( i = !_BitScanForward((unsigned int *)&v30, v29); !i; i = !_BitScanForward((unsigned int *)&v30, v29) )
      {
        v29 &= v29 - 1;
        v31 = (_DWORD *)(v28 + 32 * v30 + 4556);
        if ( v31 && (*v31 & 0x100) != 0 )
        {
          EtwpLogKernelEvent((char *)&v38, v28, *(unsigned __int8 *)(v28 + 2 * v30 + 4504), 1u, v16, 5249027);
        }
      }
    }
  }
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 0x100) != 0 )
  {
    v27 = *(_QWORD *)(a3 + 200);
    v40 = 0LL;
    if ( *(char *)(a3 + 71) >= 0 && v27 && (*(_BYTE *)(v27 + 2) & 1) != 0 )
    {
      v40 = *(GUID *)(*(_QWORD *)(a3 + 200) + 24LL);
      EtwpDiskProvTraceDisk(v16, (__int64)&v38, v3, &v40);
    }
    else
    {
      EtwpDiskProvTraceDisk(v16, (__int64)&v38, v3, 0LL);
    }
  }
}
