/*
 * XREFs of HmgInsertObjectInternal
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     NtGdiCreateRectRgn
 * Callees:
 *     ?_Create@GdiHandleEntryTable@@CAPEAV1@I_N@Z
 *     ?AcquireEntryIndex@GdiHandleEntryTable@@QEAA_NPEAI@Z
 *     ?GetEntrySkipInUseValidation@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?Initialize@EntryDataLookupTable@GdiHandleEntryTable@@QEAA_NI@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 *     ?SetEntryObject@GdiHandleManager@@QEAAXIPEAVOBJECT@@@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HmgDecProcessHandleCountFastOpt
 *     HmgIncProcessHandleCountExFast
 *     IsUMPDGetThreadClientPIDSupported
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 *     PREALLOCMEM2
 *     UMPDGetThreadClientPID
 */

unsigned __int64 __fastcall HmgInsertObjectInternal(struct OBJECT *a1, int a2, unsigned __int8 a3)
{
  ULONG v3; // r12d
  unsigned __int64 v4; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  _ERESOURCE *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *ThreadWin32Thread; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  _DWORD *v25; // rdi
  _DWORD *v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // rsi
  GdiHandleEntryTable *v29; // rdi
  __int64 v30; // r13
  __int64 v31; // rdi
  __int64 v32; // rcx
  char v33; // dl
  unsigned int v34; // r13d
  __int64 v35; // rax
  __int64 v36; // r10
  unsigned int v37; // r9d
  __int64 v38; // r11
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rdi
  struct _GRETHREAD *v42; // r13
  GdiHandleEntryTable *v43; // rdx
  __int64 v44; // r13
  __int64 v45; // rcx
  char v46; // dl
  unsigned int v47; // eax
  __int64 SessionState; // rax
  __int64 v49; // r10
  unsigned int v50; // r9d
  __int64 v51; // r11
  __int64 v52; // rax
  struct _ENTRY *EntrySkipInUseValidation; // rsi
  struct _GRETHREAD *v54; // rax
  __int64 v55; // rcx
  unsigned __int16 v56; // r14
  GdiHandleEntryTable *v57; // rax
  unsigned __int64 v58; // rax
  __int16 v59; // r13
  struct OBJECT *v60; // rdx
  char v61; // r8
  __int64 v62; // rax
  struct OBJECT *v63; // r13
  unsigned __int16 v64; // dx
  __int64 v65; // r9
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v66; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v67; // rsi
  int v68; // edi
  struct _KTHREAD *v69; // rdi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v76; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v77; // rsi
  __int64 v78; // r13
  __int64 v79; // rax
  int v80; // eax
  __int64 v81; // rcx
  __int64 v82; // r8
  bool v83; // zf
  PVOID v84; // rax
  __int64 v85; // r13
  PVOID v86; // rax
  __int64 (__fastcall *v87)(struct _GRETHREAD *); // rax
  __int64 v88; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int64 v92; // rax
  int v93; // ebx
  __int64 v94; // rax
  unsigned int k; // r13d
  unsigned int v96; // eax
  __int64 v97; // r13
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rax
  int v101; // ecx
  __int64 j; // rax
  GdiHandleEntryTable::EntryDataLookupTable *v103; // rcx
  char v104; // al
  GdiHandleEntryTable::EntryDataLookupTable *v105; // rcx
  __int64 v106; // rdi
  __int64 v107; // rdi
  __int64 v108; // rdx
  unsigned __int64 i; // rcx
  int v110; // eax
  _QWORD *v111; // rdx
  void *v112; // rcx
  __int64 v113; // r8
  _OWORD *v114; // rax
  __int64 v115; // rax
  signed __int32 v116[6]; // [rsp+8h] [rbp-A9h] BYREF
  ULONG UserDataCount[2]; // [rsp+28h] [rbp-89h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-81h]
  __int64 v119; // [rsp+38h] [rbp-79h]
  unsigned __int8 v120; // [rsp+48h] [rbp-69h]
  int v121; // [rsp+4Ch] [rbp-65h] BYREF
  struct _GRETHREAD *v122; // [rsp+50h] [rbp-61h]
  unsigned __int64 v123; // [rsp+58h] [rbp-59h]
  GdiHandleEntryTable *CurrentThread; // [rsp+60h] [rbp-51h]
  struct OBJECT *v125; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v126; // [rsp+70h] [rbp-41h] BYREF
  __int64 v127; // [rsp+78h] [rbp-39h]
  _DWORD *v128; // [rsp+80h] [rbp-31h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v130; // [rsp+98h] [rbp-19h] BYREF
  void *v131; // [rsp+A8h] [rbp-9h]
  int v132; // [rsp+B0h] [rbp-1h]
  int v133; // [rsp+B4h] [rbp+3h]
  int *v134; // [rsp+B8h] [rbp+7h]
  __int64 v135; // [rsp+C0h] [rbp+Fh]
  struct OBJECT **v136; // [rsp+C8h] [rbp+17h]
  __int64 v137; // [rsp+D0h] [rbp+1Fh]

  v3 = 0;
  v4 = 0LL;
  v120 = a3;
  v121 = a2;
  v125 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  if ( CurrentThreadWin32Thread && (v10 = *CurrentThreadWin32Thread) != 0 )
  {
    v83 = v10 == -8;
    v106 = v10 + 8;
    v11 = v106;
    if ( !v83 && *(_QWORD *)(v106 + 64) && (int)IsUMPDGetThreadClientPIDSupported(v7, v6, v8, v9) >= 0 )
    {
      LODWORD(v13) = (unsigned int)UMPDGetThreadClientPID(v106);
      goto LABEL_5;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v13 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
LABEL_5:
  v128 = *(_DWORD **)(W32GetSessionState(v12) + 88);
  v14 = (_ERESOURCE *)(*(_QWORD *)v128 + 1512LL);
  GreAcquireSemaphoreInternal(v14);
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess(v16, v15, v17)
    || (CurrentProcess = PsGetCurrentProcess(v19, v18, v20, v21),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      if ( *ThreadWin32Thread )
      {
        v107 = *ThreadWin32Thread + 8LL;
        if ( *ThreadWin32Thread != -8LL )
        {
          v108 = *(_QWORD *)v107;
          if ( (*(_QWORD *)v107 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v107 & 0x100000LL) == 0 )
          {
            LODWORD(v24) = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v110 = i;
              if ( !_bittest64(&v108, i) )
              {
                v110 = v24;
              }
              v24 = (unsigned int)v110;
            }
            if ( v110 > 20 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v108);
            }
          }
          v23 = *(unsigned __int8 *)(v107 + 28);
          *(_BYTE *)(v107 + 28) = v23 + 1;
          if ( !(_BYTE)v23 )
          {
            *(_QWORD *)v107 |= 0x100000uLL;
          }
        }
      }
    }
  }
  v25 = v128;
  if ( (v121 & 8) == 0 && !(unsigned int)HmgIncProcessHandleCountExFast(v128, v13, 0) )
  {
    goto LABEL_74;
  }
  if ( v11 )
  {
    v27 = *(_QWORD *)(v11 + 336);
    if ( v27 )
    {
      if ( *(_BYTE *)(v27 + 80) )
      {
        v40 = *(_QWORD *)(v27 + 32);
        if ( *(_QWORD *)(v27 + 24) != v40 )
        {
LABEL_29:
          v41 = *((_QWORD *)v25 + 709);
          while ( 1 )
          {
            while ( 1 )
            {
              if ( *(_DWORD *)(v41 + 4) >= *(_DWORD *)(v41 + 8) )
              {
                goto LABEL_174;
              }
              v42 = *(struct _GRETHREAD **)(v41 + 16);
              v122 = v42;
              if ( *(_BYTE *)v42 )
              {
                goto LABEL_174;
              }
              v43 = (GdiHandleEntryTable *)*((_QWORD *)v42 + 1);
              v126 = 0;
              CurrentThread = v43;
              if ( *((_DWORD *)v43 + 4) >= *((_DWORD *)v43 + 2) )
              {
                goto LABEL_159;
              }
              v44 = *((unsigned int *)v43 + 3);
              if ( (_DWORD)v44 == -1 )
              {
                LODWORD(v44) = *((_DWORD *)v43 + 5);
                if ( !GdiHandleEntryTable::EntryDataLookupTable::Initialize(
                        *((GdiHandleEntryTable::EntryDataLookupTable **)v43 + 3),
                        v44) )
                {
                  v42 = v122;
LABEL_159:
                  v23 = *((_QWORD *)v42 + 1);
                  if ( *(_DWORD *)(v23 + 16) == *(_DWORD *)(v23 + 8) )
                  {
                    for ( j = 1LL; ; j = (unsigned int)(v123 + 1) )
                    {
                      v23 = *((unsigned __int16 *)v42 + 1);
                      LODWORD(v123) = j;
                      if ( (unsigned int)j >= (unsigned int)v23 )
                      {
                        break;
                      }
                      CurrentThread = (GdiHandleEntryTable *)*((_QWORD *)v42 + j + 1);
                      if ( GdiHandleEntryTable::AcquireEntryIndex(CurrentThread, &v126) )
                      {
                        v45 = (unsigned int)v123;
LABEL_165:
                        LODWORD(v44) = v126 + *((_DWORD *)v122 + 514) + (((_DWORD)v45 + 0xFFFF) << 16);
                        goto LABEL_36;
                      }
                      v23 = (__int64)CurrentThread;
                      if ( *((_DWORD *)CurrentThread + 4) != *((_DWORD *)CurrentThread + 2) )
                      {
                        goto LABEL_174;
                      }
                    }
                    if ( (_WORD)v23 != 256 )
                    {
                      *((_QWORD *)v42 + *((unsigned __int16 *)v42 + 1) + 1) = GdiHandleEntryTable::_Create(0x10000u, 1);
                      v23 = *((_QWORD *)v42 + *((unsigned __int16 *)v42 + 1) + 1);
                      if ( !v23 )
                      {
                        goto LABEL_174;
                      }
                      GdiHandleEntryTable::AcquireEntryIndex((GdiHandleEntryTable *)v23, &v126);
                      v45 = *((unsigned __int16 *)v42 + 1);
                      *((_WORD *)v42 + 1) = v45 + 1;
                      goto LABEL_165;
                    }
                    *(_BYTE *)v42 = 1;
                  }
                  goto LABEL_174;
                }
                _InterlockedOr(v116, 0);
                v43 = CurrentThread;
                ++*((_DWORD *)CurrentThread + 5);
              }
              else
              {
                v45 = *(unsigned int *)(*(_QWORD *)v43 + 24 * v44);
                *((_DWORD *)v43 + 3) = v45;
              }
              ++*((_DWORD *)v43 + 4);
              v126 = v44;
LABEL_36:
              v46 = 0;
              v47 = *(_DWORD *)(v41 + 4) + 1;
              LODWORD(v122) = v47;
              *(_DWORD *)(v41 + 4) = v47;
              if ( v47 > *(_DWORD *)v41 )
              {
                *(_DWORD *)v41 = v47;
                SessionState = W32GetSessionState(v45);
                v46 = 1;
                *(_DWORD *)(*(_QWORD *)(SessionState + 88) + 1788LL) = (_DWORD)v122;
              }
              v49 = *(_QWORD *)(v41 + 16);
              v24 = (unsigned __int16)v44;
              v50 = *(_DWORD *)(v49 + 2056);
              if ( (unsigned __int16)v44 >= v50 + ((*(unsigned __int16 *)(v49 + 2) + 0xFFFF) << 16) )
              {
                v52 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v44 >= v50 )
                {
                  v51 = *(_QWORD *)(v49 + 8LL * ((((unsigned __int16)v44 - v50) >> 16) + 1) + 8);
                  v24 = -65536 * (((unsigned __int16)v44 - v50) >> 16) - v50 + (unsigned __int16)v44;
                }
                else
                {
                  v51 = *(_QWORD *)(v49 + 8);
                }
                v52 = 0LL;
                if ( (unsigned int)v24 < *(_DWORD *)(v51 + 20) )
                {
                  v52 = *(_QWORD *)v51 + 24 * v24;
                }
              }
              if ( (unsigned int)v44 < 0x10000 )
              {
                if ( v46 || *(_DWORD *)v41 > 0x10000u )
                {
                  *(_BYTE *)(v52 + 13) = 0;
                }
                else
                {
                  LODWORD(v44) = ((unsigned __int8)++*(_BYTE *)(v52 + 13) << 16) + v44;
                }
LABEL_122:
                v32 = *(_QWORD *)(v27 + 24);
                LODWORD(v31) = v44;
                *(_DWORD *)(*(_QWORD *)(v27 + 40) + 4 * v32) = v44;
                ++*(_QWORD *)(v27 + 24);
                goto LABEL_48;
              }
              if ( *(unsigned __int8 *)(v52 + 13) != WORD1(v44) )
              {
                goto LABEL_122;
              }
              if ( !*(_QWORD *)(v41 + 24) )
              {
                break;
              }
LABEL_127:
              v23 = (unsigned __int16)v44;
              *(_DWORD *)(*(_QWORD *)(v41 + 24) + 4LL * (unsigned __int16)v44) = v44;
            }
            v86 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
            *(_QWORD *)(v41 + 24) = v86;
            if ( v86 )
            {
              memset(v86, 0, 0x40000uLL);
              goto LABEL_127;
            }
          }
        }
        v112 = *(void **)(v27 + 40);
        CurrentThread = (GdiHandleEntryTable *)(2 * v40);
        v113 = (unsigned int)(8 * v40);
        if ( v112 == (void *)(v27 + 48) )
        {
          v114 = (_OWORD *)PALLOCMEM((unsigned int)v113, 1852994631LL, v113);
          if ( v114 )
          {
            *v114 = *(_OWORD *)(v27 + 48);
            v114[1] = *(_OWORD *)(v27 + 64);
LABEL_225:
            *(_QWORD *)(v27 + 40) = v114;
            *(_QWORD *)(v27 + 32) = CurrentThread;
            goto LABEL_29;
          }
        }
        else
        {
          v114 = PREALLOCMEM2(v112, 4 * (int)v40, v113);
          if ( v114 )
          {
            goto LABEL_225;
          }
        }
LABEL_174:
        if ( (v121 & 8) == 0 )
        {
          v115 = W32GetSessionState(v23);
          HmgDecProcessHandleCountFastOpt(*(_QWORD *)(v115 + 88), v13);
        }
        v26 = v128;
        if ( !*((_BYTE *)v128 + 5664) )
        {
          v23 = *((_QWORD *)v128 + 709);
          if ( *(_DWORD *)(v23 + 4) >= *(_DWORD *)(v23 + 8) )
          {
            *((_BYTE *)v128 + 5664) = 1;
            if ( (unsigned int)dword_1402AD018 > 5 )
            {
              v24 = 0x400000000000LL;
              if ( (qword_1402AD028 & 0x400000000000LL) != 0 && (qword_1402AD030 & 0x400000000000LL) == qword_1402AD030 )
              {
                v121 = v26[438];
                EventDescriptor.Keyword = 0x400000000000LL;
                v136 = &v125;
                v125 = (struct OBJECT *)0x1000000;
                v134 = &v121;
                *(_DWORD *)&EventDescriptor.Level = 5;
                v130.Ptr = (ULONGLONG)off_1402AD020;
                v137 = 8LL;
                v135 = 4LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v130.Size = *(unsigned __int16 *)off_1402AD020;
                v131 = &unk_1402862FD;
                v130.Reserved = 2;
                v132 = 67;
                v133 = 1;
                LODWORD(v122) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwWriteTransfer(qword_1402AD038, &EventDescriptor, 0LL, 0LL, 4u, &v130);
              }
            }
          }
        }
        goto LABEL_74;
      }
    }
  }
  v28 = *((_QWORD *)v128 + 709);
  while ( 1 )
  {
    if ( *(_DWORD *)(v28 + 4) >= *(_DWORD *)(v28 + 8) )
    {
      goto LABEL_174;
    }
    v29 = *(GdiHandleEntryTable **)(v28 + 16);
    CurrentThread = v29;
    if ( *(_BYTE *)v29 )
    {
      goto LABEL_174;
    }
    v30 = *((_QWORD *)v29 + 1);
    if ( *(_DWORD *)(v30 + 16) >= *(_DWORD *)(v30 + 8) )
    {
      goto LABEL_144;
    }
    v31 = *(unsigned int *)(v30 + 12);
    if ( (_DWORD)v31 == -1 )
    {
      LODWORD(v31) = *(_DWORD *)(v30 + 20);
      if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(
             *(GdiHandleEntryTable::EntryDataLookupTable **)(v30 + 24),
             v31) )
      {
        _InterlockedOr(v116, 0);
        ++*(_DWORD *)(v30 + 20);
        goto LABEL_18;
      }
      v29 = CurrentThread;
LABEL_144:
      v23 = *((_QWORD *)v29 + 1);
      if ( *(_DWORD *)(v23 + 16) != *(_DWORD *)(v23 + 8) )
      {
        goto LABEL_174;
      }
      for ( k = 1; ; ++k )
      {
        v96 = *((unsigned __int16 *)v29 + 1);
        if ( k >= v96 )
        {
          break;
        }
        v99 = *((_QWORD *)v29 + k + 1);
        v127 = v99;
        if ( *(_DWORD *)(v99 + 16) < *(_DWORD *)(v99 + 8) )
        {
          v100 = *(unsigned int *)(v99 + 12);
          LODWORD(v123) = v100;
          if ( (_DWORD)v100 != -1 )
          {
            v101 = *(_DWORD *)(*(_QWORD *)v99 + 24 * v100);
            ++*(_DWORD *)(v99 + 16);
            *(_DWORD *)(v99 + 12) = v101;
            v32 = (unsigned int)v123;
            goto LABEL_154;
          }
          v103 = *(GdiHandleEntryTable::EntryDataLookupTable **)(v99 + 24);
          LODWORD(v123) = *(_DWORD *)(v99 + 20);
          v104 = GdiHandleEntryTable::EntryDataLookupTable::Initialize(v103, v123);
          v99 = v127;
          if ( v104 )
          {
            _InterlockedOr(v116, 0);
            ++*(_DWORD *)(v99 + 20);
            ++*(_DWORD *)(v99 + 16);
            v32 = (unsigned int)v123;
            goto LABEL_154;
          }
        }
        if ( *(_DWORD *)(v99 + 16) != *(_DWORD *)(v99 + 8) )
        {
          goto LABEL_174;
        }
      }
      v23 = 256LL;
      if ( (_WORD)v96 == 256 )
      {
        *(_BYTE *)v29 = 1;
        goto LABEL_174;
      }
      v23 = (__int64)GdiHandleEntryTable::_Create(0x10000u, 1);
      *((_QWORD *)v29 + *((unsigned __int16 *)v29 + 1) + 1) = v23;
      v97 = *((_QWORD *)v29 + *((unsigned __int16 *)v29 + 1) + 1);
      if ( !v97 )
      {
        goto LABEL_174;
      }
      if ( *(_DWORD *)(v97 + 16) < *(_DWORD *)(v97 + 8) )
      {
        v98 = *(unsigned int *)(v97 + 12);
        LODWORD(v123) = v98;
        if ( (_DWORD)v98 != -1 )
        {
          *(_DWORD *)(v97 + 12) = *(_DWORD *)(*(_QWORD *)v97 + 24 * v98);
LABEL_152:
          v32 = (unsigned int)v123;
          ++*(_DWORD *)(v97 + 16);
LABEL_153:
          k = *((unsigned __int16 *)v29 + 1);
          *((_WORD *)v29 + 1) = k + 1;
LABEL_154:
          LODWORD(v31) = v32 + *((_DWORD *)CurrentThread + 514) + ((k + 0xFFFF) << 16);
          goto LABEL_19;
        }
        v105 = *(GdiHandleEntryTable::EntryDataLookupTable **)(v97 + 24);
        LODWORD(v123) = *(_DWORD *)(v97 + 20);
        if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(v105, v123) )
        {
          _InterlockedOr(v116, 0);
          ++*(_DWORD *)(v97 + 20);
          goto LABEL_152;
        }
      }
      v32 = 0LL;
      goto LABEL_153;
    }
    v32 = *(unsigned int *)(*(_QWORD *)v30 + 24 * v31);
    *(_DWORD *)(v30 + 12) = v32;
