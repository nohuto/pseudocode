/*
 * XREFs of PfpPrivSourceEnum
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExGetNextProcess
 *     KeAbPreAcquire
 *     memset_0
 *     MmQueryProcessWorkingSetSwapPages
 *     MmQuerySystemMemoryInformation
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PfpPrivSourceAdd
 *     ProbeForWrite
 *     PsGetNextProcess
 *     PsGetSessionIdEx
 *     PspUnlockProcessShared
 *     PsReferencePrimaryTokenWithTag
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeSecurityAttributePresent
 *     SeSinglePrivilegeCheck
 *     SmProcessQueryStoreStats
 *     SmStoreExistsForProcess
 *     ZwQuerySystemInformation
 */

__int64 __fastcall PfpPrivSourceEnum(struct _KTHREAD *a1, KPROCESSOR_MODE a2, _DWORD *a3)
{
  __int64 *NextProcess; // r14
  unsigned __int64 v6; // r15
  struct _LIST_ENTRY *Blink; // rdi
  unsigned int SListFaultAddress; // eax
  __int64 *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  _BYTE *v13; // rcx
  char v14; // al
  _BYTE *v15; // rax
  int SystemMemoryInformation; // ebx
  unsigned __int64 v17; // rax
  __int64 *v18; // rax
  char v19; // di
  unsigned __int64 v20; // rax
  ULONG_PTR v21; // rdi
  char v22; // bl
  bool v23; // al
  __int64 *v24; // rbx
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  _BYTE *v27; // rcx
  char v28; // al
  _BYTE *v29; // rax
  _DWORD *v30; // rdi
  __int64 v32; // rax
  int IsAppContainerOrIdentifyLevelContext; // eax
  char v34[8]; // [rsp+20h] [rbp-1C8h] BYREF
  _DWORD *v35; // [rsp+28h] [rbp-1C0h]
  __int128 v36; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-1A8h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-198h]
  _QWORD v39[3]; // [rsp+58h] [rbp-190h] BYREF
  __int128 v40; // [rsp+70h] [rbp-178h] BYREF
  __int64 v41; // [rsp+80h] [rbp-168h]
  __int64 v42; // [rsp+88h] [rbp-160h]
  unsigned __int64 v43; // [rsp+90h] [rbp-158h]
  unsigned __int64 v44; // [rsp+98h] [rbp-150h]
  int SessionId; // [rsp+A0h] [rbp-148h]
  _BYTE v46[20]; // [rsp+A4h] [rbp-144h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-128h]
  int v49; // [rsp+C8h] [rbp-120h]
  unsigned int v50; // [rsp+CCh] [rbp-11Ch]
  PVOID Object; // [rsp+D0h] [rbp-118h]
  _OWORD v52[2]; // [rsp+D8h] [rbp-110h] BYREF
  _QWORD SystemInformation[8]; // [rsp+100h] [rbp-E8h] BYREF
  struct _LIST_ENTRY v54; // [rsp+140h] [rbp-A8h]

  v35 = a3;
  CurrentThread = a1;
  v39[1] = a3;
  memset_0(SystemInformation, 0, sizeof(SystemInformation));
  memset(v52, 0, sizeof(v52));
  v34[0] = 0;
  v39[0] = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  NextProcess = 0LL;
  Object = 0LL;
  LODWORD(v6) = 0;
  Blink = a1->Header.WaitListHead.Blink;
  SListFaultAddress = (unsigned int)a1->SListFaultAddress;
  if ( SListFaultAddress < 0x10 )
  {
    SystemMemoryInformation = -1073741789;
    goto LABEL_62;
  }
  if ( a2 )
  {
    ProbeForWrite(Blink, SListFaultAddress, 8u);
  }
  v54 = *Blink;
  LODWORD(Blink->Blink) = 0;
  if ( LODWORD(v54.Flink) != 8 || (HIDWORD(v54.Flink) & 0xFFFFFFF8) != 0 || (BYTE4(v54.Flink) & 3) == 3 )
  {
    SystemMemoryInformation = -1073741811;
    goto LABEL_62;
  }
  if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a2) )
  {
LABEL_8:
    if ( !v34[0] )
    {
      ++*((_QWORD *)&v36 + 1);
    }
    goto LABEL_10;
  }
  IsAppContainerOrIdentifyLevelContext = SeIsAppContainerOrIdentifyLevelContext(0LL, v34);
  SystemMemoryInformation = IsAppContainerOrIdentifyLevelContext;
  if ( IsAppContainerOrIdentifyLevelContext != -1073741659 )
  {
    if ( IsAppContainerOrIdentifyLevelContext < 0 )
    {
      goto LABEL_62;
    }
    goto LABEL_8;
  }
  v34[0] = 1;
