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
  __int64 *NextProcess; // r13
  unsigned int v12; // r14d
  char *v13; // r15
  int v14; // esi
  unsigned int *v15; // rbx
  char *v16; // r15
  _QWORD *i; // rdx
  _BYTE *NextProcessThread; // rax
  unsigned int v19; // ecx
  __int64 v20; // rcx
  unsigned int *v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  _QWORD *v25; // r8
  char *v26; // r12
  ULONG_PTR v27; // rbx
  char *v28; // rbx
  __int64 *v29; // rsi
  __int64 v30; // rax
  int v31; // ecx
  unsigned int v32; // eax
  _OWORD *v33; // rax
  _OWORD *v34; // rcx
  __int64 v35; // rdx
  int v36; // edx
  char v37; // cl
  bool v38; // cl
  int v39; // eax
  unsigned int v40; // eax
  unsigned int *v41; // r10
  char *v42; // rax
  unsigned __int64 v43; // rcx
  _WORD *v44; // r8
  _WORD *v45; // rdx
  int v46; // r12d
  int v47; // r9d
  unsigned int v48; // r12d
  unsigned int v49; // r8d
  int SessionId; // ebx
  unsigned int v51; // ecx
  _DWORD *v52; // rbx
  unsigned __int64 v53; // rbx
  int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  _DWORD *v59; // rax
  __int64 v60; // rcx
  _DWORD *v61; // rax
  HANDLE v62; // rbx
  unsigned __int8 *v63; // rdx
  unsigned int v64; // r15d
  unsigned int v65; // ebx
  unsigned int *v66; // rdx
  char *v67; // r12
  unsigned int v68; // eax
  size_t v69; // r8
  char *v70; // r15
  unsigned int v71; // eax
  NTSTATUS result; // eax
  int v73; // eax
  signed __int32 v74[8]; // [rsp+0h] [rbp-638h] BYREF
  NTSTATUS v75; // [rsp+30h] [rbp-608h]
  unsigned int v76; // [rsp+34h] [rbp-604h]
  NTSTATUS v77; // [rsp+38h] [rbp-600h]
  char v78; // [rsp+3Ch] [rbp-5FCh]
  unsigned int v79; // [rsp+40h] [rbp-5F8h]
  unsigned int *v80; // [rsp+48h] [rbp-5F0h]
  char v81; // [rsp+50h] [rbp-5E8h]
  void *v82; // [rsp+58h] [rbp-5E0h]
  __int64 *v83; // [rsp+60h] [rbp-5D8h]
  bool v84; // [rsp+6Ch] [rbp-5CCh]
  char v85; // [rsp+73h] [rbp-5C5h]
  int v86; // [rsp+78h] [rbp-5C0h]
  unsigned int v87; // [rsp+7Ch] [rbp-5BCh]
  unsigned int v88; // [rsp+80h] [rbp-5B8h]
  PVOID Object; // [rsp+88h] [rbp-5B0h]
  __int64 v90; // [rsp+90h] [rbp-5A8h]
  unsigned int *v91; // [rsp+98h] [rbp-5A0h]
  int v92; // [rsp+A0h] [rbp-598h] BYREF
  __int64 v93; // [rsp+A8h] [rbp-590h]
  ULONG_PTR Size; // [rsp+B0h] [rbp-588h] BYREF
  int IsRestrictedCaller; // [rsp+B8h] [rbp-580h]
  unsigned int v96; // [rsp+BCh] [rbp-57Ch]
  ULONG_PTR PackageSize; // [rsp+C0h] [rbp-578h] BYREF
  char *v98; // [rsp+C8h] [rbp-570h]
  char *v99; // [rsp+D0h] [rbp-568h]
  __int64 v100; // [rsp+D8h] [rbp-560h]
  unsigned int v101; // [rsp+E0h] [rbp-558h]
  _DWORD *v102; // [rsp+E8h] [rbp-550h]
  char *v103; // [rsp+F0h] [rbp-548h]
  _WORD *v104; // [rsp+F8h] [rbp-540h]
  unsigned __int64 v105; // [rsp+100h] [rbp-538h]
  _OWORD v106[2]; // [rsp+108h] [rbp-530h] BYREF
  int v107; // [rsp+144h] [rbp-4F4h]
  PESILO CurrentServerSilo; // [rsp+158h] [rbp-4E0h]
  __int64 v109; // [rsp+168h] [rbp-4D0h]
  HANDLE TokenHandle; // [rsp+190h] [rbp-4A8h]
  struct _KTHREAD *v111; // [rsp+1D8h] [rbp-460h]
  _QWORD v112[14]; // [rsp+1E0h] [rbp-458h] BYREF
  _BYTE Src[80]; // [rsp+250h] [rbp-3E8h] BYREF
  _OWORD v114[28]; // [rsp+2A0h] [rbp-398h] BYREF
  WCHAR AppId[72]; // [rsp+460h] [rbp-1D8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+4F0h] [rbp-148h] BYREF

  v80 = a3;
  v100 = a1;
  v109 = a1;
  v91 = a3;
  Size = 0LL;
  memset_0(v114, 0, 0x1B8uLL);
  v86 = 0;
  v96 = 0;
  v79 = 0;
  PackageSize = 0LL;
  v83 = 0LL;
  memset_0(v112, 0, 0x68uLL);
  v81 = 0;
  Object = 0LL;
  memset(v106, 0, sizeof(v106));
  v76 = 0;
  v98 = 0LL;
  memset_0(Src, 0, 0x44uLL);
  v82 = 0LL;
  v92 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  v6 = a5;
  if ( a5 == 252 )
  {
    v78 = 0;
    v88 = 48;
    v87 = 0;
    v93 = v100;
    v90 = 0LL;
LABEL_5:
    v102 = 0LL;
    goto LABEL_6;
  }
  v93 = 0LL;
  if ( a5 != 253 )
  {
    v88 = 624;
    v90 = v100;
    v73 = 136;
    if ( a5 == 5 )
    {
      v73 = 80;
    }
    v87 = v73;
    v78 = a5 != 5;
    goto LABEL_5;
  }
  v78 = 0;
  v88 = 12;
  v76 = 12;
  v87 = 0;
  v102 = (_DWORD *)v100;
  v90 = 0LL;