LABEL_18:
    ++*(_DWORD *)(v30 + 16);
LABEL_19:
    v33 = 0;
    v34 = *(_DWORD *)(v28 + 4) + 1;
    *(_DWORD *)(v28 + 4) = v34;
    if ( v34 > *(_DWORD *)v28 )
    {
      *(_DWORD *)v28 = v34;
      v35 = W32GetSessionState(v32);
      v33 = 1;
      v32 = *(_QWORD *)(v35 + 88);
      *(_DWORD *)(v32 + 1788) = v34;
    }
    v24 = *(_QWORD *)(v28 + 16);
    v36 = (unsigned __int16)v31;
    v37 = *(_DWORD *)(v24 + 2056);
    if ( (unsigned __int16)v31 >= v37 + ((*(unsigned __int16 *)(v24 + 2) + 0xFFFF) << 16) )
    {
      v39 = 0LL;
    }
    else
    {
      if ( (unsigned __int16)v31 >= v37 )
      {
        v32 = (((unsigned __int16)v31 - v37) >> 16) + 1;
        v38 = *(_QWORD *)(v24 + 8 * v32 + 8);
        v36 = -65536 * (((unsigned __int16)v31 - v37) >> 16) - v37 + (unsigned __int16)v31;
      }
      else
      {
        v38 = *(_QWORD *)(v24 + 8);
      }
      v39 = 0LL;
      if ( (unsigned int)v36 < *(_DWORD *)(v38 + 20) )
      {
        v32 = 3 * v36;
        v39 = *(_QWORD *)v38 + 24 * v36;
      }
    }
    if ( (unsigned int)v31 < 0x10000 )
    {
      break;
    }
    v32 = *(unsigned __int8 *)(v39 + 13);
    if ( (_DWORD)v32 != WORD1(v31) )
    {
      goto LABEL_48;
    }
    if ( *(_QWORD *)(v28 + 24) )
    {
LABEL_105:
      v23 = (unsigned __int16)v31;
      *(_DWORD *)(*(_QWORD *)(v28 + 24) + 4LL * (unsigned __int16)v31) = v31;
    }
    else
    {
      v84 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
      *(_QWORD *)(v28 + 24) = v84;
      if ( v84 )
      {
        memset(v84, 0, 0x40000uLL);
        goto LABEL_105;
      }
    }
  }
  if ( v33 || *(_DWORD *)v28 > 0x10000u )
  {
    *(_BYTE *)(v39 + 13) = 0;
  }
  else
  {
    LODWORD(v31) = ((unsigned __int8)++*(_BYTE *)(v39 + 13) << 16) + v31;
  }