LABEL_10:
  NextProcess = ExGetNextProcess(0LL, 0);
  if ( NextProcess )
  {
LABEL_11:
    ++*((_QWORD *)&v36 + 1);
    while ( 1 )
    {
      v9 = PsGetNextProcess(NextProcess);
      NextProcess = v9;
      if ( !v9 )
      {
        break;
      }
      if ( (*((_DWORD *)v9 + 125) & 0x4000000) != 0 )
      {
        goto LABEL_11;
      }
    }
    NextProcess = 0LL;
  }
  if ( *((_QWORD *)&v36 + 1) > 0xFFFFFFFFuLL || (v10 = 96LL * *((_QWORD *)&v36 + 1) + 16, v10 > 0xFFFFFFFF) )
  {
    SystemMemoryInformation = -1073741670;
  }
  else
  {
    LODWORD(v6) = 96 * DWORD2(v36) + 16;
    v11 = (unsigned int)CurrentThread->SListFaultAddress;
    if ( (unsigned int)v10 > v11 )
    {
      SystemMemoryInformation = -1073741789;
    }
    else
    {
      HIDWORD(v37) = (v11 - 16) / 0x60;
      *(_QWORD *)&v36 = Blink;
      if ( v34[0] )
      {
        goto LABEL_31;
      }
      memset_0(&v40, 0, 0x60uLL);
      DWORD1(v40) = -1;
      v42 = 0xFFFFFFFFLL;
      v12 = 16LL;
      v13 = v46;
      do
      {
        if ( v12 == -2147483630 )
        {
          break;
        }
        v14 = v13["KernelSpace" - v46];
        if ( !v14 )
        {
          break;
        }
        *v13++ = v14;
        --v12;
      }
      while ( v12 );
      v15 = v13 - 1;
      if ( v12 )
      {
        v15 = v13;
      }
      *v15 = 0;
      SystemMemoryInformation = ZwQuerySystemInformation(SystemPagedPoolInformationEx, SystemInformation, 0x40u, 0LL);
      if ( SystemMemoryInformation >= 0 )
      {
        SystemMemoryInformation = MmQuerySystemMemoryInformation(v52);
        if ( SystemMemoryInformation >= 0 )
        {
          v43 = SystemInformation[0] >> 12;
          v17 = *(_QWORD *)&v52[0];
          if ( *(_QWORD *)&v52[0] <= SystemInformation[0] >> 12 )
          {
            v17 = SystemInformation[0] >> 12;
          }
          v44 = v17;
          SystemMemoryInformation = PfpPrivSourceAdd((unsigned int *)&v36, &v40);
          if ( SystemMemoryInformation >= 0 )
          {
LABEL_31:
            v18 = ExGetNextProcess(0LL, v34[0]);
            v19 = BYTE4(v54.Flink);
            while ( 1 )
            {
              NextProcess = v18;
              if ( !v18 )
              {
                break;
              }
              memset_0(&v40, 0, 0x60uLL);
              if ( (v19 & 4) == 0 || (*((_DWORD *)NextProcess + 383) & 1) == 0 )
              {
                LODWORD(v40) = 2;
                DWORD1(v40) = *((_DWORD *)NextProcess + 116);
                DWORD2(v40) = *((_DWORD *)NextProcess + 225);
                v41 = (NextProcess[58] ^ NextProcess[63]) & 0x1FFFFFFFFFFFFFFFLL;
                v42 = DWORD1(v40);
                v43 = NextProcess[147];
                if ( v43 > NextProcess[146] )
                {
                  v48 = v43;
                }
                else
                {
                  v48 = NextProcess[146];
                }
                v20 = NextProcess[81];
                if ( v20 <= v43 )
                {
                  v20 = v43;
                }
                v44 = v20;
                SessionId = PsGetSessionIdEx((__int64)NextProcess);
                v21 = PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
                v22 = SeSecurityAttributePresent(v21, (const UNICODE_STRING *)&PspSysAppIdClaim);
                ObFastDereferenceObject(NextProcess + 73, v21, 1953261124LL);
                v23 = SmStoreExistsForProcess((__int64)NextProcess);
                v50 = v50 & 0xFFFFFFE6 | v22 & 1 | (8 * v23) | (NextProcess[206] != 0 ? 0x10 : 0);
                CurrentThread = KeGetCurrentThread();
                --CurrentThread->KernelApcDisable;
                v24 = KeAbPreAcquire((__int64)(NextProcess + 57), 0LL, 0LL);
                if ( _InterlockedCompareExchange64(NextProcess + 57, 17LL, 0LL) )
                {
                  ExfAcquirePushLockSharedEx(NextProcess + 57, 0, v24, (__int64)(NextProcess + 57));
                }
                if ( v24 )
                {
                  *((_BYTE *)v24 + 10) = 1;
                }
                v25 = NextProcess[198];
                PspUnlockProcessShared((__int64)NextProcess, (__int64)CurrentThread);
                if ( v25 )
                {
                  v50 |= 2u;
                  v49 = v25 / 0x2710;
                }
                if ( *((_BYTE *)NextProcess + 1210) == 2 )
                {
                  v50 |= 4u;
                }
                v26 = 16LL;
                v27 = v46;
                do
                {
                  if ( v26 == -2147483630 )
                  {
                    break;
                  }
                  v28 = v27[(char *)NextProcess - v46 + 824];
                  if ( !v28 )
                  {
                    break;
                  }
                  *v27++ = v28;
                  --v26;
                }
                while ( v26 );
                v29 = v27 - 1;
                if ( v26 )
                {
                  v29 = v27;
                }
                *v29 = 0;
                v19 = BYTE4(v54.Flink);
                if ( (BYTE4(v54.Flink) & 1) != 0 )
                {
                  MmQueryProcessWorkingSetSwapPages((__int64)NextProcess, &v47);
                }
                else if ( (BYTE4(v54.Flink) & 2) != 0
                       && (int)SmProcessQueryStoreStats((struct _EPROCESS *)NextProcess, v39, 0LL) >= 0 )
                {
                  v47 = v39[0] >> 12;
                }
                SystemMemoryInformation = PfpPrivSourceAdd((unsigned int *)&v36, &v40);
                if ( SystemMemoryInformation < 0 )
                {
                  goto LABEL_62;
                }
              }
              v18 = ExGetNextProcess(NextProcess, v34[0]);
            }
            LODWORD(v6) = 96 * v37 + 16;
            SystemMemoryInformation = 0;
          }
        }
      }
    }
  }
LABEL_62:
  v30 = v35;
  if ( NextProcess )
  {
    ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
  }
  if ( SystemMemoryInformation == -1073741789 )
  {
    v32 = *((_QWORD *)&v36 + 1);
    if ( (unsigned __int64)(unsigned int)(v37 + 1) > *((_QWORD *)&v36 + 1) )
    {
      v32 = (unsigned int)(v37 + 1);
    }
    v6 = 96 * v32 + 16;
    if ( v6 > 0xFFFFFFFF )
    {
      LODWORD(v6) = 0;
      SystemMemoryInformation = -1073741670;
    }
  }
  *v30 = v6;
  return (unsigned int)SystemMemoryInformation;
}
