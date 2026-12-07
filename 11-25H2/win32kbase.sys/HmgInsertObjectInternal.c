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
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  _ERESOURCE *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *ThreadWin32Thread; // rax
  GdiHandleEntryTable::EntryDataLookupTable **v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  _DWORD *v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // rsi
  GdiHandleEntryTable *v30; // rdi
  __int64 v31; // r13
  __int64 v32; // rdi
  __int64 v33; // rcx
  unsigned int v34; // r13d
  __int64 v35; // rax
  __int64 v36; // r10
  __int64 v37; // r11
  __int64 v38; // rax
  __int64 v39; // rdi
  struct _GRETHREAD *v40; // r13
  __int64 v41; // r13
  __int64 v42; // rcx
  unsigned int v43; // eax
  __int64 SessionState; // rax
  __int64 v45; // r10
  __int64 v46; // r11
  __int64 v47; // rax
  struct _ENTRY *EntrySkipInUseValidation; // rsi
  struct _GRETHREAD *v49; // rax
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  unsigned __int16 v53; // r14
  GdiHandleEntryTable *v54; // rax
  __int64 v55; // rdx
  unsigned __int64 v56; // rax
  __int16 v57; // r13
  struct OBJECT *v58; // rdx
  char v59; // r8
  __int64 v60; // rax
  struct OBJECT *v61; // r13
  unsigned __int16 v62; // dx
  unsigned __int64 v63; // rdx
  __int64 v64; // r9
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v65; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v66; // rsi
  int v67; // edi
  struct _KTHREAD *v68; // rdi
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v75; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v76; // rsi
  __int64 v77; // r13
  __int64 v78; // rax
  int v79; // eax
  __int64 v80; // rcx
  __int64 v81; // r8
  bool v82; // zf
  PVOID v83; // rax
  __int64 v84; // r13
  PVOID v85; // rax
  __int64 (__fastcall *v86)(struct _GRETHREAD *); // rax
  __int64 v87; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int64 v91; // rax
  int v92; // ebx
  __int64 v93; // rax
  unsigned int k; // r13d
  unsigned int v95; // eax
  __int64 v96; // r13
  __int64 v97; // rax
  __int64 v98; // rax
  int v99; // ecx
  __int64 j; // rax
  GdiHandleEntryTable::EntryDataLookupTable *v101; // rcx
  char v102; // al
  GdiHandleEntryTable::EntryDataLookupTable *v103; // rcx
  _DWORD *v104; // rdx
  __int64 v105; // rdi
  __int64 v106; // rdx
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // rdi
  unsigned __int64 i; // rcx
  int v111; // eax
  _QWORD *v112; // rdx
  void *v113; // rcx
  __int64 v114; // r8
  _OWORD *v115; // rax
  __int64 v116; // rax
  signed __int32 v117[6]; // [rsp+8h] [rbp-A9h] BYREF
  ULONG UserDataCount[2]; // [rsp+28h] [rbp-89h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-81h]
  __int64 v120; // [rsp+38h] [rbp-79h]
  unsigned __int8 v121; // [rsp+48h] [rbp-69h]
  int v122; // [rsp+4Ch] [rbp-65h] BYREF
  struct _GRETHREAD *v123; // [rsp+50h] [rbp-61h]
  unsigned __int64 v124; // [rsp+58h] [rbp-59h]
  GdiHandleEntryTable *CurrentThread; // [rsp+60h] [rbp-51h]
  struct OBJECT *v126; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v127; // [rsp+70h] [rbp-41h] BYREF
  GdiHandleEntryTable::EntryDataLookupTable **v128; // [rsp+78h] [rbp-39h]
  _DWORD *v129; // [rsp+80h] [rbp-31h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v131; // [rsp+98h] [rbp-19h] BYREF
  void *v132; // [rsp+A8h] [rbp-9h]
  int v133; // [rsp+B0h] [rbp-1h]
  int v134; // [rsp+B4h] [rbp+3h]
  int *v135; // [rsp+B8h] [rbp+7h]
  __int64 v136; // [rsp+C0h] [rbp+Fh]
  struct OBJECT **v137; // [rsp+C8h] [rbp+17h]
  __int64 v138; // [rsp+D0h] [rbp+1Fh]

  v3 = 0;
  v4 = 0LL;
  v121 = a3;
  v122 = a2;
  v126 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread && (v10 = *CurrentThreadWin32Thread) != 0 )
  {
    v82 = v10 == -8;
    v105 = v10 + 8;
    v11 = v105;
    if ( !v82 && *(_QWORD *)(v105 + 64) && (int)IsUMPDGetThreadClientPIDSupported(v7, v6, v8, v9) >= 0 )
    {
      LODWORD(v14) = (unsigned int)UMPDGetThreadClientPID(v105, v106, v107, v108);
      goto LABEL_5;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v14 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
LABEL_5:
  v129 = *(_DWORD **)(W32GetSessionState(v13, v12, v15, v16) + 88);
  v17 = (_ERESOURCE *)(*(_QWORD *)v129 + 1512LL);
  GreAcquireSemaphoreInternal(v17);
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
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
        v109 = *ThreadWin32Thread + 8LL;
        if ( *ThreadWin32Thread != -8LL )
        {
          v23 = *(GdiHandleEntryTable::EntryDataLookupTable ***)v109;
          if ( (*(_QWORD *)v109 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v109 & 0x100000LL) == 0 )
          {
            LODWORD(v25) = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v111 = i;
              if ( !_bittest64((const __int64 *)&v23, i) )
              {
                v111 = v25;
              }
              v25 = (unsigned int)v111;
            }
            if ( v111 > 20 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v23, (unsigned int)v111);
            }
          }
          v24 = *(unsigned __int8 *)(v109 + 28);
          *(_BYTE *)(v109 + 28) = v24 + 1;
          if ( !(_BYTE)v24 )
          {
            *(_QWORD *)v109 |= 0x100000uLL;
          }
        }
      }
    }
  }
  v27 = v129;
  if ( (v122 & 8) == 0 && !(unsigned int)HmgIncProcessHandleCountExFast(v129, v14, 0) )
  {
    goto LABEL_74;
  }
  if ( v11 )
  {
    v28 = *(_QWORD *)(v11 + 336);
    if ( v28 )
    {
      if ( *(_BYTE *)(v28 + 80) )
      {
        v23 = *(GdiHandleEntryTable::EntryDataLookupTable ***)(v28 + 32);
        if ( *(GdiHandleEntryTable::EntryDataLookupTable ***)(v28 + 24) != v23 )
        {
LABEL_29:
          v39 = *((_QWORD *)v27 + 709);
          while ( 1 )
          {
            while ( 1 )
            {
              if ( *(_DWORD *)(v39 + 4) >= *(_DWORD *)(v39 + 8) )
              {
                goto LABEL_174;
              }
              v40 = *(struct _GRETHREAD **)(v39 + 16);
              v123 = v40;
              if ( *(_BYTE *)v40 )
              {
                goto LABEL_174;
              }
              v23 = (GdiHandleEntryTable::EntryDataLookupTable **)*((_QWORD *)v40 + 1);
              v127 = 0;
              CurrentThread = (GdiHandleEntryTable *)v23;
              if ( *((_DWORD *)v23 + 4) >= *((_DWORD *)v23 + 2) )
              {
                goto LABEL_159;
              }
              v41 = *((unsigned int *)v23 + 3);
              if ( (_DWORD)v41 == -1 )
              {
                LODWORD(v41) = *((_DWORD *)v23 + 5);
                if ( !GdiHandleEntryTable::EntryDataLookupTable::Initialize(v23[3], v41) )
                {
                  v40 = v123;
LABEL_159:
                  v24 = *((_QWORD *)v40 + 1);
                  if ( *(_DWORD *)(v24 + 16) == *(_DWORD *)(v24 + 8) )
                  {
                    for ( j = 1LL; ; j = (unsigned int)(v124 + 1) )
                    {
                      v24 = *((unsigned __int16 *)v40 + 1);
                      LODWORD(v124) = j;
                      if ( (unsigned int)j >= (unsigned int)v24 )
                      {
                        break;
                      }
                      CurrentThread = (GdiHandleEntryTable *)*((_QWORD *)v40 + j + 1);
                      if ( GdiHandleEntryTable::AcquireEntryIndex(CurrentThread, &v127) )
                      {
                        v42 = (unsigned int)v124;
LABEL_165:
                        LODWORD(v41) = v127 + *((_DWORD *)v123 + 514) + (((_DWORD)v42 + 0xFFFF) << 16);
                        goto LABEL_36;
                      }
                      v24 = (__int64)CurrentThread;
                      if ( *((_DWORD *)CurrentThread + 4) != *((_DWORD *)CurrentThread + 2) )
                      {
                        goto LABEL_174;
                      }
                    }
                    if ( (_WORD)v24 != 256 )
                    {
                      *((_QWORD *)v40 + *((unsigned __int16 *)v40 + 1) + 1) = GdiHandleEntryTable::_Create(0x10000u, 1);
                      v24 = *((_QWORD *)v40 + *((unsigned __int16 *)v40 + 1) + 1);
                      if ( !v24 )
                      {
                        goto LABEL_174;
                      }
                      GdiHandleEntryTable::AcquireEntryIndex((GdiHandleEntryTable *)v24, &v127);
                      v42 = *((unsigned __int16 *)v40 + 1);
                      *((_WORD *)v40 + 1) = v42 + 1;
                      goto LABEL_165;
                    }
                    *(_BYTE *)v40 = 1;
                  }
                  goto LABEL_174;
                }
                _InterlockedOr(v117, 0);
                v23 = (GdiHandleEntryTable::EntryDataLookupTable **)CurrentThread;
                ++*((_DWORD *)CurrentThread + 5);
              }
              else
              {
                v42 = *((unsigned int *)*v23 + 6 * v41);
                *((_DWORD *)v23 + 3) = v42;
              }
              ++*((_DWORD *)v23 + 4);
              v127 = v41;
LABEL_36:
              LOBYTE(v23) = 0;
              v43 = *(_DWORD *)(v39 + 4) + 1;
              LODWORD(v123) = v43;
              *(_DWORD *)(v39 + 4) = v43;
              if ( v43 > *(_DWORD *)v39 )
              {
                *(_DWORD *)v39 = v43;
                SessionState = W32GetSessionState(v42, v23, v25, v26);
                LOBYTE(v23) = 1;
                *(_DWORD *)(*(_QWORD *)(SessionState + 88) + 1788LL) = (_DWORD)v123;
              }
              v45 = *(_QWORD *)(v39 + 16);
              v25 = (unsigned __int16)v41;
              v26 = *(unsigned int *)(v45 + 2056);
              if ( (unsigned __int16)v41 >= (unsigned int)v26 + ((*(unsigned __int16 *)(v45 + 2) + 0xFFFF) << 16) )
              {
                v47 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v41 >= (unsigned int)v26 )
                {
                  v46 = *(_QWORD *)(v45 + 8LL * ((((unsigned __int16)v41 - (unsigned int)v26) >> 16) + 1) + 8);
                  v25 = -65536 * (((unsigned __int16)v41 - (unsigned int)v26) >> 16)
                      - (unsigned int)v26
                      + (unsigned __int16)v41;
                }
                else
                {
                  v46 = *(_QWORD *)(v45 + 8);
                }
                v47 = 0LL;
                if ( (unsigned int)v25 < *(_DWORD *)(v46 + 20) )
                {
                  v47 = *(_QWORD *)v46 + 24 * v25;
                }
              }
              if ( (unsigned int)v41 < 0x10000 )
              {
                if ( (_BYTE)v23 || *(_DWORD *)v39 > 0x10000u )
                {
                  *(_BYTE *)(v47 + 13) = 0;
                }
                else
                {
                  LODWORD(v41) = ((unsigned __int8)++*(_BYTE *)(v47 + 13) << 16) + v41;
                }
LABEL_122:
                v33 = *(_QWORD *)(v28 + 24);
                LODWORD(v32) = v41;
                *(_DWORD *)(*(_QWORD *)(v28 + 40) + 4 * v33) = v41;
                ++*(_QWORD *)(v28 + 24);
                goto LABEL_48;
              }
              if ( *(unsigned __int8 *)(v47 + 13) != WORD1(v41) )
              {
                goto LABEL_122;
              }
              if ( !*(_QWORD *)(v39 + 24) )
              {
                break;
              }
LABEL_127:
              v24 = (unsigned __int16)v41;
              *(_DWORD *)(*(_QWORD *)(v39 + 24) + 4LL * (unsigned __int16)v41) = v41;
            }
            v85 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
            *(_QWORD *)(v39 + 24) = v85;
            if ( v85 )
            {
              memset(v85, 0, 0x40000uLL);
              goto LABEL_127;
            }
          }
        }
        v113 = *(void **)(v28 + 40);
        CurrentThread = (GdiHandleEntryTable *)(2LL * (_QWORD)v23);
        v114 = (unsigned int)(8 * (_DWORD)v23);
        if ( v113 == (void *)(v28 + 48) )
        {
          v115 = (_OWORD *)PALLOCMEM((unsigned int)v114, 1852994631LL, v114);
          if ( v115 )
          {
            *v115 = *(_OWORD *)(v28 + 48);
            v115[1] = *(_OWORD *)(v28 + 64);
LABEL_225:
            *(_QWORD *)(v28 + 40) = v115;
            *(_QWORD *)(v28 + 32) = CurrentThread;
            goto LABEL_29;
          }
        }
        else
        {
          v115 = PREALLOCMEM2(v113, 4 * (int)v23, v114);
          if ( v115 )
          {
            goto LABEL_225;
          }
        }
LABEL_174:
        if ( (v122 & 8) == 0 )
        {
          v116 = W32GetSessionState(v24, v23, v25, v26);
          HmgDecProcessHandleCountFastOpt(*(_QWORD *)(v116 + 88), v14);
        }
        v104 = v129;
        if ( !*((_BYTE *)v129 + 5664) )
        {
          v24 = *((_QWORD *)v129 + 709);
          if ( *(_DWORD *)(v24 + 4) >= *(_DWORD *)(v24 + 8) )
          {
            *((_BYTE *)v129 + 5664) = 1;
            if ( (unsigned int)dword_1402ADFA8 > 5 )
            {
              v25 = 0x400000000000LL;
              if ( (qword_1402ADFB8 & 0x400000000000LL) != 0 && (qword_1402ADFC0 & 0x400000000000LL) == qword_1402ADFC0 )
              {
                v122 = v104[438];
                EventDescriptor.Keyword = 0x400000000000LL;
                v137 = &v126;
                v126 = (struct OBJECT *)0x1000000;
                v135 = &v122;
                *(_DWORD *)&EventDescriptor.Level = 5;
                v131.Ptr = (ULONGLONG)off_1402ADFB0;
                v138 = 8LL;
                v136 = 4LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v131.Size = *(unsigned __int16 *)off_1402ADFB0;
                v132 = &unk_1402872FD;
                v131.Reserved = 2;
                v133 = 67;
                v134 = 1;
                LODWORD(v123) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwWriteTransfer(qword_1402ADFC8, &EventDescriptor, 0LL, 0LL, 4u, &v131);
              }
            }
          }
        }
        goto LABEL_74;
      }
    }
  }
  v29 = *((_QWORD *)v129 + 709);
  while ( 1 )
  {
    if ( *(_DWORD *)(v29 + 4) >= *(_DWORD *)(v29 + 8) )
    {
      goto LABEL_174;
    }
    v30 = *(GdiHandleEntryTable **)(v29 + 16);
    CurrentThread = v30;
    if ( *(_BYTE *)v30 )
    {
      goto LABEL_174;
    }
    v31 = *((_QWORD *)v30 + 1);
    if ( *(_DWORD *)(v31 + 16) >= *(_DWORD *)(v31 + 8) )
    {
      goto LABEL_144;
    }
    v32 = *(unsigned int *)(v31 + 12);
    if ( (_DWORD)v32 == -1 )
    {
      LODWORD(v32) = *(_DWORD *)(v31 + 20);
      if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(
             *(GdiHandleEntryTable::EntryDataLookupTable **)(v31 + 24),
             v32) )
      {
        _InterlockedOr(v117, 0);
        ++*(_DWORD *)(v31 + 20);
        goto LABEL_18;
      }
      v30 = CurrentThread;
LABEL_144:
      v24 = *((_QWORD *)v30 + 1);
      if ( *(_DWORD *)(v24 + 16) != *(_DWORD *)(v24 + 8) )
      {
        goto LABEL_174;
      }
      for ( k = 1; ; ++k )
      {
        v95 = *((unsigned __int16 *)v30 + 1);
        if ( k >= v95 )
        {
          break;
        }
        v23 = (GdiHandleEntryTable::EntryDataLookupTable **)*((_QWORD *)v30 + k + 1);
        v128 = v23;
        if ( *((_DWORD *)v23 + 4) < *((_DWORD *)v23 + 2) )
        {
          v98 = *((unsigned int *)v23 + 3);
          LODWORD(v124) = v98;
          if ( (_DWORD)v98 != -1 )
          {
            v99 = *((_DWORD *)*v23 + 6 * v98);
            ++*((_DWORD *)v23 + 4);
            *((_DWORD *)v23 + 3) = v99;
            v33 = (unsigned int)v124;
            goto LABEL_154;
          }
          v101 = v23[3];
          LODWORD(v124) = *((_DWORD *)v23 + 5);
          v102 = GdiHandleEntryTable::EntryDataLookupTable::Initialize(v101, v124);
          v23 = v128;
          if ( v102 )
          {
            _InterlockedOr(v117, 0);
            ++*((_DWORD *)v23 + 5);
            ++*((_DWORD *)v23 + 4);
            v33 = (unsigned int)v124;
            goto LABEL_154;
          }
        }
        if ( *((_DWORD *)v23 + 4) != *((_DWORD *)v23 + 2) )
        {
          goto LABEL_174;
        }
      }
      v24 = 256LL;
      if ( (_WORD)v95 == 256 )
      {
        *(_BYTE *)v30 = 1;
        goto LABEL_174;
      }
      v24 = (__int64)GdiHandleEntryTable::_Create(0x10000u, 1);
      *((_QWORD *)v30 + *((unsigned __int16 *)v30 + 1) + 1) = v24;
      v96 = *((_QWORD *)v30 + *((unsigned __int16 *)v30 + 1) + 1);
      if ( !v96 )
      {
        goto LABEL_174;
      }
      if ( *(_DWORD *)(v96 + 16) < *(_DWORD *)(v96 + 8) )
      {
        v97 = *(unsigned int *)(v96 + 12);
        LODWORD(v124) = v97;
        if ( (_DWORD)v97 != -1 )
        {
          *(_DWORD *)(v96 + 12) = *(_DWORD *)(*(_QWORD *)v96 + 24 * v97);
LABEL_152:
          v33 = (unsigned int)v124;
          ++*(_DWORD *)(v96 + 16);
LABEL_153:
          k = *((unsigned __int16 *)v30 + 1);
          *((_WORD *)v30 + 1) = k + 1;
LABEL_154:
          LODWORD(v32) = v33 + *((_DWORD *)CurrentThread + 514) + ((k + 0xFFFF) << 16);
          goto LABEL_19;
        }
        v103 = *(GdiHandleEntryTable::EntryDataLookupTable **)(v96 + 24);
        LODWORD(v124) = *(_DWORD *)(v96 + 20);
        if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(v103, v124) )
        {
          _InterlockedOr(v117, 0);
          ++*(_DWORD *)(v96 + 20);
          goto LABEL_152;
        }
      }
      v33 = 0LL;
      goto LABEL_153;
    }
    v33 = *(unsigned int *)(*(_QWORD *)v31 + 24 * v32);
    *(_DWORD *)(v31 + 12) = v33;
