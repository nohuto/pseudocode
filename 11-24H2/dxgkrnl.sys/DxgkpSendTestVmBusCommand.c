/*
 * XREFs of ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SendVmBusMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAXI0PEAI@Z
 *     ?SendVmBusMessageAsync@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAXI@Z
 *     ?VailSendCompositionObjectTestCommand@DXGSESSIONDATA@@QEAAJPEAXI0PEAIH@Z
 *     ?VailSendRemoteObjectTestCommand@DXGSESSIONDATA@@QEAAJPEAXI0PEAIH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkpSendTestVmBusCommand(struct DXGADAPTER *a1, struct _D3DKMT_DRT_VMBUS_COMMAND *a2, __int64 a3)
{
  __int64 v5; // rsi
  _BYTE *Pool2; // r15
  struct DXG_VMBUS_CHANNEL_BASE *v7; // r13
  __int64 v8; // rax
  const wchar_t *v9; // r9
  int v10; // ecx
  int v11; // ecx
  SIZE_T v12; // rdx
  __int64 v13; // rax
  const wchar_t *v14; // r9
  size_t v15; // r8
  char *v16; // rdx
  unsigned int v17; // eax
  _BYTE *v18; // rbx
  __int64 v19; // rdx
  DXGGLOBAL *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  DXGSESSIONDATA *v23; // rbx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  unsigned int v42; // eax
  _KPROCESS *v43; // rbx
  struct DXGPROCESS *v44; // rax
  struct DXGPROCESS *v45; // r13
  DXGGLOBAL *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  DXGSESSIONDATA *v49; // rbx
  __int64 v50; // r8
  __int64 v51; // r9
  unsigned int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int v57; // eax
  DXGGLOBAL *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  DXGSESSIONDATA *v61; // rbx
  __int64 v62; // r8
  __int64 v63; // r9
  unsigned int v64; // eax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  unsigned int v69; // eax
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  unsigned int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  unsigned int v80; // eax
  _KPROCESS *v81; // rbx
  struct DXGPROCESS *v82; // rax
  struct DXGPROCESS *v83; // r13
  DXGGLOBAL *v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  DXGSESSIONDATA *v87; // rbx
  __int64 v88; // r8
  __int64 v89; // r9
  unsigned int v90; // eax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  unsigned int v95; // eax
  const EVENT_DESCRIPTOR *v96; // rdx
  __int64 v97; // rax
  int v98; // eax
  __int64 v99; // rcx
  __int64 v100; // r8
  const EVENT_DESCRIPTOR *v101; // rdx
  PVOID v102; // rbx
  int v103; // ecx
  int v104; // ecx
  int v105; // ecx
  DXGGLOBAL *Global; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  DXGSESSIONDATA *SessionData; // rbx
  __int64 v110; // r8
  __int64 v111; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  unsigned int v117; // eax
  int v118; // eax
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // r9
  unsigned int v123; // eax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r8
  __int64 v127; // r9
  unsigned int v128; // eax
  _KPROCESS *v129; // rbx
  struct DXGPROCESS *ProcessDxgProcess; // rax
  struct DXGPROCESS *v131; // r13
  DXGGLOBAL *v132; // rax
  __int64 v133; // rdx
  __int64 v134; // rcx
  DXGSESSIONDATA *v135; // rbx
  __int64 v136; // r8
  __int64 v137; // r9
  unsigned int v138; // eax
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // r8
  __int64 v142; // r9
  unsigned int v143; // eax
  DXGGLOBAL *v144; // rax
  __int64 v145; // rdx
  __int64 v146; // rcx
  DXGSESSIONDATA *v147; // rbx
  __int64 v148; // r8
  __int64 v149; // r9
  unsigned int v150; // eax
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // r8
  __int64 v154; // r9
  unsigned int v155; // eax
  int v156; // eax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // r8
  __int64 v160; // r9
  unsigned int v161; // eax
  __int64 v162; // rdx
  __int64 v163; // rcx
  __int64 v164; // r8
  __int64 v165; // r9
  unsigned int v166; // eax
  _KPROCESS *v167; // rbx
  struct DXGPROCESS *v168; // rax
  struct DXGPROCESS *v169; // r13
  DXGGLOBAL *v170; // rax
  __int64 v171; // rdx
  __int64 v172; // rcx
  DXGSESSIONDATA *v173; // rbx
  __int64 v174; // r8
  __int64 v175; // r9
  unsigned int v176; // eax
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // r8
  __int64 v180; // r9
  unsigned int v181; // eax
  void *v182; // rcx
  NTSTATUS v183; // eax
  const EVENT_DESCRIPTOR *v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // r8
  const EVENT_DESCRIPTOR *v187; // rdx
  size_t v188; // rcx
  char *v189; // r9
  PVOID *v191; // [rsp+20h] [rbp-428h]
  PVOID *v192; // [rsp+20h] [rbp-428h]
  PVOID *v193; // [rsp+20h] [rbp-428h]
  PVOID *v194; // [rsp+20h] [rbp-428h]
  PVOID *v195; // [rsp+20h] [rbp-428h]
  PVOID *v196; // [rsp+20h] [rbp-428h]
  PVOID *v197; // [rsp+20h] [rbp-428h]
  PVOID *v198; // [rsp+20h] [rbp-428h]
  PVOID *v199; // [rsp+20h] [rbp-428h]
  PVOID *v200; // [rsp+20h] [rbp-428h]
  PVOID *v201; // [rsp+20h] [rbp-428h]
  PVOID *v202; // [rsp+20h] [rbp-428h]
  PVOID *v203; // [rsp+20h] [rbp-428h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationb; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationc; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationd; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformatione; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationf; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationg; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationh; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationi; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationj; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationk; // [rsp+28h] [rbp-420h]
  POBJECT_HANDLE_INFORMATION HandleInformationl; // [rsp+28h] [rbp-420h]
  char v217; // [rsp+50h] [rbp-3F8h]
  unsigned int v218; // [rsp+54h] [rbp-3F4h] BYREF
  void *Src; // [rsp+58h] [rbp-3F0h]
  _BYTE *v220; // [rsp+60h] [rbp-3E8h]
  PVOID Object; // [rsp+68h] [rbp-3E0h] BYREF
  PVOID v222; // [rsp+70h] [rbp-3D8h] BYREF
  PVOID v223; // [rsp+78h] [rbp-3D0h] BYREF
  PVOID v224; // [rsp+80h] [rbp-3C8h] BYREF
  PVOID v225; // [rsp+88h] [rbp-3C0h] BYREF
  _BYTE v226[16]; // [rsp+90h] [rbp-3B8h] BYREF
  _BYTE v227[16]; // [rsp+A0h] [rbp-3A8h] BYREF
  _BYTE v228[16]; // [rsp+B0h] [rbp-398h] BYREF
  _BYTE v229[16]; // [rsp+C0h] [rbp-388h] BYREF
  _BYTE v230[16]; // [rsp+D0h] [rbp-378h] BYREF
  _BYTE v231[16]; // [rsp+E0h] [rbp-368h] BYREF
  _BYTE v232[16]; // [rsp+F0h] [rbp-358h] BYREF
  _BYTE v233[16]; // [rsp+100h] [rbp-348h] BYREF
  void *v234[2]; // [rsp+110h] [rbp-338h] BYREF
  unsigned int v235; // [rsp+120h] [rbp-328h]
  _KAPC_STATE ApcState; // [rsp+230h] [rbp-218h] BYREF
  char v237; // [rsp+260h] [rbp-1E8h]
  _KAPC_STATE v238; // [rsp+268h] [rbp-1E0h] BYREF
  char v239; // [rsp+298h] [rbp-1B0h]
  _KAPC_STATE v240; // [rsp+2A0h] [rbp-1A8h] BYREF
  char v241; // [rsp+2D0h] [rbp-178h]
  _KAPC_STATE v242; // [rsp+2D8h] [rbp-170h] BYREF
  char v243; // [rsp+308h] [rbp-140h]
  _BYTE v244[128]; // [rsp+310h] [rbp-138h] BYREF
  _BYTE v245[128]; // [rsp+390h] [rbp-B8h] BYREF

  LODWORD(v5) = 0;
  Pool2 = 0LL;
  v220 = 0LL;
  Src = 0LL;
  v218 = 0;
  v7 = 0LL;
  LOBYTE(a3) = 0;
  v217 = 0;
  *(_OWORD *)v234 = 0LL;
  v235 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(2LL, 0LL, a3);
    v8 = 16297LL;
    v9 = L"NULL vmbus command";
LABEL_3:
    WdLogGlobalForLineNumber = v8;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v5) = -1073741811;
LABEL_181:
    WdLogSingleEntry1(4LL, (int)v5);
    WdLogGlobalForLineNumber = 16661;
    goto LABEL_182;
  }
  v10 = *((_DWORD *)a2 + 3);
  if ( !v10 )
  {
    v7 = (struct DXG_VMBUS_CHANNEL_BASE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 210);
    if ( !v7 )
    {
      WdLogSingleEntry0(2LL);
      v8 = 16309LL;
      goto LABEL_14;
    }
LABEL_15:
    LOBYTE(a3) = 1;
    v217 = 1;
    goto LABEL_16;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( !a1 )
    {
      WdLogSingleEntry0(2LL, a2, a3);
      v8 = 16319LL;
      v9 = L"Adapter is expected";
      goto LABEL_3;
    }
    v7 = (struct DXGADAPTER *)((char *)a1 + 4712);
    if ( a1 == (struct DXGADAPTER *)-4712LL )
    {
      WdLogSingleEntry0(2LL, a2, a3);
      v8 = 16327LL;
LABEL_14:
      v9 = L"Invalid VM bus channel";
      goto LABEL_3;
    }
    goto LABEL_15;
  }
  if ( (unsigned int)(v11 - 1) >= 2 )
  {
    WdLogSingleEntry0(2LL, a2, a3);
    v8 = 16339LL;
    v9 = L"Invalid channel type";
    goto LABEL_3;
  }
LABEL_16:
  v12 = *((_QWORD *)a2 + 3);
  if ( !v12 )
  {
    goto LABEL_34;
  }
  if ( !*((_QWORD *)a2 + 2) )
  {
    WdLogSingleEntry0(2LL, v12, a3);
    v8 = 16353LL;
    v9 = L"Invalid input buffer";
    goto LABEL_3;
  }
  if ( (_BYTE)a3 )
  {
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v234, v7, *((_DWORD *)a2 + 6), 0LL, 0LL, 0LL);
    if ( !v234[0] )
    {
      goto LABEL_182;
    }
    if ( a1 )
    {
      *((_QWORD *)v234[1] + 1) = *(_QWORD *)((char *)a1 + 4820);
    }
    Pool2 = v234[0];
  }
  else
  {
    if ( v12 > 0x80 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'KgxD');
      v220 = Pool2;
      if ( !Pool2 )
      {
        WdLogSingleEntry0(6LL);
        v13 = 16381LL;
        v14 = L"Failed to allocate pInputBuffer";
        goto LABEL_29;
      }
      goto LABEL_30;
    }
    Pool2 = v244;
  }
  v220 = Pool2;
LABEL_30:
  v15 = *((_QWORD *)a2 + 3);
  v16 = (char *)*((_QWORD *)a2 + 2);
  if ( &v16[v15] < v16 || (unsigned __int64)&v16[v15] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(Pool2, v16, v15);
LABEL_34:
  if ( !*((_QWORD *)a2 + 5) || !*((_QWORD *)a2 + 4) )
  {
    v18 = Src;
    goto LABEL_41;
  }
  v17 = (*((_DWORD *)a2 + 10) + 7) & 0xFFFFFFF8;
  v218 = v17;
  if ( v17 > 0x80 )
  {
    v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'KgxD');
    Src = v18;
    if ( v18 )
    {
      goto LABEL_41;
    }
    WdLogSingleEntry0(6LL);
    v13 = 16414LL;
    v14 = L"Failed to allocate pOutputBuffer";
LABEL_29:
    WdLogGlobalForLineNumber = v13;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v14, v13, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v5) = -1073741801;
    goto LABEL_181;
  }
  v18 = v245;
  Src = v245;
LABEL_41:
  if ( v18 || *((_QWORD *)a2 + 5) )
  {
    v102 = 0LL;
    v103 = *((_DWORD *)a2 + 3);
    if ( v103 )
    {
      v104 = v103 - 1;
      if ( v104 )
      {
        v105 = v104 - 1;
        if ( v105 )
        {
          if ( v105 != 1 )
          {
            WdLogSingleEntry0(2LL, v12, a3);
            v8 = 16617LL;
            goto LABEL_47;
          }
          v223 = 0LL;
          Global = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(Global);
          if ( !SessionData )
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v108, v107, v110, v111, v191, HandleInformation);
            LODWORD(v5) = -1073741790;
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741790LL);
            WdLogGlobalForLineNumber = 16602;
            v117 = PsGetCurrentProcessSessionId(v114, v113, v115, v116, v198, HandleInformationg);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v117,
              -1073741790LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v5 >= 0 )
          {
            v118 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)&v223);
            v5 = v118;
            if ( v118 < 0 )
            {
              v123 = PsGetCurrentProcessSessionId(v120, v119, v121, v122, v191, HandleInformation);
              WdLogSingleEntry2(2LL, v123, v5);
              WdLogGlobalForLineNumber = 16602;
              v128 = PsGetCurrentProcessSessionId(v125, v124, v126, v127, v199, HandleInformationh);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
                v128,
                v5,
                0LL,
                0LL,
                0LL);
            }
            if ( (int)v5 >= 0 )
            {
              DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v228);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v228);
              v129 = (_KPROCESS *)v223;
              ProcessDxgProcess = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)v223);
              v131 = ProcessDxgProcess;
              if ( ProcessDxgProcess && (*((_DWORD *)ProcessDxgProcess + 102) & 0x800) == 0 )
              {
                DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v232, ProcessDxgProcess);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v232);
                DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v228);
                v241 = 0;
                CPROCESSATTACHHELPER::Attach(&v240, v129);
                KeEnterCriticalRegion();
                if ( *((_DWORD *)v131 + 122) && (*((_DWORD *)v131 + 102) & 4) != 0 )
                {
                  v132 = DXGGLOBAL::GetGlobal();
                  v135 = DXGGLOBAL::GetSessionData(v132);
                  if ( !v135 )
                  {
                    LODWORD(v5) = -1073741811;
                    v138 = PsGetCurrentProcessSessionId(v134, v133, v136, v137, v191, HandleInformation);
                    WdLogSingleEntry2(2LL, v138, -1073741811LL);
                    WdLogGlobalForLineNumber = 16602;
                    v143 = PsGetCurrentProcessSessionId(v140, v139, v141, v142, v200, HandleInformationi);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                      v143,
                      -1073741811LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( (int)v5 >= 0 )
                  {
                    LODWORD(v5) = DXGSESSIONDATA::VailSendRemoteObjectTestCommand(
                                    v135,
                                    Pool2,
                                    *((unsigned int *)a2 + 6),
                                    Src,
                                    &v218,
                                    1);
                  }
                }
                KeLeaveCriticalRegion();
                CPROCESSATTACHHELPER::Detach(&v240);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v232);
              }
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v228);
            }
          }
          if ( v223 )
          {
            ObfDereferenceObject(v223);
            v223 = 0LL;
          }
        }
        else
        {
          v224 = 0LL;
          v144 = DXGGLOBAL::GetGlobal();
          v147 = DXGGLOBAL::GetSessionData(v144);
          if ( !v147 )
          {
            v150 = PsGetCurrentProcessSessionId(v146, v145, v148, v149, v191, HandleInformation);
            LODWORD(v5) = -1073741790;
            WdLogSingleEntry2(2LL, v150, -1073741790LL);
            WdLogGlobalForLineNumber = 16586;
            v155 = PsGetCurrentProcessSessionId(v152, v151, v153, v154, v201, HandleInformationj);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v155,
              -1073741790LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v5 >= 0 )
          {
            v156 = DXGSESSIONDATA::ReferenceDwmProcess(v147, (struct _EPROCESS **)&v224);
            v5 = v156;
            if ( v156 < 0 )
            {
              v161 = PsGetCurrentProcessSessionId(v158, v157, v159, v160, v191, HandleInformation);
              WdLogSingleEntry2(2LL, v161, v5);
              WdLogGlobalForLineNumber = 16586;
              v166 = PsGetCurrentProcessSessionId(v163, v162, v164, v165, v202, HandleInformationk);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
                v166,
                v5,
                0LL,
                0LL,
                0LL);
            }
            if ( (int)v5 >= 0 )
            {
              DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v229);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v229);
              v167 = (_KPROCESS *)v224;
              v168 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)v224);
              v169 = v168;
              if ( v168 && (*((_DWORD *)v168 + 102) & 0x800) == 0 )
              {
                DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v233, v168);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v233);
                DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v229);
                v243 = 0;
                CPROCESSATTACHHELPER::Attach(&v242, v167);
                KeEnterCriticalRegion();
                if ( *((_DWORD *)v169 + 122) && (*((_DWORD *)v169 + 102) & 4) != 0 )
                {
                  v170 = DXGGLOBAL::GetGlobal();
                  v173 = DXGGLOBAL::GetSessionData(v170);
                  if ( !v173 )
                  {
                    LODWORD(v5) = -1073741811;
                    v176 = PsGetCurrentProcessSessionId(v172, v171, v174, v175, v191, HandleInformation);
                    WdLogSingleEntry2(2LL, v176, -1073741811LL);
                    WdLogGlobalForLineNumber = 16586;
                    v181 = PsGetCurrentProcessSessionId(v178, v177, v179, v180, v203, HandleInformationl);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                      v181,
                      -1073741811LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( (int)v5 >= 0 )
                  {
                    LODWORD(v5) = DXGSESSIONDATA::VailSendCompositionObjectTestCommand(
                                    v173,
                                    Pool2,
                                    *((unsigned int *)a2 + 6),
                                    Src,
                                    &v218,
                                    1);
                  }
                }
                KeLeaveCriticalRegion();
                CPROCESSATTACHHELPER::Detach(&v242);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v233);
              }
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v229);
            }
          }
          if ( v224 )
          {
            ObfDereferenceObject(v224);
            v224 = 0LL;
          }
        }
        goto LABEL_167;
      }
    }
    if ( !v217 )
    {
      WdLogSingleEntry0(1LL, v12, a3);
      v97 = 16516LL;
      goto LABEL_94;
    }
    if ( *((_QWORD *)a2 + 3) == 56LL && *((_DWORD *)Pool2 + 4) == 1016 )
    {
      v182 = (void *)*((_QWORD *)Pool2 + 5);
      if ( v182 )
      {
        v225 = 0LL;
        v183 = ObReferenceObjectByHandle(v182, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &v225, 0LL);
        v102 = v225;
        LODWORD(v5) = v183;
        if ( v183 < 0 )
        {
          goto LABEL_167;
        }
        *((_QWORD *)Pool2 + 5) = v225;
      }
    }
    if ( bTracingEnabled )
    {
      if ( *((_DWORD *)a2 + 3) )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
        {
          v184 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandBegin;
          goto LABEL_156;
        }
      }
      else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        v184 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalBegin;
LABEL_156:
        LODWORD(HandleInformation) = 0;
        McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v184, a3, 0LL, 0LL, HandleInformation);
      }
    }
    LODWORD(v5) = DXG_VMBUS_CHANNEL_BASE::SendVmBusMessage((struct _KTHREAD **)v7, v234[1], v235, Src, &v218);
    if ( (int)v5 < 0 && v102 )
    {
      ObfDereferenceObject(v102);
    }
    if ( !bTracingEnabled )
    {
      goto LABEL_167;
    }
    if ( *((_DWORD *)a2 + 3) )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        v187 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandEnd;
        goto LABEL_166;
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    {
      v187 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalEnd;
LABEL_166:
      LODWORD(HandleInformation) = 0;
      McTemplateK0pxqt_EtwWriteTransfer(v185, v187, v186, 0LL, 0LL, HandleInformation, v5);
    }
LABEL_167:
    v18 = Src;
    if ( !Src && v218 )
    {
      WdLogSingleEntry1((unsigned int)((_DWORD)Src + 3), v218);
      WdLogGlobalForLineNumber = 16625;
    }
    goto LABEL_170;
  }
  v19 = *((unsigned int *)a2 + 3);
  if ( (unsigned int)v19 >= 2 )
  {
    if ( (_DWORD)v19 == 2 )
    {
      v222 = 0LL;
      v58 = DXGGLOBAL::GetGlobal();
      v61 = DXGGLOBAL::GetSessionData(v58);
      if ( !v61 )
      {
        v64 = PsGetCurrentProcessSessionId(v60, v59, v62, v63, v191, HandleInformation);
        LODWORD(v5) = -1073741790;
        WdLogSingleEntry2(2LL, v64, -1073741790LL);
        WdLogGlobalForLineNumber = 16464;
        v69 = PsGetCurrentProcessSessionId(v66, v65, v67, v68, v195, HandleInformationd);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v69,
          -1073741790LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)v5 >= 0 )
      {
        v70 = DXGSESSIONDATA::ReferenceDwmProcess(v61, (struct _EPROCESS **)&v222);
        v5 = v70;
        if ( v70 < 0 )
        {
          v75 = PsGetCurrentProcessSessionId(v72, v71, v73, v74, v191, HandleInformation);
          WdLogSingleEntry2(2LL, v75, v5);
          WdLogGlobalForLineNumber = 16464;
          v80 = PsGetCurrentProcessSessionId(v77, v76, v78, v79, v196, HandleInformatione);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v80,
            v5,
            0LL,
            0LL,
            0LL);
        }
        if ( (int)v5 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v227);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v227);
          v81 = (_KPROCESS *)v222;
          v82 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)v222);
          v83 = v82;
          if ( v82 && (*((_DWORD *)v82 + 102) & 0x800) == 0 )
          {
            DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v231, v82);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v231);
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v227);
            v239 = 0;
            CPROCESSATTACHHELPER::Attach(&v238, v81);
            KeEnterCriticalRegion();
            if ( *((_DWORD *)v83 + 122) && (*((_DWORD *)v83 + 102) & 4) != 0 )
            {
              v84 = DXGGLOBAL::GetGlobal();
              v87 = DXGGLOBAL::GetSessionData(v84);
              if ( !v87 )
              {
                LODWORD(v5) = -1073741811;
                v90 = PsGetCurrentProcessSessionId(v86, v85, v88, v89, v191, HandleInformation);
                WdLogSingleEntry2(2LL, v90, -1073741811LL);
                WdLogGlobalForLineNumber = 16464;
                v95 = PsGetCurrentProcessSessionId(v92, v91, v93, v94, v197, HandleInformationf);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                  v95,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (int)v5 >= 0 )
              {
                LODWORD(v5) = DXGSESSIONDATA::VailSendCompositionObjectTestCommand(
                                v87,
                                Pool2,
                                *((unsigned int *)a2 + 6),
                                0LL,
                                0LL,
                                0);
              }
            }
            KeLeaveCriticalRegion();
            CPROCESSATTACHHELPER::Detach(&v238);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v231);
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v227);
        }
      }
      if ( v222 )
      {
        ObfDereferenceObject(v222);
        v222 = 0LL;
      }
    }
    else
    {
      if ( (_DWORD)v19 != 3 )
      {
        WdLogSingleEntry0(2LL, v19, a3);
        v8 = 16495LL;
LABEL_47:
        v9 = L"Invalid channel type for transmit.";
        goto LABEL_3;
      }
      Object = 0LL;
      v20 = DXGGLOBAL::GetGlobal();
      v23 = DXGGLOBAL::GetSessionData(v20);
      if ( !v23 )
      {
        v26 = PsGetCurrentProcessSessionId(v22, v21, v24, v25, v191, HandleInformation);
        LODWORD(v5) = -1073741790;
        WdLogSingleEntry2(2LL, v26, -1073741790LL);
        WdLogGlobalForLineNumber = 16480;
        v31 = PsGetCurrentProcessSessionId(v28, v27, v29, v30, v192, HandleInformationa);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v31,
          -1073741790LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)v5 >= 0 )
      {
        v32 = DXGSESSIONDATA::ReferenceDwmProcess(v23, (struct _EPROCESS **)&Object);
        v5 = v32;
        if ( v32 < 0 )
        {
          v37 = PsGetCurrentProcessSessionId(v34, v33, v35, v36, v191, HandleInformation);
          WdLogSingleEntry2(2LL, v37, v5);
          WdLogGlobalForLineNumber = 16480;
          v42 = PsGetCurrentProcessSessionId(v39, v38, v40, v41, v193, HandleInformationb);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v42,
            v5,
            0LL,
            0LL,
            0LL);
        }
        if ( (int)v5 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v226);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v226);
          v43 = (_KPROCESS *)Object;
          v44 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)Object);
          v45 = v44;
          if ( v44 && (*((_DWORD *)v44 + 102) & 0x800) == 0 )
          {
            DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v230, v44);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v230);
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v226);
            v237 = 0;
            CPROCESSATTACHHELPER::Attach(&ApcState, v43);
            KeEnterCriticalRegion();
            if ( *((_DWORD *)v45 + 122) && (*((_DWORD *)v45 + 102) & 4) != 0 )
            {
              v46 = DXGGLOBAL::GetGlobal();
              v49 = DXGGLOBAL::GetSessionData(v46);
              if ( !v49 )
              {
                LODWORD(v5) = -1073741811;
                v52 = PsGetCurrentProcessSessionId(v48, v47, v50, v51, v191, HandleInformation);
                WdLogSingleEntry2(2LL, v52, -1073741811LL);
                WdLogGlobalForLineNumber = 16480;
                v57 = PsGetCurrentProcessSessionId(v54, v53, v55, v56, v194, HandleInformationc);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                  v57,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (int)v5 >= 0 )
              {
                LODWORD(v5) = DXGSESSIONDATA::VailSendRemoteObjectTestCommand(
                                v49,
                                Pool2,
                                *((unsigned int *)a2 + 6),
                                0LL,
                                0LL,
                                0);
              }
            }
            KeLeaveCriticalRegion();
            CPROCESSATTACHHELPER::Detach(&ApcState);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v230);
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v226);
        }
      }
      if ( Object )
      {
        ObfDereferenceObject(Object);
        Object = 0LL;
      }
    }
    v18 = Src;
    goto LABEL_170;
  }
  if ( bTracingEnabled )
  {
    if ( (_DWORD)v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_92;
      }
      v96 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandHostToVmAsync;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_92;
      }
      v96 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalAsync;
    }
    LODWORD(HandleInformation) = 0;
    McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v96, a3, 0LL, 0LL, HandleInformation);
  }
LABEL_92:
  if ( !v217 )
  {
    WdLogSingleEntry0(1LL, v19, a3);
    v97 = 16445LL;
LABEL_94:
    WdLogGlobalForLineNumber = v97;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", v97, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_182;
  }
  v98 = DXG_VMBUS_CHANNEL_BASE::SendVmBusMessageAsync((struct _KTHREAD **)v7, v234[1], v235);
  LODWORD(v5) = v98;
  if ( bTracingEnabled )
  {
    if ( *((_DWORD *)a2 + 3) )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        v101 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandEnd;
        goto LABEL_101;
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    {
      v101 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalEnd;
LABEL_101:
      LODWORD(HandleInformation) = 0;
      McTemplateK0pxqt_EtwWriteTransfer(v99, v101, v100, 0LL, 0LL, HandleInformation, v98);
    }
  }
LABEL_170:
  if ( (int)v5 < 0 )
  {
    goto LABEL_181;
  }
  v188 = *((_QWORD *)a2 + 5);
  if ( v218 < v188 )
  {
    WdLogSingleEntry2(4LL, *((_QWORD *)a2 + 5), v218);
    WdLogGlobalForLineNumber = 16636;
    LODWORD(v5) = -1073741823;
    goto LABEL_181;
  }
  if ( v18 )
  {
    v189 = (char *)*((_QWORD *)a2 + 4);
    if ( v189 )
    {
      if ( v188 )
      {
        if ( (unsigned __int64)&v189[v188] > MmUserProbeAddress || &v189[v188] <= v189 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v189, v18, v188);
      }
    }
  }
LABEL_182:
  if ( Pool2 && Pool2 != v244 && Pool2 != v234[0] )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( Src && Src != v245 )
  {
    ExFreePoolWithTag(Src, 0);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v234);
  return (unsigned int)v5;
}
