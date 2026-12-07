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
  __int64 v18; // r9
  _QWORD *ThreadWin32Thread; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _DWORD *v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rsi
  GdiHandleEntryTable *v25; // rdi
  __int64 v26; // r13
  __int64 v27; // rdi
  __int64 v28; // rcx
  char v29; // dl
  unsigned int v30; // r13d
  __int64 v31; // rax
  __int64 v32; // r10
  unsigned int v33; // r9d
  __int64 v34; // r11
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rdi
  struct _GRETHREAD *v38; // r13
  GdiHandleEntryTable *v39; // rdx
  __int64 v40; // r13
  __int64 v41; // rcx
  char v42; // dl
  unsigned int v43; // eax
  __int64 SessionState; // rax
  __int64 v45; // r10
  unsigned int v46; // r9d
  __int64 v47; // r11
  __int64 v48; // rax
  struct _ENTRY *EntrySkipInUseValidation; // rsi
  struct _GRETHREAD *v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  unsigned __int16 v54; // r14
  GdiHandleEntryTable *v55; // rax
  __int64 v56; // rdx
  unsigned __int64 v57; // rax
  __int16 v58; // r13
  struct OBJECT *v59; // rdx
  char v60; // r8
  __int64 v61; // rax
  struct OBJECT *v62; // r13
  unsigned __int16 v63; // dx
  unsigned __int64 v64; // rdx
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
  _DWORD *v106; // rdx
  __int64 v107; // rdi
  __int64 v108; // rdi
  __int64 v109; // rdx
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
  __int64 v128; // [rsp+78h] [rbp-39h]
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
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  if ( CurrentThreadWin32Thread && (v10 = *CurrentThreadWin32Thread) != 0 )
  {
    v83 = v10 == -8;
    v107 = v10 + 8;
    v11 = v107;
    if ( !v83 && *(_QWORD *)(v107 + 64) && (int)IsUMPDGetThreadClientPIDSupported(v7, v6, v8, v9) >= 0 )
    {
      LODWORD(v13) = (unsigned int)UMPDGetThreadClientPID(v107);
      goto LABEL_5;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v13 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
LABEL_5:
  v129 = *(_DWORD **)(W32GetSessionState(v12) + 88);
  v14 = (_ERESOURCE *)(*(_QWORD *)v129 + 1512LL);
  GreAcquireSemaphoreInternal(v14);
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(v16, v15, v17, v18),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      if ( *ThreadWin32Thread )
      {
        v108 = *ThreadWin32Thread + 8LL;
        if ( *ThreadWin32Thread != -8LL )
        {
          v109 = *(_QWORD *)v108;
          if ( (*(_QWORD *)v108 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v108 & 0x100000LL) == 0 )
          {
            LODWORD(v21) = 37;
            for ( i = 0LL; i < 0x40; ++i )
            {
              v111 = i;
              if ( !_bittest64(&v109, i) )
              {
                v111 = v21;
              }
              v21 = (unsigned int)v111;
            }
            if ( v111 > 20 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v109);
            }
          }
          v20 = *(unsigned __int8 *)(v108 + 28);
          *(_BYTE *)(v108 + 28) = v20 + 1;
          if ( !(_BYTE)v20 )
          {
            *(_QWORD *)v108 |= 0x100000uLL;
          }
        }
      }
    }
  }
  v22 = v129;
  if ( (v122 & 8) == 0 && !(unsigned int)HmgIncProcessHandleCountExFast(v129, v13, 0) )
  {
    goto LABEL_74;
  }
  if ( v11 )
  {
    v23 = *(_QWORD *)(v11 + 336);
    if ( v23 )
    {
      if ( *(_BYTE *)(v23 + 80) )
      {
        v36 = *(_QWORD *)(v23 + 32);
        if ( *(_QWORD *)(v23 + 24) != v36 )
        {
LABEL_29:
          v37 = *((_QWORD *)v22 + 709);
          while ( 1 )
          {
            while ( 1 )
            {
              if ( *(_DWORD *)(v37 + 4) >= *(_DWORD *)(v37 + 8) )
              {
                goto LABEL_174;
              }
              v38 = *(struct _GRETHREAD **)(v37 + 16);
              v123 = v38;
              if ( *(_BYTE *)v38 )
              {
                goto LABEL_174;
              }
              v39 = (GdiHandleEntryTable *)*((_QWORD *)v38 + 1);
              v127 = 0;
              CurrentThread = v39;
              if ( *((_DWORD *)v39 + 4) >= *((_DWORD *)v39 + 2) )
              {
                goto LABEL_159;
              }
              v40 = *((unsigned int *)v39 + 3);
              if ( (_DWORD)v40 == -1 )
              {
                LODWORD(v40) = *((_DWORD *)v39 + 5);
                if ( !GdiHandleEntryTable::EntryDataLookupTable::Initialize(
                        *((GdiHandleEntryTable::EntryDataLookupTable **)v39 + 3),
                        v40) )
                {
                  v38 = v123;
LABEL_159:
                  v20 = *((_QWORD *)v38 + 1);
                  if ( *(_DWORD *)(v20 + 16) == *(_DWORD *)(v20 + 8) )
                  {
                    for ( j = 1LL; ; j = (unsigned int)(v124 + 1) )
                    {
                      v20 = *((unsigned __int16 *)v38 + 1);
                      LODWORD(v124) = j;
                      if ( (unsigned int)j >= (unsigned int)v20 )
                      {
                        break;
                      }
                      CurrentThread = (GdiHandleEntryTable *)*((_QWORD *)v38 + j + 1);
                      if ( GdiHandleEntryTable::AcquireEntryIndex(CurrentThread, &v127) )
                      {
                        v41 = (unsigned int)v124;
LABEL_165:
                        LODWORD(v40) = v127 + *((_DWORD *)v123 + 514) + (((_DWORD)v41 + 0xFFFF) << 16);
                        goto LABEL_36;
                      }
                      v20 = (__int64)CurrentThread;
                      if ( *((_DWORD *)CurrentThread + 4) != *((_DWORD *)CurrentThread + 2) )
                      {
                        goto LABEL_174;
                      }
                    }
                    if ( (_WORD)v20 != 256 )
                    {
                      *((_QWORD *)v38 + *((unsigned __int16 *)v38 + 1) + 1) = GdiHandleEntryTable::_Create(0x10000u, 1);
                      v20 = *((_QWORD *)v38 + *((unsigned __int16 *)v38 + 1) + 1);
                      if ( !v20 )
                      {
                        goto LABEL_174;
                      }
                      GdiHandleEntryTable::AcquireEntryIndex((GdiHandleEntryTable *)v20, &v127);
                      v41 = *((unsigned __int16 *)v38 + 1);
                      *((_WORD *)v38 + 1) = v41 + 1;
                      goto LABEL_165;
                    }
                    *(_BYTE *)v38 = 1;
                  }
                  goto LABEL_174;
                }
                _InterlockedOr(v117, 0);
                v39 = CurrentThread;
                ++*((_DWORD *)CurrentThread + 5);
              }
              else
              {
                v41 = *(unsigned int *)(*(_QWORD *)v39 + 24 * v40);
                *((_DWORD *)v39 + 3) = v41;
              }
              ++*((_DWORD *)v39 + 4);
              v127 = v40;
LABEL_36:
              v42 = 0;
              v43 = *(_DWORD *)(v37 + 4) + 1;
              LODWORD(v123) = v43;
              *(_DWORD *)(v37 + 4) = v43;
              if ( v43 > *(_DWORD *)v37 )
              {
                *(_DWORD *)v37 = v43;
                SessionState = W32GetSessionState(v41);
                v42 = 1;
                *(_DWORD *)(*(_QWORD *)(SessionState + 88) + 1788LL) = (_DWORD)v123;
              }
              v45 = *(_QWORD *)(v37 + 16);
              v21 = (unsigned __int16)v40;
              v46 = *(_DWORD *)(v45 + 2056);
              if ( (unsigned __int16)v40 >= v46 + ((*(unsigned __int16 *)(v45 + 2) + 0xFFFF) << 16) )
              {
                v48 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v40 >= v46 )
                {
                  v47 = *(_QWORD *)(v45 + 8LL * ((((unsigned __int16)v40 - v46) >> 16) + 1) + 8);
                  v21 = -65536 * (((unsigned __int16)v40 - v46) >> 16) - v46 + (unsigned __int16)v40;
                }
                else
                {
                  v47 = *(_QWORD *)(v45 + 8);
                }
                v48 = 0LL;
                if ( (unsigned int)v21 < *(_DWORD *)(v47 + 20) )
                {
                  v48 = *(_QWORD *)v47 + 24 * v21;
                }
              }
              if ( (unsigned int)v40 < 0x10000 )
              {
                if ( v42 || *(_DWORD *)v37 > 0x10000u )
                {
                  *(_BYTE *)(v48 + 13) = 0;
                }
                else
                {
                  LODWORD(v40) = ((unsigned __int8)++*(_BYTE *)(v48 + 13) << 16) + v40;
                }
LABEL_122:
                v28 = *(_QWORD *)(v23 + 24);
                LODWORD(v27) = v40;
                *(_DWORD *)(*(_QWORD *)(v23 + 40) + 4 * v28) = v40;
                ++*(_QWORD *)(v23 + 24);
                goto LABEL_48;
              }
              if ( *(unsigned __int8 *)(v48 + 13) != WORD1(v40) )
              {
                goto LABEL_122;
              }
              if ( !*(_QWORD *)(v37 + 24) )
              {
                break;
              }
LABEL_127:
              v20 = (unsigned __int16)v40;
              *(_DWORD *)(*(_QWORD *)(v37 + 24) + 4LL * (unsigned __int16)v40) = v40;
            }
            v86 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
            *(_QWORD *)(v37 + 24) = v86;
            if ( v86 )
            {
              memset(v86, 0, 0x40000uLL);
              goto LABEL_127;
            }
          }
        }
        v113 = *(void **)(v23 + 40);
        CurrentThread = (GdiHandleEntryTable *)(2 * v36);
        v114 = (unsigned int)(8 * v36);
        if ( v113 == (void *)(v23 + 48) )
        {
          v115 = (_OWORD *)PALLOCMEM((unsigned int)v114, 1852994631LL, v114);
          if ( v115 )
          {
            *v115 = *(_OWORD *)(v23 + 48);
            v115[1] = *(_OWORD *)(v23 + 64);
LABEL_225:
            *(_QWORD *)(v23 + 40) = v115;
            *(_QWORD *)(v23 + 32) = CurrentThread;
            goto LABEL_29;
          }
        }
        else
        {
          v115 = PREALLOCMEM2(v113, 4 * (int)v36, v114);
          if ( v115 )
          {
            goto LABEL_225;
          }
        }
LABEL_174:
        if ( (v122 & 8) == 0 )
        {
          v116 = W32GetSessionState(v20);
          HmgDecProcessHandleCountFastOpt(*(_QWORD *)(v116 + 88), v13);
        }
        v106 = v129;
        if ( !*((_BYTE *)v129 + 5664) )
        {
          v20 = *((_QWORD *)v129 + 709);
          if ( *(_DWORD *)(v20 + 4) >= *(_DWORD *)(v20 + 8) )
          {
            *((_BYTE *)v129 + 5664) = 1;
            if ( (unsigned int)dword_1402AD018 > 5 )
            {
              v21 = 0x400000000000LL;
              if ( (qword_1402AD028 & 0x400000000000LL) != 0 && (qword_1402AD030 & 0x400000000000LL) == qword_1402AD030 )
              {
                v122 = v106[438];
                EventDescriptor.Keyword = 0x400000000000LL;
                v137 = &v126;
                v126 = (struct OBJECT *)0x1000000;
                v135 = &v122;
                *(_DWORD *)&EventDescriptor.Level = 5;
                v131.Ptr = (ULONGLONG)off_1402AD020;
                v138 = 8LL;
                v136 = 4LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v131.Size = *(unsigned __int16 *)off_1402AD020;
                v132 = &unk_1402862FD;
                v131.Reserved = 2;
                v133 = 67;
                v134 = 1;
                LODWORD(v123) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwWriteTransfer(qword_1402AD038, &EventDescriptor, 0LL, 0LL, 4u, &v131);
              }
            }
          }
        }
        goto LABEL_74;
      }
    }
  }
  v24 = *((_QWORD *)v129 + 709);
  while ( 1 )
  {
    if ( *(_DWORD *)(v24 + 4) >= *(_DWORD *)(v24 + 8) )
    {
      goto LABEL_174;
    }
    v25 = *(GdiHandleEntryTable **)(v24 + 16);
    CurrentThread = v25;
    if ( *(_BYTE *)v25 )
    {
      goto LABEL_174;
    }
    v26 = *((_QWORD *)v25 + 1);
    if ( *(_DWORD *)(v26 + 16) >= *(_DWORD *)(v26 + 8) )
    {
      goto LABEL_144;
    }
    v27 = *(unsigned int *)(v26 + 12);
    if ( (_DWORD)v27 == -1 )
    {
      LODWORD(v27) = *(_DWORD *)(v26 + 20);
      if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(
             *(GdiHandleEntryTable::EntryDataLookupTable **)(v26 + 24),
             v27) )
      {
        _InterlockedOr(v117, 0);
        ++*(_DWORD *)(v26 + 20);
        goto LABEL_18;
      }
      v25 = CurrentThread;
LABEL_144:
      v20 = *((_QWORD *)v25 + 1);
      if ( *(_DWORD *)(v20 + 16) != *(_DWORD *)(v20 + 8) )
      {
        goto LABEL_174;
      }
      for ( k = 1; ; ++k )
      {
        v96 = *((unsigned __int16 *)v25 + 1);
        if ( k >= v96 )
        {
          break;
        }
        v99 = *((_QWORD *)v25 + k + 1);
        v128 = v99;
        if ( *(_DWORD *)(v99 + 16) < *(_DWORD *)(v99 + 8) )
        {
          v100 = *(unsigned int *)(v99 + 12);
          LODWORD(v124) = v100;
          if ( (_DWORD)v100 != -1 )
          {
            v101 = *(_DWORD *)(*(_QWORD *)v99 + 24 * v100);
            ++*(_DWORD *)(v99 + 16);
            *(_DWORD *)(v99 + 12) = v101;
            v28 = (unsigned int)v124;
            goto LABEL_154;
          }
          v103 = *(GdiHandleEntryTable::EntryDataLookupTable **)(v99 + 24);
          LODWORD(v124) = *(_DWORD *)(v99 + 20);
          v104 = GdiHandleEntryTable::EntryDataLookupTable::Initialize(v103, v124);
          v99 = v128;
          if ( v104 )
          {
            _InterlockedOr(v117, 0);
            ++*(_DWORD *)(v99 + 20);
            ++*(_DWORD *)(v99 + 16);
            v28 = (unsigned int)v124;
            goto LABEL_154;
          }
        }
        if ( *(_DWORD *)(v99 + 16) != *(_DWORD *)(v99 + 8) )
        {
          goto LABEL_174;
        }
      }
      v20 = 256LL;
      if ( (_WORD)v96 == 256 )
      {
        *(_BYTE *)v25 = 1;
        goto LABEL_174;
      }
      v20 = (__int64)GdiHandleEntryTable::_Create(0x10000u, 1);
      *((_QWORD *)v25 + *((unsigned __int16 *)v25 + 1) + 1) = v20;
      v97 = *((_QWORD *)v25 + *((unsigned __int16 *)v25 + 1) + 1);
      if ( !v97 )
      {
        goto LABEL_174;
      }
      if ( *(_DWORD *)(v97 + 16) < *(_DWORD *)(v97 + 8) )
      {
        v98 = *(unsigned int *)(v97 + 12);
        LODWORD(v124) = v98;
        if ( (_DWORD)v98 != -1 )
        {
          *(_DWORD *)(v97 + 12) = *(_DWORD *)(*(_QWORD *)v97 + 24 * v98);
LABEL_152:
          v28 = (unsigned int)v124;
          ++*(_DWORD *)(v97 + 16);
LABEL_153:
          k = *((unsigned __int16 *)v25 + 1);
          *((_WORD *)v25 + 1) = k + 1;
LABEL_154:
          LODWORD(v27) = v28 + *((_DWORD *)CurrentThread + 514) + ((k + 0xFFFF) << 16);
          goto LABEL_19;
        }
        v105 = *(GdiHandleEntryTable::EntryDataLookupTable **)(v97 + 24);
        LODWORD(v124) = *(_DWORD *)(v97 + 20);
        if ( GdiHandleEntryTable::EntryDataLookupTable::Initialize(v105, v124) )
        {
          _InterlockedOr(v117, 0);
          ++*(_DWORD *)(v97 + 20);
          goto LABEL_152;
        }
      }
      v28 = 0LL;
      goto LABEL_153;
    }
    v28 = *(unsigned int *)(*(_QWORD *)v26 + 24 * v27);
    *(_DWORD *)(v26 + 12) = v28;