LABEL_18:
    ++*(_DWORD *)(v31 + 16);
LABEL_19:
    LOBYTE(v23) = 0;
    v34 = *(_DWORD *)(v29 + 4) + 1;
    *(_DWORD *)(v29 + 4) = v34;
    if ( v34 > *(_DWORD *)v29 )
    {
      *(_DWORD *)v29 = v34;
      v35 = W32GetSessionState(v33, v23, v25, v26);
      LOBYTE(v23) = 1;
      v33 = *(_QWORD *)(v35 + 88);
      *(_DWORD *)(v33 + 1788) = v34;
    }
    v25 = *(_QWORD *)(v29 + 16);
    v36 = (unsigned __int16)v32;
    v26 = *(unsigned int *)(v25 + 2056);
    if ( (unsigned __int16)v32 >= (unsigned int)v26 + ((*(unsigned __int16 *)(v25 + 2) + 0xFFFF) << 16) )
    {
      v38 = 0LL;
    }
    else
    {
      if ( (unsigned __int16)v32 >= (unsigned int)v26 )
      {
        v33 = (((unsigned __int16)v32 - (unsigned int)v26) >> 16) + 1;
        v37 = *(_QWORD *)(v25 + 8 * v33 + 8);
        v36 = -65536 * (((unsigned __int16)v32 - (unsigned int)v26) >> 16) - (unsigned int)v26 + (unsigned __int16)v32;
      }
      else
      {
        v37 = *(_QWORD *)(v25 + 8);
      }
      v38 = 0LL;
      if ( (unsigned int)v36 < *(_DWORD *)(v37 + 20) )
      {
        v33 = 3 * v36;
        v38 = *(_QWORD *)v37 + 24 * v36;
      }
    }
    if ( (unsigned int)v32 < 0x10000 )
    {
      break;
    }
    v33 = *(unsigned __int8 *)(v38 + 13);
    if ( (_DWORD)v33 != WORD1(v32) )
    {
      goto LABEL_48;
    }
    if ( *(_QWORD *)(v29 + 24) )
    {
LABEL_105:
      v24 = (unsigned __int16)v32;
      *(_DWORD *)(*(_QWORD *)(v29 + 24) + 4LL * (unsigned __int16)v32) = v32;
    }
    else
    {
      v83 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
      *(_QWORD *)(v29 + 24) = v83;
      if ( v83 )
      {
        memset(v83, 0, 0x40000uLL);
        goto LABEL_105;
      }
    }
  }
  if ( (_BYTE)v23 || *(_DWORD *)v29 > 0x10000u )
  {
    *(_BYTE *)(v38 + 13) = 0;
  }
  else
  {
    LODWORD(v32) = ((unsigned __int8)++*(_BYTE *)(v38 + 13) << 16) + v32;
  }