LABEL_48:
  v127 = *(_QWORD *)(W32GetSessionState(v32) + 88);
  EntrySkipInUseValidation = GdiHandleManager::GetEntrySkipInUseValidation(*(GdiHandleManager **)(v127 + 5672), v31);
  v54 = GreGetCurrentThread();
  v122 = v54;
  v55 = (__int64)v54;
  if ( !v54 )
  {
    v56 = v121;
    goto LABEL_50;
  }
  v56 = v121;
  if ( (v121 & 0x10) != 0 )
  {
LABEL_50:
    v57 = 0LL;
  }
  else
  {
    v57 = (GdiHandleEntryTable *)*((_QWORD *)v54 + 8);
  }
  *((_BYTE *)EntrySkipInUseValidation + 14) = v120;
  CurrentThread = v57;
  *((_BYTE *)EntrySkipInUseValidation + 15) = 0;
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  if ( (v56 & 8) != 0 )
  {
    LODWORD(v123) = 0;
  }
  else
  {
    if ( v57 )
    {
      v58 = (unsigned __int64)UMPDGetThreadClientPID(v55) & 0xFFFFFFFE;
    }
    else
    {
      v58 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
    }
    v55 = (__int64)v122;
    v123 = v58;
  }
  v59 = v56 & 1;
  if ( (v56 & 1) != 0 )
  {
    if ( !CurrentThread )
    {
      v60 = v125;
      *((_QWORD *)v125 + 2) = KeGetCurrentThread();
      goto LABEL_58;
    }
    v87 = *(__int64 (__fastcall **)(struct _GRETHREAD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v55) + 24) + 1568LL);
    if ( v87 )
    {
      v88 = v87(v122);
    }
    else
    {
      v88 = 0LL;
    }
    v60 = v125;
    v61 = v121;
    v56 = v121;
    v55 = (__int64)v122;
    *((_QWORD *)v125 + 2) = v88;
  }
  else
  {
    v60 = v125;
LABEL_58:
    v61 = v121;
  }
  *((_WORD *)v60 + 6) = v59;
  *((_DWORD *)v60 + 2) = (v56 >> 1) & 1;
  if ( v55 && (v62 = *(_QWORD *)(v55 + 336)) != 0 && *(_BYTE *)(v62 + 80) )
  {
    v83 = v59 == 0;
    v63 = v125;
    if ( v83 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 52LL, 3LL, (__int64)v125, 0LL, 0);
      v61 = v121;
    }
    else
    {
      *((_WORD *)v125 + 7) |= 0x20u;
    }
  }
  else
  {
    v63 = v125;
  }
  *((_DWORD *)EntrySkipInUseValidation + 2) = v123;
  v64 = v120 | (BYTE2(v31) << 8);
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  *((_WORD *)EntrySkipInUseValidation + 6) = v64;
  if ( (v56 & 0x40) != 0 )
  {
    v64 |= 0x80u;
    *((_WORD *)EntrySkipInUseValidation + 6) = v64;
  }
  if ( v61 < 0 )
  {
    *((_BYTE *)EntrySkipInUseValidation + 15) |= 1u;
  }
  v4 = (unsigned __int16)v31 | (unsigned __int64)(v64 << 16);
  *((_BYTE *)EntrySkipInUseValidation + 7) = -1;
  *(_DWORD *)EntrySkipInUseValidation = v31;
  *(_QWORD *)v63 = v4;
  _InterlockedOr(v116, 0);
  GdiHandleManager::SetEntryObject(*(GdiHandleManager **)(v127 + 5672), v31, v63);
  if ( v120 == 5 )
  {
    v66 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v63 + 85);
    LODWORD(v122) = *((_DWORD *)v63 + 2);
    v23 = *(_QWORD *)(W32GetSessionState(v23) + 88);
    v67 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v23 + 5704);
    if ( v66 && v67 && (_DWORD)v122 )
    {
      v85 = (unsigned int)v122;
      do
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v67, v66, 1u);
        --v85;
      }
      while ( v85 );
    }
  }
  else if ( v120 == 16 )
  {
    v76 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v63 + 17);
    LODWORD(v122) = *((_DWORD *)v63 + 2);
    v23 = *(_QWORD *)(W32GetSessionState(v23) + 88);
    v77 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v23 + 5736);
    if ( v76 )
    {
      if ( v77 && (_DWORD)v122 )
      {
        v78 = (unsigned int)v122;
        do
        {
          NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v77, v76, 1u);
          --v78;
        }
        while ( v78 );
      }
    }
  }
  v68 = 0;
  if ( (v121 & 8) == 0 )
  {
    v68 = v13;
  }
  switch ( v120 )
  {
    case 4u:
      v3 = 4;
      break;
    case 5u:
      v3 = 5;
      break;
    case 1u:
      v3 = 1;
      break;
    default:
      v26 = (_DWORD *)0x140000000LL;
      switch ( v120 )
      {
        case 0u:
          goto LABEL_72;
        case 2u:
          v3 = 2;
          break;
        case 3u:
          v3 = 3;
          break;
        case 6u:
          v3 = 6;
          break;
        case 7u:
          v3 = 7;
          break;
        case 8u:
          v3 = 8;
          break;
        case 9u:
          v3 = 9;
          break;
        case 0xAu:
          v3 = 10;
          break;
        case 0xBu:
          v3 = 11;
          break;
        case 0xCu:
          v3 = 12;
          break;
        case 0xDu:
          v3 = 13;
          break;
        case 0xEu:
          v3 = 14;
          break;
        case 0xFu:
          v3 = 15;
          break;
        case 0x10u:
          v3 = 16;
          break;
        case 0x11u:
          v3 = 17;
          break;
        case 0x12u:
          v3 = 18;
          break;
        case 0x13u:
          v3 = 19;
          break;
        case 0x14u:
          v3 = 20;
          break;
        case 0x15u:
          v3 = 21;
          break;
        case 0x16u:
          v3 = 22;
          break;
        case 0x17u:
          v3 = 23;
          break;
        case 0x18u:
          v3 = 24;
          break;
        case 0x19u:
          v3 = 25;
          break;
        case 0x1Au:
          v3 = 26;
          break;
        case 0x1Bu:
          v3 = 27;
          break;
        case 0x1Cu:
          v3 = 28;
          break;
        case 0x1Du:
          v3 = 29;
          break;
        case 0x1Eu:
          v3 = 30;
          break;
        default:
          v3 = -1;
          break;
      }
      break;
  }
