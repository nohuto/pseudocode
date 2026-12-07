/*
 * XREFs of ExpGetProcessInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExCheckFullProcessInformationAccess
 *     ExGetNextProcess
 *     ExIsRestrictedCaller
 *     ExpCopyProcessInfo
 *     ExpGetNextProcessThread
 *     ExpSysInfoShouldSkipProcess
 *     ExReleaseResourceLite
 *     KeFlushProcessWriteBuffers
 *     KeLeaveCriticalRegion
 *     KeQueryValuesThread
 *     memmove
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObGetProcessHandleCount
 *     PsGetCurrentServerSilo
 *     PsGetProcessActiveThreadCount
 *     PsGetSessionId
 *     PsIsProcessInSilo
 *     PsQueryProcessEnergyValues
 *     PsReferencePrimaryTokenWithTag
 *     RtlQueryPackageIdentity
 *     SeSecurityAttributePresent
 */

NTSTATUS __fastcall ExpGetProcessInformation(__int64 a1, unsigned int a2, unsigned int *a3, _DWORD *a4, int a5)
{
  int v6; // r12d
  bool v7; // cf
  unsigned int v8; // ebx
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v11; // rdx
  __int64 *NextProcess; // r13
  unsigned int v13; // r14d
  char *v14; // r15
  int v15; // esi
  unsigned int *v16; // rbx
  char *v17; // r15
  _QWORD *i; // rdx
  _BYTE *NextProcessThread; // rax
  unsigned int v20; // ecx
  __int64 v21; // rcx
  unsigned int *v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  _QWORD *v26; // r8
  char *v27; // r12
  ULONG_PTR v28; // rbx
  char *v29; // rbx
  __int64 *v30; // rsi
  __int64 v31; // rax
  int v32; // ecx
  unsigned int v33; // eax
  _OWORD *v34; // rax
  _OWORD *v35; // rcx
  __int64 v36; // rdx
  int v37; // edx
  char v38; // cl
  bool v39; // cl
  int v40; // eax
  unsigned int v41; // eax
  unsigned int *v42; // r10
  char *v43; // rax
  unsigned __int64 v44; // rcx
  _WORD *v45; // r8
  _WORD *v46; // rdx
  int v47; // r12d
  int v48; // r9d
  unsigned int v49; // r12d
  unsigned int v50; // r8d
  int SessionId; // ebx
  unsigned int v52; // ecx
  _DWORD *v53; // rbx
  unsigned __int64 v54; // rbx
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  _DWORD *v60; // rax
  __int64 v61; // rcx
  _DWORD *v62; // rax
  HANDLE v63; // rbx
  unsigned __int8 *v64; // rdx
  unsigned int v65; // r15d
  unsigned int v66; // ebx
  unsigned int *v67; // rdx
  char *v68; // r12
  unsigned int v69; // eax
  size_t v70; // r8
  char *v71; // r15
  unsigned int v72; // eax
  NTSTATUS result; // eax
  int v74; // eax
  signed __int32 v75[8]; // [rsp+0h] [rbp-638h] BYREF
  int v76; // [rsp+30h] [rbp-608h]
  unsigned int v77; // [rsp+34h] [rbp-604h]
  NTSTATUS v78; // [rsp+38h] [rbp-600h]
  char v79; // [rsp+3Ch] [rbp-5FCh]
  unsigned int v80; // [rsp+40h] [rbp-5F8h]
  unsigned int *v81; // [rsp+48h] [rbp-5F0h]
  char v82; // [rsp+50h] [rbp-5E8h]
  void *v83; // [rsp+58h] [rbp-5E0h]
  __int64 *v84; // [rsp+60h] [rbp-5D8h]
  bool v85; // [rsp+6Ch] [rbp-5CCh]
  char v86; // [rsp+73h] [rbp-5C5h]
  int v87; // [rsp+78h] [rbp-5C0h]
  unsigned int v88; // [rsp+7Ch] [rbp-5BCh]
  unsigned int v89; // [rsp+80h] [rbp-5B8h]
  PVOID Object; // [rsp+88h] [rbp-5B0h]
  __int64 v91; // [rsp+90h] [rbp-5A8h]
  unsigned int *v92; // [rsp+98h] [rbp-5A0h]
  int v93; // [rsp+A0h] [rbp-598h] BYREF
  __int64 v94; // [rsp+A8h] [rbp-590h]
  ULONG_PTR Size; // [rsp+B0h] [rbp-588h] BYREF
  int IsRestrictedCaller; // [rsp+B8h] [rbp-580h]
  unsigned int v97; // [rsp+BCh] [rbp-57Ch]
  ULONG_PTR PackageSize; // [rsp+C0h] [rbp-578h] BYREF
  char *v99; // [rsp+C8h] [rbp-570h]
  char *v100; // [rsp+D0h] [rbp-568h]
  __int64 v101; // [rsp+D8h] [rbp-560h]
  unsigned int v102; // [rsp+E0h] [rbp-558h]
  _DWORD *v103; // [rsp+E8h] [rbp-550h]
  char *v104; // [rsp+F0h] [rbp-548h]
  _WORD *v105; // [rsp+F8h] [rbp-540h]
  unsigned __int64 v106; // [rsp+100h] [rbp-538h]
  _OWORD v107[2]; // [rsp+108h] [rbp-530h] BYREF
  int v108; // [rsp+144h] [rbp-4F4h]
  PESILO CurrentServerSilo; // [rsp+158h] [rbp-4E0h]
  __int64 v110; // [rsp+168h] [rbp-4D0h]
  HANDLE TokenHandle; // [rsp+190h] [rbp-4A8h]
  struct _KTHREAD *v112; // [rsp+1D8h] [rbp-460h]
  _QWORD v113[14]; // [rsp+1E0h] [rbp-458h] BYREF
  _BYTE Src[80]; // [rsp+250h] [rbp-3E8h] BYREF
  _OWORD v115[28]; // [rsp+2A0h] [rbp-398h] BYREF
  WCHAR AppId[72]; // [rsp+460h] [rbp-1D8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+4F0h] [rbp-148h] BYREF

  v81 = a3;
  v101 = a1;
  v110 = a1;
  v92 = a3;
  Size = 0LL;
  memset_0(v115, 0, 0x1B8uLL);
  v87 = 0;
  v97 = 0;
  v80 = 0;
  PackageSize = 0LL;
  v84 = 0LL;
  memset_0(v113, 0, 0x68uLL);
  v82 = 0;
  Object = 0LL;
  memset(v107, 0, sizeof(v107));
  v77 = 0;
  v99 = 0LL;
  memset_0(Src, 0, 0x44uLL);
  v83 = 0LL;
  v93 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  v6 = a5;
  if ( a5 == 252 )
  {
    v79 = 0;
    v89 = 48;
    v88 = 0;
    v94 = v101;
    v91 = 0LL;
LABEL_5:
    v103 = 0LL;
    goto LABEL_6;
  }
  v94 = 0LL;
  if ( a5 != 253 )
  {
    v89 = 624;
    v91 = v101;
    v74 = 136;
    if ( a5 == 5 )
    {
      v74 = 80;
    }
    v88 = v74;
    v79 = a5 != 5;
    goto LABEL_5;
  }
  v79 = 0;
  v89 = 12;
  v77 = 12;
  v88 = 0;
  v103 = (_DWORD *)v101;
  v91 = 0LL;
LABEL_6:
  v102 = v89;
  v7 = a2 < v89;
  if ( a2 < v89 )
  {
    if ( !a3 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v7 = a2 < v89;
  }
  v8 = v7 ? 0xC0000004 : 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( a5 != 148 || (result = ExCheckFullProcessInformationAccess(CurrentThread->PreviousMode), result >= 0) )
  {
    IsRestrictedCaller = ExIsRestrictedCaller(PreviousMode, &v93);
    v86 = IsRestrictedCaller != 0;
    v78 = 0;
    if ( (unsigned int)(a5 - 252) > 1 && a2 )
    {
      KeFlushProcessWriteBuffers(1);
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    NextProcess = (__int64 *)PsIdleProcess;
    v84 = (__int64 *)PsIdleProcess;
    v76 = v8;
    v13 = v77;
    v14 = (char *)v83;
    while ( 1 )
    {
      if ( !NextProcess )
      {
        if ( v76 >= 0 )
        {
          if ( v6 == 252 )
          {
            if ( v94 )
            {
LABEL_156:
              v62 = (_DWORD *)v94;
              if ( v6 != 252 )
              {
                v62 = (_DWORD *)v91;
              }
              *v62 = 0;
            }
          }
          else if ( v91 )
          {
            goto LABEL_156;
          }
        }
        if ( v81 )
        {
          *v81 = v13;
        }
LABEL_204:
        if ( NextProcess && NextProcess != PsIdleProcess )
        {
          ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
        }
        if ( Object )
        {
          if ( *((PVOID *)Object + 68) != PsIdleProcess )
          {
            ObfDereferenceObjectWithTag(Object, 'nEsP');
          }
        }
        return v76;
      }
      if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess, v11) && (!a4 || NextProcess != PsIdleProcess) )
      {
        SessionId = PsGetSessionId((__int64)NextProcess);
        v108 = SessionId;
        if ( (!a4 || SessionId == *a4) && PsIsProcessInSilo((struct _KPROCESS *)NextProcess, (__int64)CurrentServerSilo) )
        {
          break;
        }
      }
LABEL_102:
      if ( NextProcess == PsIdleProcess )
      {
        NextProcess = 0LL;
      }
      NextProcess = ExGetNextProcess(NextProcess, v86);
      v84 = NextProcess;
    }
    if ( v6 == 253 )
    {
      v53 = v103;
      ++*v103;
      v53[1] += PsGetProcessActiveThreadCount((__int64)NextProcess);
      v53[2] += ObGetProcessHandleCount((_EX_RUNDOWN_REF *)NextProcess, 0LL);
      goto LABEL_88;
    }
    v52 = v13 + v102;
    if ( v6 == 252 )
    {
      v94 = v110 + v13;
      v80 = v89;
      if ( v52 < v13 )
      {
        v13 = -1;
        v77 = -1;
        v15 = -1073741675;
      }
      else
      {
        v13 += v102;
        v77 = v52;
        v15 = 0;
      }
      v78 = v15;
      if ( v15 < 0 )
      {
        goto LABEL_122;
      }
      if ( v13 > a2 )
      {
        v76 = -1073741820;
        if ( !v81 )
        {
          goto LABEL_204;
        }
      }
      if ( v76 >= 0 )
      {
        v61 = v94;
        *(_QWORD *)(v94 + 8) = NextProcess[58];
        *(_QWORD *)(v61 + 16) = NextProcess[90];
        *(_QWORD *)(v61 + 24) = NextProcess[207];
        *(_QWORD *)(v61 + 40) = 0LL;
        *(_DWORD *)(v61 + 32) = 0;
        v14 = (char *)(v101 + v13);
        v83 = v14;
      }
      goto LABEL_88;
    }
    v91 = v110 + v13;
    v80 = v89;
    if ( v52 >= v13 )
    {
      v13 += v102;
      v77 = v52;
      v15 = 0;
    }
    else
    {
      v13 = -1;
      v77 = -1;
      v15 = -1073741675;
    }
    v78 = v15;
    if ( v15 < 0 )
    {
      goto LABEL_122;
    }
    memset_0(v113, 0, 0x68uLL);
    if ( v13 <= a2 )
    {
      v55 = ExpCopyProcessInfo(v91, (__int64)NextProcess, v79, v113);
      v15 = v55;
      v78 = v55;
      if ( v55 < 0 )
      {
        v76 = v55;
        goto LABEL_204;
      }
      v56 = v91;
      *(_QWORD *)v91 = 0LL;
      *(_DWORD *)(v56 + 100) = SessionId;
      *(_QWORD *)(v56 + 64) = 0LL;
      *(_DWORD *)(v56 + 56) = 0;
      if ( NextProcess == PsIdleProcess )
      {
        *(_QWORD *)(v56 + 96) = 0LL;
      }
      if ( NextProcess == (__int64 *)PsSecureSystemProcess )
      {
        v57 = qword_140E2DE68 << 12;
        v58 = v91;
        *(_QWORD *)(v91 + 144) = qword_140E2DE68 << 12;
        *(_QWORD *)(v58 + 8) = v57;
      }
      v16 = v81;
      if ( v15 < 0 )
      {
        goto LABEL_122;
      }
    }
    else
    {
      v76 = -1073741820;
      v16 = v81;
      if ( !v81 )
      {
        goto LABEL_204;
      }
    }
    v17 = (char *)(v91 + 256);
    v83 = (void *)(v91 + 256);
    for ( i = 0LL; ; i = Object )
    {
      NextProcessThread = ExpGetNextProcessThread((char *)NextProcess, i);
      Object = NextProcessThread;
      if ( !NextProcessThread )
      {
        break;
      }
      if ( !NextProcessThread[4] )
      {
        v20 = v13 + v88;
        if ( v13 + v88 < v13 )
        {
          v13 = -1;
          v77 = -1;
          v15 = -1073741675;
        }
        else
        {
          v13 += v88;
          v77 = v20;
          v15 = 0;
        }
        v78 = v15;
        if ( v15 < 0 )
        {
          goto LABEL_122;
        }
        v80 += v88;
        if ( v13 > a2 )
        {
          v76 = -1073741820;
          if ( !v16 )
          {
            goto LABEL_204;
          }
        }
        else
        {
          KeQueryValuesThread((__int64)Object, (__int64)v107);
          if ( BYTE8(v107[0]) == 4 )
          {
            v80 -= v88;
            v13 -= v88;
            v77 = v13;
          }
          else
          {
            *((_DWORD *)v17 + 6) = v107[0];
            *((_DWORD *)v17 + 17) = BYTE8(v107[0]);
            *((_DWORD *)v17 + 18) = BYTE9(v107[0]);
            *((_DWORD *)v17 + 14) = SBYTE10(v107[0]);
            *((_DWORD *)v17 + 15) = SBYTE11(v107[0]);
            v21 = KeMaximumIncrement;
            v22 = (unsigned int *)Object;
            *(_QWORD *)v17 = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 163);
            *((_QWORD *)v17 + 1) = v21 * v22[183];
            *((_QWORD *)v17 + 2) = *((_QWORD *)v22 + 152);
            *((_DWORD *)v17 + 16) = v22[85];
            *(_OWORD *)(v17 + 40) = *(_OWORD *)(v22 + 322);
            if ( (v22[29] & 0x400) != 0 )
            {
              v24 = *((_QWORD *)Object + 172);
            }
            else
            {
              if ( (v22[362] & 8) != 0 )
              {
                v24 = 0LL;
              }
              else
              {
                v23 = *((_QWORD *)Object + 156);
                _InterlockedOr(v75, 0);
                v24 = 0LL;
                if ( (v22[362] & 8) == 0 )
                {
                  v24 = v23;
                }
              }
              NextProcess = v84;
              v15 = v78;
              v13 = v77;
              v17 = (char *)v83;
            }
            v106 = v24;
            if ( v93 || IsRestrictedCaller && v24 > 0x7FFFFFFEFFFFLL )
            {
              *((_QWORD *)v17 + 4) = 0LL;
            }
            else
            {
              *((_QWORD *)v17 + 4) = v24;
            }
            if ( v79 )
            {
              if ( v93 || IsRestrictedCaller )
              {
                *((_QWORD *)v17 + 10) = 0LL;
                *((_QWORD *)v17 + 11) = 0LL;
              }
              else
              {
                v26 = Object;
                *((_QWORD *)v17 + 10) = *((_QWORD *)Object + 7);
                v17 = (char *)v83;
                *((_QWORD *)v83 + 11) = v26[6];
                NextProcess = v84;
                v15 = v78;
                v13 = v77;
              }
              v25 = *((_QWORD *)Object + 172);
              v106 = v25;
              if ( v93 || IsRestrictedCaller && v25 > 0x7FFFFFFEFFFFLL )
              {
                *((_QWORD *)v17 + 12) = 0LL;
              }
              else
              {
                *((_QWORD *)v17 + 12) = v25;
              }
              *((_QWORD *)v17 + 13) = *((_QWORD *)Object + 30);
              *((_QWORD *)v17 + 14) = 0LL;
              *((_QWORD *)v17 + 15) = 0LL;
              *((_QWORD *)v17 + 16) = 0LL;
            }
            ++*(_DWORD *)(v91 + 4);
            if ( v15 < 0 )
            {
              goto LABEL_122;
            }
            v17 += v88;
            v83 = v17;
          }
        }
      }
    }
    v27 = v17;
    v100 = v17;
    v14 = v17 + 368;
    v83 = v14;
    if ( v76 < 0 )
    {
LABEL_87:
      v6 = a5;
      if ( a5 == 148 )
      {
        TokenHandle = (HANDLE)PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
        v112 = KeGetCurrentThread();
        --v112->KernelApcDisable;
        v63 = TokenHandle;
        ExAcquireResourceSharedLite(*((PERESOURCE *)TokenHandle + 6), 1u);
        v64 = (unsigned __int8 *)**((_QWORD **)v63 + 19);
        v65 = 4 * v64[1] + 8;
        if ( v65 <= 0x44 )
        {
          memmove(Src, v64, v65);
        }
        ExReleaseResourceLite(*((PERESOURCE *)v63 + 6));
        KeLeaveCriticalRegion();
        v97 = v65;
        PackageSize = 254LL;
        Size = 130LL;
        v78 = RtlQueryPackageIdentity(v63, PackageFullName, &PackageSize, AppId, &Size, 0LL);
        if ( v78 < 0 )
        {
          PackageSize = 0LL;
          Size = 0LL;
        }
        NextProcess = v84;
        ObFastDereferenceObject(v84 + 73, (ULONG_PTR)v63, 1953261124LL);
        v66 = (v65 + 7) & 0xFFFFFFF8;
        v87 = v66;
        v13 = v77 + v66;
        if ( v66 + v77 < v77 )
        {
          v13 = -1;
          v15 = -1073741675;
        }
        else
        {
          v15 = 0;
        }
        v77 = v13;
        v78 = v15;
        if ( v15 < 0 )
        {
          goto LABEL_122;
        }
        v80 += v66;
        if ( v13 <= a2 )
        {
          v68 = v100;
          *((_DWORD *)v100 + 13) = 368;
          v70 = v65;
          v71 = (char *)v83;
          memmove(v83, Src, v70);
          v67 = v81;
          v14 = &v71[v66];
          v83 = v14;
        }
        else
        {
          v76 = -1073741820;
          v67 = v81;
          if ( !v81 )
          {
            goto LABEL_204;
          }
          v68 = v100;
          v14 = (char *)v83;
        }
        if ( PackageSize - 1 <= 0xFFFFFFFE )
        {
          v87 = PackageSize;
          v72 = PackageSize + v13;
          if ( (unsigned int)PackageSize + v13 < v13 )
          {
            v13 = -1;
            v77 = -1;
            v15 = -1073741675;
          }
          else
          {
            v13 += PackageSize;
            v77 = v72;
            v15 = 0;
          }
          v78 = v15;
          if ( v15 < 0 )
          {
            goto LABEL_122;
          }
          v80 += PackageSize;
          if ( v13 <= a2 )
          {
            *((_DWORD *)v68 + 14) = (_DWORD)v14 - (_DWORD)v68;
            memmove(v14, PackageFullName, (unsigned int)PackageSize);
            v14 += (unsigned int)PackageSize;
            v83 = v14;
          }
          else
          {
            v76 = -1073741820;
            if ( !v67 )
            {
              goto LABEL_204;
            }
          }
        }
        if ( Size - 1 <= 0xFFFFFFFE )
        {
          v87 = Size;
          v69 = Size + v13;
          if ( (unsigned int)Size + v13 < v13 )
          {
            v13 = -1;
            v77 = -1;
            v15 = -1073741675;
          }
          else
          {
            v13 += Size;
            v77 = v69;
            v15 = 0;
          }
          v78 = v15;
          if ( v15 < 0 )
          {
            goto LABEL_122;
          }
          v80 += Size;
          if ( v13 > a2 )
          {
            v76 = -1073741820;
            v42 = v81;
            if ( !v81 )
            {
              goto LABEL_204;
            }
          }
          else
          {
            *((_DWORD *)v68 + 84) = (_DWORD)v14 - (_DWORD)v68;
            memmove(v14, AppId, (unsigned int)Size);
            v42 = v81;
            v14 += (unsigned int)Size;
            v83 = v14;
          }
          v6 = 148;
LABEL_89:
          if ( v6 != 253 )
          {
            if ( NextProcess != PsIdleProcess )
            {
              if ( NextProcess == (__int64 *)PsInitialSystemProcess )
              {
                v43 = ExpSystemProcessName;
              }
              else if ( NextProcess == (__int64 *)PsSecureSystemProcess )
              {
                v43 = ExpSecureSystemProcessName;
              }
              else
              {
                v43 = (char *)L"$&";
                if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) == 0 )
                {
                  v43 = (char *)NextProcess[106];
                }
              }
              v104 = v43;
              v44 = *(unsigned __int16 *)v43;
              v87 = v44;
              v97 = v44;
              v45 = (_WORD *)*((_QWORD *)v43 + 1);
              v46 = v45;
              v105 = v45;
              v47 = v44;
              v48 = a5;
              if ( a5 != 148 && (_DWORD)v44 )
              {
                v46 = &v45[v44 >> 1];
                v105 = v46;
                while ( v46 != v45 )
                {
                  v105 = --v46;
                  if ( *v46 == 92 )
                  {
                    v105 = ++v46;
                    break;
                  }
                }
                LODWORD(v44) = v44 - 2 * (v46 - v45);
                v97 = v44;
                v47 = v44;
              }
              v49 = (v47 + 9) & 0xFFFFFFF8;
              v87 = v49;
              v50 = v13 + v49;
              if ( v49 + v13 < v13 )
              {
                v13 = -1;
                v77 = -1;
                v15 = -1073741675;
              }
              else
              {
                v13 += v49;
                v77 = v50;
                v15 = 0;
              }
              v78 = v15;
              if ( v15 < 0 )
              {
LABEL_122:
                v76 = v15;
                goto LABEL_204;
              }
              v80 += v49;
              if ( v13 <= a2 )
              {
                v99 = v14;
                if ( (_DWORD)v44 )
                {
                  v54 = (unsigned int)v44;
                  memmove(v14, v46, (unsigned int)v44);
                  v99 = &v14[2 * (v54 >> 1)];
                }
                *(_WORD *)v99 = 0;
                v99 += 2;
                v48 = a5;
              }
              else
              {
                v76 = -1073741820;
                if ( !v42 )
                {
                  goto LABEL_204;
                }
              }
              if ( v76 >= 0 )
              {
                if ( v48 == 252 )
                {
                  v59 = v94 + 32;
                }
                else
                {
                  v59 = v91 + 56;
                }
                *(_WORD *)v59 = (_WORD)v99 - (_WORD)v14 - 2;
                *(_WORD *)(v59 + 2) = v49;
                *(_QWORD *)(v59 + 8) = v14;
              }
              v6 = a5;
            }
            if ( v76 >= 0 )
            {
              v60 = (_DWORD *)v94;
              if ( v6 != 252 )
              {
                v60 = (_DWORD *)v91;
              }
              *v60 = v80;
            }
          }
          goto LABEL_102;
        }
        v6 = 148;
      }