LABEL_6:
  v101 = v88;
  v7 = a2 < v88;
  if ( a2 < v88 )
  {
    if ( !a3 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v7 = a2 < v88;
  }
  v8 = v7 ? 0xC0000004 : 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( a5 != 148 || (result = ExCheckFullProcessInformationAccess(CurrentThread->PreviousMode), result >= 0) )
  {
    IsRestrictedCaller = ExIsRestrictedCaller(PreviousMode, &v92);
    v85 = IsRestrictedCaller != 0;
    v77 = 0;
    if ( (unsigned int)(a5 - 252) > 1 && a2 )
    {
      KeFlushProcessWriteBuffers(1);
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    NextProcess = (__int64 *)PsIdleProcess;
    v83 = (__int64 *)PsIdleProcess;
    v75 = v8;
    v12 = v76;
    v13 = (char *)v82;
    while ( 1 )
    {
      if ( !NextProcess )
      {
        if ( v75 >= 0 )
        {
          if ( v6 == 252 )
          {
            if ( v93 )
            {
LABEL_156:
              v61 = (_DWORD *)v93;
              if ( v6 != 252 )
              {
                v61 = (_DWORD *)v90;
              }
              *v61 = 0;
            }
          }
          else if ( v90 )
          {
            goto LABEL_156;
          }
        }
        if ( v80 )
        {
          *v80 = v12;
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
        return v75;
      }
      if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess) && (!a4 || NextProcess != PsIdleProcess) )
      {
        SessionId = PsGetSessionId((__int64)NextProcess);
        v107 = SessionId;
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
      NextProcess = ExGetNextProcess(NextProcess, v85);
      v83 = NextProcess;
    }
    if ( v6 == 253 )
    {
      v52 = v102;
      ++*v102;
      v52[1] += PsGetProcessActiveThreadCount((__int64)NextProcess);
      v52[2] += ObGetProcessHandleCount((_EX_RUNDOWN_REF *)NextProcess, 0LL);
      goto LABEL_88;
    }
    v51 = v12 + v101;
    if ( v6 == 252 )
    {
      v93 = v109 + v12;
      v79 = v88;
      if ( v51 < v12 )
      {
        v12 = -1;
        v76 = -1;
        v14 = -1073741675;
      }
      else
      {
        v12 += v101;
        v76 = v51;
        v14 = 0;
      }
      v77 = v14;
      if ( v14 < 0 )
      {
        goto LABEL_122;
      }
      if ( v12 > a2 )
      {
        v75 = STATUS_INFO_LENGTH_MISMATCH;
        if ( !v80 )
        {
          goto LABEL_204;
        }
      }
      if ( v75 >= 0 )
      {
        v60 = v93;
        *(_QWORD *)(v93 + 8) = NextProcess[58];
        *(_QWORD *)(v60 + 16) = NextProcess[90];
        *(_QWORD *)(v60 + 24) = NextProcess[207];
        *(_QWORD *)(v60 + 40) = 0LL;
        *(_DWORD *)(v60 + 32) = 0;
        v13 = (char *)(v100 + v12);
        v82 = v13;
      }
      goto LABEL_88;
    }
    v90 = v109 + v12;
    v79 = v88;
    if ( v51 >= v12 )
    {
      v12 += v101;
      v76 = v51;
      v14 = 0;
    }
    else
    {
      v12 = -1;
      v76 = -1;
      v14 = -1073741675;
    }
    v77 = v14;
    if ( v14 < 0 )
    {
      goto LABEL_122;
    }
    memset_0(v112, 0, 0x68uLL);
    if ( v12 <= a2 )
    {
      v54 = ExpCopyProcessInfo(v90, (__int64)NextProcess, v78, v112);
      v14 = v54;
      v77 = v54;
      if ( v54 < 0 )
      {
        v75 = v54;
        goto LABEL_204;
      }
      v55 = v90;
      *(_QWORD *)v90 = 0LL;
      *(_DWORD *)(v55 + 100) = SessionId;
      *(_QWORD *)(v55 + 64) = 0LL;
      *(_DWORD *)(v55 + 56) = 0;
      if ( NextProcess == PsIdleProcess )
      {
        *(_QWORD *)(v55 + 96) = 0LL;
      }
      if ( NextProcess == (__int64 *)PsSecureSystemProcess )
      {
        v56 = qword_140E2DE68 << 12;
        v57 = v90;
        *(_QWORD *)(v90 + 144) = qword_140E2DE68 << 12;
        *(_QWORD *)(v57 + 8) = v56;
      }
      v15 = v80;
      if ( v14 < 0 )
      {
        goto LABEL_122;
      }
    }
    else
    {
      v75 = STATUS_INFO_LENGTH_MISMATCH;
      v15 = v80;
      if ( !v80 )
      {
        goto LABEL_204;
      }
    }
    v16 = (char *)(v90 + 256);
    v82 = (void *)(v90 + 256);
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
        v19 = v12 + v87;
        if ( v12 + v87 < v12 )
        {
          v12 = -1;
          v76 = -1;
          v14 = -1073741675;
        }
        else
        {
          v12 += v87;
          v76 = v19;
          v14 = 0;
        }
        v77 = v14;
        if ( v14 < 0 )
        {
          goto LABEL_122;
        }
        v79 += v87;
        if ( v12 > a2 )
        {
          v75 = STATUS_INFO_LENGTH_MISMATCH;
          if ( !v15 )
          {
            goto LABEL_204;
          }
        }
        else
        {
          KeQueryValuesThread((PETHREAD)Object, (__int64)v106);
          if ( BYTE8(v106[0]) == 4 )
          {
            v79 -= v87;
            v12 -= v87;
            v76 = v12;
          }
          else
          {
            *((_DWORD *)v16 + 6) = v106[0];
            *((_DWORD *)v16 + 17) = BYTE8(v106[0]);
            *((_DWORD *)v16 + 18) = BYTE9(v106[0]);
            *((_DWORD *)v16 + 14) = SBYTE10(v106[0]);
            *((_DWORD *)v16 + 15) = SBYTE11(v106[0]);
            v20 = KeMaximumIncrement;
            v21 = (unsigned int *)Object;
            *(_QWORD *)v16 = KeMaximumIncrement * (unsigned __int64)*((unsigned int *)Object + 163);
            *((_QWORD *)v16 + 1) = v20 * v21[183];
            *((_QWORD *)v16 + 2) = *((_QWORD *)v21 + 152);
            *((_DWORD *)v16 + 16) = v21[85];
            *(_OWORD *)(v16 + 40) = *(_OWORD *)(v21 + 322);
            if ( (v21[29] & 0x400) != 0 )
            {
              v23 = *((_QWORD *)Object + 172);
            }
            else
            {
              if ( (v21[362] & 8) != 0 )
              {
                v23 = 0LL;
              }
              else
              {
                v22 = *((_QWORD *)Object + 156);
                _InterlockedOr(v74, 0);
                v23 = 0LL;
                if ( (v21[362] & 8) == 0 )
                {
                  v23 = v22;
                }
              }
              NextProcess = v83;
              v14 = v77;
              v12 = v76;
              v16 = (char *)v82;
            }
            v105 = v23;
            if ( v92 || IsRestrictedCaller && v23 > 0x7FFFFFFEFFFFLL )
            {
              *((_QWORD *)v16 + 4) = 0LL;
            }
            else
            {
              *((_QWORD *)v16 + 4) = v23;
            }
            if ( v78 )
            {
              if ( v92 || IsRestrictedCaller )
              {
                *((_QWORD *)v16 + 10) = 0LL;
                *((_QWORD *)v16 + 11) = 0LL;
              }
              else
              {
                v25 = Object;
                *((_QWORD *)v16 + 10) = *((_QWORD *)Object + 7);
                v16 = (char *)v82;
                *((_QWORD *)v82 + 11) = v25[6];
                NextProcess = v83;
                v14 = v77;
                v12 = v76;
              }
              v24 = *((_QWORD *)Object + 172);
              v105 = v24;
              if ( v92 || IsRestrictedCaller && v24 > 0x7FFFFFFEFFFFLL )
              {
                *((_QWORD *)v16 + 12) = 0LL;
              }
              else
              {
                *((_QWORD *)v16 + 12) = v24;
              }
              *((_QWORD *)v16 + 13) = *((_QWORD *)Object + 30);
              *((_QWORD *)v16 + 14) = 0LL;
              *((_QWORD *)v16 + 15) = 0LL;
              *((_QWORD *)v16 + 16) = 0LL;
            }
            ++*(_DWORD *)(v90 + 4);
            if ( v14 < 0 )
            {
              goto LABEL_122;
            }
            v16 += v87;
            v82 = v16;
          }
        }
      }
    }
    v26 = v16;
    v99 = v16;
    v13 = v16 + 368;
    v82 = v13;
    if ( v75 < 0 )
    {
LABEL_87:
      v6 = a5;
      if ( a5 == 148 )
      {
        TokenHandle = (HANDLE)PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
        v111 = KeGetCurrentThread();
        --v111->KernelApcDisable;
        v62 = TokenHandle;
        ExAcquireResourceSharedLite(*((PERESOURCE *)TokenHandle + 6), 1u);
        v63 = (unsigned __int8 *)**((_QWORD **)v62 + 19);
        v64 = 4 * v63[1] + 8;
        if ( v64 <= 0x44 )
        {
          memmove(Src, v63, v64);
        }
        ExReleaseResourceLite(*((PERESOURCE *)v62 + 6));
        KeLeaveCriticalRegion();
        v96 = v64;
        PackageSize = 254LL;
        Size = 130LL;
        v77 = RtlQueryPackageIdentity(v62, PackageFullName, &PackageSize, AppId, &Size, 0LL);
        if ( v77 < 0 )
        {
          PackageSize = 0LL;
          Size = 0LL;
        }
        NextProcess = v83;
        ObFastDereferenceObject(v83 + 73, (ULONG_PTR)v62, 1953261124LL);
        v65 = (v64 + 7) & 0xFFFFFFF8;
        v86 = v65;
        v12 = v76 + v65;
        if ( v65 + v76 < v76 )
        {
          v12 = -1;
          v14 = -1073741675;
        }
        else
        {
          v14 = 0;
        }
        v76 = v12;
        v77 = v14;
        if ( v14 < 0 )
        {
          goto LABEL_122;
        }
        v79 += v65;
        if ( v12 <= a2 )
        {
          v67 = v99;
          *((_DWORD *)v99 + 13) = 368;
          v69 = v64;
          v70 = (char *)v82;
          memmove(v82, Src, v69);
          v66 = v80;
          v13 = &v70[v65];
          v82 = v13;
        }
        else
        {
          v75 = STATUS_INFO_LENGTH_MISMATCH;
          v66 = v80;
          if ( !v80 )
          {
            goto LABEL_204;
          }
          v67 = v99;
          v13 = (char *)v82;
        }
        if ( PackageSize - 1 <= 0xFFFFFFFE )
        {
          v86 = PackageSize;
          v71 = PackageSize + v12;
          if ( (unsigned int)PackageSize + v12 < v12 )
          {
            v12 = -1;
            v76 = -1;
            v14 = -1073741675;
          }
          else
          {
            v12 += PackageSize;
            v76 = v71;
            v14 = 0;
          }
          v77 = v14;
          if ( v14 < 0 )
          {
            goto LABEL_122;
          }
          v79 += PackageSize;
          if ( v12 <= a2 )
          {
            *((_DWORD *)v67 + 14) = (_DWORD)v13 - (_DWORD)v67;
            memmove(v13, PackageFullName, (unsigned int)PackageSize);
            v13 += (unsigned int)PackageSize;
            v82 = v13;
          }
          else
          {
            v75 = STATUS_INFO_LENGTH_MISMATCH;
            if ( !v66 )
            {
              goto LABEL_204;
            }
          }
        }
        if ( Size - 1 <= 0xFFFFFFFE )
        {
          v86 = Size;
          v68 = Size + v12;
          if ( (unsigned int)Size + v12 < v12 )
          {
            v12 = -1;
            v76 = -1;
            v14 = -1073741675;
          }
          else
          {
            v12 += Size;
            v76 = v68;
            v14 = 0;
          }
          v77 = v14;
          if ( v14 < 0 )
          {
            goto LABEL_122;
          }
          v79 += Size;
          if ( v12 > a2 )
          {
            v75 = STATUS_INFO_LENGTH_MISMATCH;
            v41 = v80;
            if ( !v80 )
            {
              goto LABEL_204;
            }
          }
          else
          {
            *((_DWORD *)v67 + 84) = (_DWORD)v13 - (_DWORD)v67;
            memmove(v13, AppId, (unsigned int)Size);
            v41 = v80;
            v13 += (unsigned int)Size;
            v82 = v13;
          }
          v6 = 148;
LABEL_89:
          if ( v6 != 253 )
          {
            if ( NextProcess != PsIdleProcess )
            {
              if ( NextProcess == (__int64 *)PsInitialSystemProcess )
              {
                v42 = ExpSystemProcessName;
              }
              else if ( NextProcess == (__int64 *)PsSecureSystemProcess )
              {
                v42 = ExpSecureSystemProcessName;
              }
              else
              {
                v42 = (char *)L"$&";
                if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) == 0 )
                {
                  v42 = (char *)NextProcess[106];
                }
              }
              v103 = v42;
              v43 = *(unsigned __int16 *)v42;
              v86 = v43;
              v96 = v43;
              v44 = (_WORD *)*((_QWORD *)v42 + 1);
              v45 = v44;
              v104 = v44;
              v46 = v43;
              v47 = a5;
              if ( a5 != 148 && (_DWORD)v43 )
              {
                v45 = &v44[v43 >> 1];
                v104 = v45;
                while ( v45 != v44 )
                {
                  v104 = --v45;
                  if ( *v45 == 92 )
                  {
                    v104 = ++v45;
                    break;
                  }
                }
                LODWORD(v43) = v43 - 2 * (v45 - v44);
                v96 = v43;
                v46 = v43;
              }
              v48 = (v46 + 9) & 0xFFFFFFF8;
              v86 = v48;
              v49 = v12 + v48;
              if ( v48 + v12 < v12 )
              {
                v12 = -1;
                v76 = -1;
                v14 = -1073741675;
              }
              else
              {
                v12 += v48;
                v76 = v49;
                v14 = 0;
              }
              v77 = v14;
              if ( v14 < 0 )
              {
LABEL_122:
                v75 = v14;
                goto LABEL_204;
              }
              v79 += v48;
              if ( v12 <= a2 )
              {
                v98 = v13;
                if ( (_DWORD)v43 )
                {
                  v53 = (unsigned int)v43;
                  memmove(v13, v45, (unsigned int)v43);
                  v98 = &v13[2 * (v53 >> 1)];
                }
                *(_WORD *)v98 = 0;
                v98 += 2;
                v47 = a5;
              }
              else
              {
                v75 = STATUS_INFO_LENGTH_MISMATCH;
                if ( !v41 )
                {
                  goto LABEL_204;
                }
              }
              if ( v75 >= 0 )
              {
                if ( v47 == 252 )
                {
                  v58 = v93 + 32;
                }
                else
                {
                  v58 = v90 + 56;
                }
                *(_WORD *)v58 = (_WORD)v98 - (_WORD)v13 - 2;
                *(_WORD *)(v58 + 2) = v48;
                *(_QWORD *)(v58 + 8) = v13;
              }
              v6 = a5;
            }
            if ( v75 >= 0 )
            {
              v59 = (_DWORD *)v93;
              if ( v6 != 252 )
              {
                v59 = (_DWORD *)v90;
              }
              *v59 = v79;
            }
          }
          goto LABEL_102;
        }
        v6 = 148;
      }