LABEL_48:
  v128 = *(GdiHandleEntryTable::EntryDataLookupTable ***)(W32GetSessionState(v33, v23, v25, v26) + 88);
  EntrySkipInUseValidation = GdiHandleManager::GetEntrySkipInUseValidation(v128[709], v32);
  v49 = GreGetCurrentThread();
  v123 = v49;
  v52 = (__int64)v49;
  if ( !v49 )
  {
    v53 = v122;
    goto LABEL_50;
  }
  v53 = v122;
  if ( (v122 & 0x10) != 0 )
  {
LABEL_50:
    v54 = 0LL;
  }
  else
  {
    v54 = (GdiHandleEntryTable *)*((_QWORD *)v49 + 8);
  }
  v55 = v121;
  *((_BYTE *)EntrySkipInUseValidation + 14) = v121;
  CurrentThread = v54;
  *((_BYTE *)EntrySkipInUseValidation + 15) = 0;
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  if ( (v53 & 8) != 0 )
  {
    LODWORD(v124) = 0;
  }
  else
  {
    if ( v54 )
    {
      v56 = (unsigned __int64)UMPDGetThreadClientPID(v52, v55, v50, v51) & 0xFFFFFFFE;
    }
    else
    {
      v56 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
    }
    v52 = (__int64)v123;
    v124 = v56;
  }
  v57 = v53 & 1;
  if ( (v53 & 1) != 0 )
  {
    if ( !CurrentThread )
    {
      v58 = v126;
      *((_QWORD *)v126 + 2) = KeGetCurrentThread();
      goto LABEL_58;
    }
    v86 = *(__int64 (__fastcall **)(struct _GRETHREAD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v52, v55, v50, v51)
                                                                    + 24)
                                                        + 1568LL);
    if ( v86 )
    {
      v87 = v86(v123);
    }
    else
    {
      v87 = 0LL;
    }
    v58 = v126;
    v59 = v122;
    v53 = v122;
    v52 = (__int64)v123;
    *((_QWORD *)v126 + 2) = v87;
  }
  else
  {
    v58 = v126;
LABEL_58:
    v59 = v122;
  }
  *((_WORD *)v58 + 6) = v57;
  *((_DWORD *)v58 + 2) = (v53 >> 1) & 1;
  if ( v52 && (v60 = *(_QWORD *)(v52 + 336)) != 0 && *(_BYTE *)(v60 + 80) )
  {
    v82 = v57 == 0;
    v61 = v126;
    if ( v82 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 52LL, 3LL, (__int64)v126, 0LL, 0);
      v59 = v122;
    }
    else
    {
      *((_WORD *)v126 + 7) |= 0x20u;
    }
  }
  else
  {
    v61 = v126;
  }
  *((_DWORD *)EntrySkipInUseValidation + 2) = v124;
  v62 = v121 | (BYTE2(v32) << 8);
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  *((_WORD *)EntrySkipInUseValidation + 6) = v62;
  if ( (v53 & 0x40) != 0 )
  {
    v62 |= 0x80u;
    *((_WORD *)EntrySkipInUseValidation + 6) = v62;
  }
  if ( v59 < 0 )
  {
    *((_BYTE *)EntrySkipInUseValidation + 15) |= 1u;
  }
  v4 = (unsigned __int16)v32 | (unsigned __int64)(v62 << 16);
  *((_BYTE *)EntrySkipInUseValidation + 7) = -1;
  *(_DWORD *)EntrySkipInUseValidation = v32;
  *(_QWORD *)v61 = v4;
  _InterlockedOr(v117, 0);
  GdiHandleManager::SetEntryObject(v128[709], v32, v61);
  if ( v121 == 5 )
  {
    v65 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v61 + 85);
    LODWORD(v123) = *((_DWORD *)v61 + 2);
    v24 = *(_QWORD *)(W32GetSessionState(v24, v63, v25, v64) + 88);
    v66 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v24 + 5704);
    if ( v65 && v66 && (_DWORD)v123 )
    {
      v84 = (unsigned int)v123;
      do
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v66, v65, 1u);
        --v84;
      }
      while ( v84 );
    }
  }
  else if ( v121 == 16 )
  {
    v75 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v61 + 17);
    LODWORD(v123) = *((_DWORD *)v61 + 2);
    v24 = *(_QWORD *)(W32GetSessionState(v24, v63, v25, v64) + 88);
    v76 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v24 + 5736);
    if ( v75 )
    {
      if ( v76 && (_DWORD)v123 )
      {
        v77 = (unsigned int)v123;
        do
        {
          NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v76, v75, 1u);
          --v77;
        }
        while ( v77 );
      }
    }
  }
  v67 = 0;
  if ( (v122 & 8) == 0 )
  {
    v67 = v14;
  }
  switch ( v121 )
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
      v63 = 0x140000000uLL;
      switch ( v121 )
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
    v78 = PsGetCurrentProcess(v24, v63, v25, v64);
    v79 = PsGetProcessSessionIdEx(v78);
    LODWORD(v120) = v67;
    LODWORD(UserData) = v79;
    UserDataCount[0] = v3;
    McTemplateK0pqqq_EtwWriteTransfer(v80, &GdiCreateHandle, v81, v4, *(_QWORD *)UserDataCount, UserData, v120);
  }
LABEL_74:
  if ( v17 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v24, &LockRelease, v25, v17, L"Hmgr");
    }
    v68 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v91 = PsGetCurrentProcess(v70, v69, v71, v72),
          v92 = PsGetProcessSessionIdEx(v91),
          v93 = PsGetCurrentThreadProcess(),
          v92 == (unsigned int)PsGetProcessSessionIdEx(v93)) )
    {
      v73 = PsGetThreadWin32Thread((__int64)v68);
      if ( v73 )
      {
        if ( *(_QWORD *)v73 )
        {
          v112 = (_QWORD *)(*(_QWORD *)v73 + 8LL);
          if ( *(_QWORD *)v73 != -8LL )
          {
            v82 = (*(_BYTE *)(*(_QWORD *)v73 + 36LL))-- == 1;
            if ( v82 )
            {
              *v112 &= ~0x100000uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v17);
  }
  return v4;
}