LABEL_88:
      v42 = v81;
      goto LABEL_89;
    }
    v28 = PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
    v82 = SeSecurityAttributePresent(v28, (const UNICODE_STRING *)&PspSysAppIdClaim);
    ObFastDereferenceObject(NextProcess + 73, v28, 1953261124LL);
    *(_QWORD *)(v27 + 52) = 0LL;
    *((_DWORD *)v27 + 84) = 0;
    v29 = v100;
    *((_QWORD *)v100 + 43) = NextProcess[213] << 12;
    *((_QWORD *)v29 + 5) = v113[4];
    *((_DWORD *)v29 + 12) = 0;
    if ( v82 )
    {
      *((_DWORD *)v29 + 12) = 1;
    }
    v30 = v84;
    v31 = v84[199];
    if ( v31 )
    {
      *(_OWORD *)v29 = *(_OWORD *)v31;
      *((_OWORD *)v29 + 1) = *(_OWORD *)(v31 + 16);
      *((_QWORD *)v29 + 4) = *(_QWORD *)(v31 + 32);
    }
    else
    {
      *(_OWORD *)v29 = 0LL;
      *((_OWORD *)v29 + 1) = 0LL;
      *((_QWORD *)v29 + 4) = 0LL;
    }
    v32 = *((_DWORD *)v30 + 383);
    if ( (v32 & 0x1000) != 0 )
    {
      v33 = *((_DWORD *)v29 + 12) & 0xFFFFFFE1 | 2;
    }
    else if ( v30 == (__int64 *)PsSecureSystemProcess )
    {
      v33 = *((_DWORD *)v29 + 12) & 0xFFFFFFE1 | 4;
    }
    else
    {
      if ( (v32 & 0x40000000) == 0 )
      {
        if ( *((_QWORD *)&CmpRegistryProcess + 1) )
        {
          v39 = v30 == *((__int64 **)&CmpRegistryProcess + 1);
        }
        else
        {
          v39 = 0;
        }
        v85 = v39;
        v40 = *((_DWORD *)v27 + 12);
        if ( v39 )
        {
          v41 = v40 & 0xFFFFFFE1 | 8;
        }
        else
        {
          v41 = v40 & 0xFFFFFFE1;
        }
        *((_DWORD *)v27 + 12) = v41;
LABEL_58:
        *((_QWORD *)v29 + 45) = v30[207];
        PsQueryProcessEnergyValues(v30, v115);
        v34 = v29 + 64;
        v35 = v115;
        v36 = 2LL;
        do
        {
          *v34 = *v35;
          v34[1] = v35[1];
          v34[2] = v35[2];
          v34[3] = v35[3];
          v34[4] = v35[4];
          v34[5] = v35[5];
          v34[6] = v35[6];
          v34 += 8;
          *(v34 - 1) = v35[7];
          v35 += 8;
          --v36;
        }
        while ( v36 );
        *v34 = *v35;
        if ( v30[84] )
        {
          *((_DWORD *)v27 + 88) = *(_DWORD *)(v84[84] + 1468);
        }
        else
        {
          *((_DWORD *)v27 + 88) = 0;
        }
        NextProcess = v84;
        if ( *((_DWORD *)v84 + 17) )
        {
          goto LABEL_69;
        }
        if ( KeHeteroSystem )
        {
          v37 = KiProcessPolicyToQosMappingTable[(*((_DWORD *)v84 + 34) >> 7) & 0xF];
          if ( v37 != 7 || (v38 = 1, *((_BYTE *)v84 + 839) != 1) )
          {
            v38 = 0;
          }
          if ( PpmPerfQosEnabled && (((v37 - 1) & 0xFFFFFFFA) == 0 || v38) )
          {
LABEL_69:
            *((_DWORD *)v29 + 12) |= 0x20u;
          }
        }
        v15 = v78;
        if ( v78 < 0 )
        {
          goto LABEL_122;
        }
        v13 = v77;
        v14 = (char *)v83;
        goto LABEL_87;
      }
      v33 = *((_DWORD *)v29 + 12) & 0xFFFFFFE1 | 6;
    }
    *((_DWORD *)v29 + 12) = v33;
    goto LABEL_58;
  }
  return result;
}