LABEL_88:
      v41 = v80;
      goto LABEL_89;
    }
    v27 = PsReferencePrimaryTokenWithTag((__int64)NextProcess, 0x746C6644u);
    v81 = SeSecurityAttributePresent(v27, (const UNICODE_STRING *)&PspSysAppIdClaim);
    ObFastDereferenceObject(NextProcess + 73, v27, 1953261124LL);
    *(_QWORD *)(v26 + 52) = 0LL;
    *((_DWORD *)v26 + 84) = 0;
    v28 = v99;
    *((_QWORD *)v99 + 43) = NextProcess[213] << 12;
    *((_QWORD *)v28 + 5) = v112[4];
    *((_DWORD *)v28 + 12) = 0;
    if ( v81 )
    {
      *((_DWORD *)v28 + 12) = 1;
    }
    v29 = v83;
    v30 = v83[199];
    if ( v30 )
    {
      *(_OWORD *)v28 = *(_OWORD *)v30;
      *((_OWORD *)v28 + 1) = *(_OWORD *)(v30 + 16);
      *((_QWORD *)v28 + 4) = *(_QWORD *)(v30 + 32);
    }
    else
    {
      *(_OWORD *)v28 = 0LL;
      *((_OWORD *)v28 + 1) = 0LL;
      *((_QWORD *)v28 + 4) = 0LL;
    }
    v31 = *((_DWORD *)v29 + 383);
    if ( (v31 & 0x1000) != 0 )
    {
      v32 = *((_DWORD *)v28 + 12) & 0xFFFFFFE1 | 2;
    }
    else if ( v29 == (__int64 *)PsSecureSystemProcess )
    {
      v32 = *((_DWORD *)v28 + 12) & 0xFFFFFFE1 | 4;
    }
    else
    {
      if ( (v31 & 0x40000000) == 0 )
      {
        if ( *((_QWORD *)&CmpRegistryProcess + 1) )
        {
          v38 = v29 == *((__int64 **)&CmpRegistryProcess + 1);
        }
        else
        {
          v38 = 0;
        }
        v84 = v38;
        v39 = *((_DWORD *)v26 + 12);
        if ( v38 )
        {
          v40 = v39 & 0xFFFFFFE1 | 8;
        }
        else
        {
          v40 = v39 & 0xFFFFFFE1;
        }
        *((_DWORD *)v26 + 12) = v40;
LABEL_58:
        *((_QWORD *)v28 + 45) = v29[207];
        PsQueryProcessEnergyValues(v29, v114);
        v33 = v28 + 64;
        v34 = v114;
        v35 = 2LL;
        do
        {
          *v33 = *v34;
          v33[1] = v34[1];
          v33[2] = v34[2];
          v33[3] = v34[3];
          v33[4] = v34[4];
          v33[5] = v34[5];
          v33[6] = v34[6];
          v33 += 8;
          *(v33 - 1) = v34[7];
          v34 += 8;
          --v35;
        }
        while ( v35 );
        *v33 = *v34;
        if ( v29[84] )
        {
          *((_DWORD *)v26 + 88) = *(_DWORD *)(v83[84] + 1468);
        }
        else
        {
          *((_DWORD *)v26 + 88) = 0;
        }
        NextProcess = v83;
        if ( *((_DWORD *)v83 + 17) )
        {
          goto LABEL_69;
        }
        if ( KeHeteroSystem )
        {
          v36 = KiProcessPolicyToQosMappingTable[(*((_DWORD *)v83 + 34) >> 7) & 0xF];
          if ( v36 != 7 || (v37 = 1, *((_BYTE *)v83 + 839) != 1) )
          {
            v37 = 0;
          }
          if ( PpmPerfQosEnabled && (((v36 - 1) & 0xFFFFFFFA) == 0 || v37) )
          {
LABEL_69:
            *((_DWORD *)v28 + 12) |= 0x20u;
          }
        }
        v14 = v77;
        if ( v77 < 0 )
        {
          goto LABEL_122;
        }
        v12 = v76;
        v13 = (char *)v82;
        goto LABEL_87;
      }
      v32 = *((_DWORD *)v28 + 12) & 0xFFFFFFE1 | 6;
    }
    *((_DWORD *)v28 + 12) = v32;
    goto LABEL_58;
  }
  return result;
}