LABEL_18:
    ++*(_DWORD *)(v26 + 16);
LABEL_19:
    v29 = 0;
    v30 = *(_DWORD *)(v24 + 4) + 1;
    *(_DWORD *)(v24 + 4) = v30;
    if ( v30 > *(_DWORD *)v24 )
    {
      *(_DWORD *)v24 = v30;
      v31 = W32GetSessionState(v28);
      v29 = 1;
      v28 = *(_QWORD *)(v31 + 88);
      *(_DWORD *)(v28 + 1788) = v30;
    }
    v21 = *(_QWORD *)(v24 + 16);
    v32 = (unsigned __int16)v27;
    v33 = *(_DWORD *)(v21 + 2056);
    if ( (unsigned __int16)v27 >= v33 + ((*(unsigned __int16 *)(v21 + 2) + 0xFFFF) << 16) )
    {
      v35 = 0LL;
    }
    else
    {
      if ( (unsigned __int16)v27 >= v33 )
      {
        v28 = (((unsigned __int16)v27 - v33) >> 16) + 1;
        v34 = *(_QWORD *)(v21 + 8 * v28 + 8);
        v32 = -65536 * (((unsigned __int16)v27 - v33) >> 16) - v33 + (unsigned __int16)v27;
      }
      else
      {
        v34 = *(_QWORD *)(v21 + 8);
      }
      v35 = 0LL;
      if ( (unsigned int)v32 < *(_DWORD *)(v34 + 20) )
      {
        v28 = 3 * v32;
        v35 = *(_QWORD *)v34 + 24 * v32;
      }
    }
    if ( (unsigned int)v27 < 0x10000 )
    {
      break;
    }
    v28 = *(unsigned __int8 *)(v35 + 13);
    if ( (_DWORD)v28 != WORD1(v27) )
    {
      goto LABEL_48;
    }
    if ( *(_QWORD *)(v24 + 24) )
    {
LABEL_105:
      v20 = (unsigned __int16)v27;
      *(_DWORD *)(*(_QWORD *)(v24 + 24) + 4LL * (unsigned __int16)v27) = v27;
    }
    else
    {
      v84 = Win32AllocPoolImpl(256LL, 0x40000uLL, 0x636D6847u);
      *(_QWORD *)(v24 + 24) = v84;
      if ( v84 )
      {
        memset(v84, 0, 0x40000uLL);
        goto LABEL_105;
      }
    }
  }
  if ( v29 || *(_DWORD *)v24 > 0x10000u )
  {
    *(_BYTE *)(v35 + 13) = 0;
  }
  else
  {
    LODWORD(v27) = ((unsigned __int8)++*(_BYTE *)(v35 + 13) << 16) + v27;
  }