LABEL_72:
  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    v79 = PsGetCurrentProcess(v23, v26, v24, v65);
    v80 = PsGetProcessSessionIdEx(v79);
    LODWORD(v119) = v68;
    LODWORD(UserData) = v80;
    UserDataCount[0] = v3;
    McTemplateK0pqqq_EtwWriteTransfer(v81, &GdiCreateHandle, v82, v4, *(_QWORD *)UserDataCount, UserData, v119);
  }
LABEL_74:
  if ( v14 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v23, &LockRelease, v24, v14, L"Hmgr");
    }
    v69 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess(v23, v26, v24)
      || (v92 = PsGetCurrentProcess(v71, v70, v72, v73),
          v93 = PsGetProcessSessionIdEx(v92),
          v94 = PsGetCurrentThreadProcess(),
          v93 == (unsigned int)PsGetProcessSessionIdEx(v94)) )
    {
      v74 = PsGetThreadWin32Thread((__int64)v69);
      if ( v74 )
      {
        if ( *(_QWORD *)v74 )
        {
          v111 = (_QWORD *)(*(_QWORD *)v74 + 8LL);
          if ( *(_QWORD *)v74 != -8LL )
          {
            v83 = (*(_BYTE *)(*(_QWORD *)v74 + 36LL))-- == 1;
            if ( v83 )
            {
              *v111 &= ~0x100000uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v14);
  }
  return v4;
}