LABEL_48:
  v128 = *(_QWORD *)(W32GetSessionState(v28) + 88);
  EntrySkipInUseValidation = GdiHandleManager::GetEntrySkipInUseValidation(*(GdiHandleManager **)(v128 + 5672), v27);
  v50 = GreGetCurrentThread();
  v123 = v50;
  v53 = (__int64)v50;
  if ( !v50 )
  {
    v54 = v122;
    goto LABEL_50;
  }
  v54 = v122;
  if ( (v122 & 0x10) != 0 )
  {
LABEL_50:
    v55 = 0LL;
  }
  else
  {
    v55 = (GdiHandleEntryTable *)*((_QWORD *)v50 + 8);
  }
  v56 = v121;
  *((_BYTE *)EntrySkipInUseValidation + 14) = v121;
  CurrentThread = v55;
  *((_BYTE *)EntrySkipInUseValidation + 15) = 0;
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  if ( (v54 & 8) != 0 )
  {
    LODWORD(v124) = 0;
  }
  else
  {
    if ( v55 )
    {
      v57 = (unsigned __int64)UMPDGetThreadClientPID(v53) & 0xFFFFFFFE;
    }
    else
    {
      v57 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
    }
    v53 = (__int64)v123;
    v124 = v57;
  }
  v58 = v54 & 1;
  if ( (v54 & 1) != 0 )
  {
    if ( !CurrentThread )
    {
      v59 = v126;
      *((_QWORD *)v126 + 2) = KeGetCurrentThread();
      goto LABEL_58;
    }
    v87 = *(__int64 (__fastcall **)(struct _GRETHREAD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v53, v56, v51, v52)
                                                                    + 24)
                                                        + 1568LL);
    if ( v87 )
    {
      v88 = v87(v123);
    }
    else
    {
      v88 = 0LL;
    }
    v59 = v126;
    v60 = v122;
    v54 = v122;
    v53 = (__int64)v123;
    *((_QWORD *)v126 + 2) = v88;
  }
  else
  {
    v59 = v126;
LABEL_58:
    v60 = v122;
  }
  *((_WORD *)v59 + 6) = v58;
  *((_DWORD *)v59 + 2) = (v54 >> 1) & 1;
  if ( v53 && (v61 = *(_QWORD *)(v53 + 336)) != 0 && *(_BYTE *)(v61 + 80) )
  {
    v83 = v58 == 0;
    v62 = v126;
    if ( v83 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 52LL, 3LL, (__int64)v126, 0LL, 0);
      v60 = v122;
    }
    else
    {
      *((_WORD *)v126 + 7) |= 0x20u;
    }
  }
  else
  {
    v62 = v126;
  }
  *((_DWORD *)EntrySkipInUseValidation + 2) = v124;
  v63 = v121 | (BYTE2(v27) << 8);
  *((_QWORD *)EntrySkipInUseValidation + 2) = 0LL;
  *((_WORD *)EntrySkipInUseValidation + 6) = v63;
  if ( (v54 & 0x40) != 0 )
  {
    v63 |= 0x80u;
    *((_WORD *)EntrySkipInUseValidation + 6) = v63;
  }
  if ( v60 < 0 )
  {
    *((_BYTE *)EntrySkipInUseValidation + 15) |= 1u;
  }
  v4 = (unsigned __int16)v27 | (unsigned __int64)(v63 << 16);
  *((_BYTE *)EntrySkipInUseValidation + 7) = -1;
  *(_DWORD *)EntrySkipInUseValidation = v27;
  *(_QWORD *)v62 = v4;
  _InterlockedOr(v117, 0);
  GdiHandleManager::SetEntryObject(*(GdiHandleManager **)(v128 + 5672), v27, v62);
  if ( v121 == 5 )
  {
    v66 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v62 + 85);
    LODWORD(v123) = *((_DWORD *)v62 + 2);
    v20 = *(_QWORD *)(W32GetSessionState(v20) + 88);
    v67 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v20 + 5704);
    if ( v66 && v67 && (_DWORD)v123 )
    {
      v85 = (unsigned int)v123;
      do
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v67, v66, 1u);
        --v85;
      }
      while ( v85 );
    }
  }
  else if ( v121 == 16 )
  {
    v76 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v62 + 17);
    LODWORD(v123) = *((_DWORD *)v62 + 2);
    v20 = *(_QWORD *)(W32GetSessionState(v20) + 88);
    v77 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v20 + 5736);
    if ( v76 )
    {
      if ( v77 && (_DWORD)v123 )
      {
        v78 = (unsigned int)v123;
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
  if ( (v122 & 8) == 0 )
  {
    v68 = v13;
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
      v64 = 0x140000000uLL;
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
    v79 = PsGetCurrentProcess(v20, v64, v21, v65);
    v80 = PsGetProcessSessionIdEx(v79);
    LODWORD(v120) = v68;
    LODWORD(UserData) = v80;
    UserDataCount[0] = v3;
    McTemplateK0pqqq_EtwWriteTransfer(v81, &GdiCreateHandle, v82, v4, *(_QWORD *)UserDataCount, UserData, v120);
  }
LABEL_74:
  if ( v14 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v20, &LockRelease, v21, v14, L"Hmgr");
    }
    v69 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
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
          v112 = (_QWORD *)(*(_QWORD *)v74 + 8LL);
          if ( *(_QWORD *)v74 != -8LL )
          {
            v83 = (*(_BYTE *)(*(_QWORD *)v74 + 36LL))-- == 1;
            if ( v83 )
            {
              *v112 &= ~0x100000uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v14);
  }
  return v4;
}
