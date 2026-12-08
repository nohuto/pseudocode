/*
 * XREFs of PopBatteryWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DbgPrintEx
 *     ExfUnblockPushLock
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     IoCancelIrp
 *     KeCancelTimer
 *     KeWaitForSingleObject
 *     KiQueryUnbiasedInterruptTime
 *     KiSetTimerEx
 *     PopAccountBatteryEnergyChange
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopBatteryApplyCompositeState
 *     PopBatteryEstimatesSpoiled
 *     PopBatteryInitialize
 *     PopBatteryPublishChargeLimitStatus
 *     PopBatteryQueryEstimatedTime
 *     PopBatteryQueryStatus
 *     PopBatteryQueueWork
 *     PopBatteryReadTag
 *     PopBatterySetChargeLimitControl
 *     PopBatteryUpdateCompositeInformation
 *     PopBatteryWaitTag
 *     PopEstimateChargeTime
 *     PopEvaluateWeakChargerState
 *     PopPowerAdapterPublishRecState
 *     PopPowerAdapterQueryStatus
 *     PopPowerAdapterSetGridForecast
 *     PopPowerAdapterSetStatus
 *     PopPowerAdapterTraceFailure
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopResetCBTriggers
 *     PopSetPowerSettingValueAcDc
 *     ZwQueryWnfStateData
 *     ZwUpdateWnfStateData
 */

__int64 PopBatteryWorker()
{
  bool v0; // r12
  NTSTATUS v1; // eax
  __int64 v2; // rdi
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  __int64 i; // rbx
  int v6; // eax
  unsigned __int32 v7; // r14d
  char v8; // r13
  int v9; // esi
  __int64 v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rsi
  __int64 **v13; // rcx
  __int64 j; // rbx
  __int64 *v15; // r15
  __int64 *v16; // rbx
  unsigned __int64 v17; // rax
  int v18; // r14d
  unsigned __int64 v19; // rsi
  int v20; // ecx
  int EstimatedTime; // eax
  int v22; // ecx
  int v23; // eax
  signed __int8 v24; // bl
  int v25; // ecx
  unsigned int v26; // ecx
  NTSTATUS Status; // eax
  int v28; // edx
  int v29; // ebx
  int v30; // eax
  signed __int8 v31; // bl
  char v32; // al
  __m128i v33; // xmm6
  __int128 v34; // xmm0
  __int64 v35; // xmm1_8
  char v36; // cl
  __int128 v37; // xmm1
  __int64 v38; // rcx
  unsigned int v39; // r11d
  unsigned int v40; // r13d
  int v41; // r14d
  int v42; // r15d
  int v43; // r9d
  int v44; // r12d
  int v45; // r10d
  int v46; // esi
  __int64 v47; // rbx
  unsigned int v48; // edi
  int v49; // edx
  int v50; // r8d
  int v51; // ecx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  unsigned int v55; // r8d
  int v56; // ecx
  int v57; // eax
  int v58; // eax
  int v59; // eax
  __int64 v60; // rax
  int v61; // ecx
  __int64 v62; // rcx
  int v63; // r14d
  unsigned int v64; // r8d
  __int64 *v65; // rbx
  int v66; // edi
  int v67; // eax
  int v68; // ecx
  char v69; // r14
  int v70; // ecx
  NTSTATUS updated; // ebx
  int v72; // r8d
  const CHAR *v73; // rdx
  const CHAR *v74; // r9
  char v75; // r8
  const CHAR *v76; // rdx
  const CHAR *v77; // r9
  char v78; // r8
  const CHAR *v79; // rdx
  const CHAR *v80; // r9
  char v81; // r8
  const CHAR *v82; // rdx
  char v83; // bl
  int v84; // ebx
  char v85; // r15
  unsigned int v86; // esi
  char v87; // al
  __int16 v88; // dx
  __int64 *v89; // rbx
  char v90; // al
  char v91; // bl
  char v92; // si
  NTSTATUS v93; // ebx
  const CHAR *v94; // rdx
  char v95; // r8
  const CHAR *v96; // rdx
  const CHAR *v97; // r10
  char v98; // r8
  const CHAR *v99; // rdx
  const CHAR *v100; // r10
  char v101; // r8
  const CHAR *v102; // rdx
  const CHAR *v103; // r10
  const CHAR *v104; // rdx
  char v105; // r8
  const CHAR *v106; // r10
  char v107; // r8
  const CHAR *v108; // rdx
  const CHAR *v109; // r10
  char v110; // r8
  const CHAR *v111; // rdx
  const CHAR *v112; // r10
  const CHAR *v113; // rdx
  char v114; // r8
  const CHAR *v115; // r10
  const CHAR *v116; // rdx
  int v117; // r9d
  ULONG v118; // eax
  unsigned __int64 v119; // rax
  const CHAR *v120; // rdx
  char *v121; // rdx
  const CHAR *v122; // rdx
  char v123; // r8
  const CHAR *v124; // rdx
  const CHAR *v125; // r10
  char v126; // r8
  const CHAR *v127; // rdx
  const CHAR *v128; // r10
  char v129; // r8
  const CHAR *v130; // rdx
  const CHAR *v131; // r10
  const CHAR *v132; // rdx
  char v133; // r8
  const CHAR *v134; // r10
  char v135; // r8
  const CHAR *v136; // rdx
  const CHAR *v137; // r10
  char v138; // r8
  const CHAR *v139; // rdx
  const CHAR *v140; // r10
  const CHAR *v141; // rdx
  char v142; // r8
  const CHAR *v143; // r10
  const CHAR *v144; // rdx
  const CHAR *v145; // r10
  const CHAR *v146; // rdx
  int v147; // r9d
  unsigned int v148; // eax
  unsigned __int64 v149; // rax
  const CHAR *v150; // rdx
  NTSTATUS v151; // eax
  signed __int32 v153[8]; // [rsp+8h] [rbp-100h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-E0h]
  PULONG BufferLength; // [rsp+30h] [rbp-D8h]
  __int64 CheckStamp; // [rsp+38h] [rbp-D0h]
  __int64 v157; // [rsp+40h] [rbp-C8h]
  __int64 v158; // [rsp+48h] [rbp-C0h]
  bool v159; // [rsp+58h] [rbp-B0h] BYREF
  char v160; // [rsp+59h] [rbp-AFh] BYREF
  int v161; // [rsp+5Ch] [rbp-ACh]
  int v162; // [rsp+60h] [rbp-A8h]
  ULONG v163; // [rsp+64h] [rbp-A4h] BYREF
  bool v164; // [rsp+68h] [rbp-A0h] BYREF
  bool v165; // [rsp+69h] [rbp-9Fh]
  int v166; // [rsp+6Ch] [rbp-9Ch]
  ULONG ChangeStamp; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v168; // [rsp+74h] [rbp-94h]
  __int64 v169; // [rsp+78h] [rbp-90h] BYREF
  __int64 v170; // [rsp+80h] [rbp-88h] BYREF
  int v171; // [rsp+88h] [rbp-80h]
  int v172; // [rsp+8Ch] [rbp-7Ch]
  __int64 v173; // [rsp+90h] [rbp-78h] BYREF
  int v174; // [rsp+98h] [rbp-70h]
  __int64 v175; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v176; // [rsp+A4h] [rbp-64h] BYREF
  int v177; // [rsp+A8h] [rbp-60h] BYREF
  int v178; // [rsp+ACh] [rbp-5Ch] BYREF
  int v179; // [rsp+B0h] [rbp-58h] BYREF
  int v180; // [rsp+B4h] [rbp-54h]
  BOOL v181; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v182; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v183; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v184; // [rsp+D0h] [rbp-38h]
  BOOL v185; // [rsp+D4h] [rbp-34h] BYREF
  int v186; // [rsp+D8h] [rbp-30h] BYREF
  NTSTATUS v187; // [rsp+DCh] [rbp-2Ch] BYREF
  __int64 v188; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v189; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v190; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v191; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v192; // [rsp+100h] [rbp-8h]
  __m128i v193; // [rsp+110h] [rbp+8h]
  __int128 v194; // [rsp+120h] [rbp+18h]
  __int64 v195; // [rsp+130h] [rbp+28h]
  _OWORD v196[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v197; // [rsp+158h] [rbp+50h]
  _OWORD v198[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v199; // [rsp+188h] [rbp+80h]
  unsigned __int64 v200; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int64 v201; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v202; // [rsp+1A8h] [rbp+A0h]
  __int64 v203; // [rsp+1B0h] [rbp+A8h]
  __int64 v204; // [rsp+1B8h] [rbp+B0h]
  int v205; // [rsp+1C0h] [rbp+B8h]
  __int128 v206; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v207; // [rsp+1D8h] [rbp+D0h]
  _BYTE v208[24]; // [rsp+1E8h] [rbp+E0h] BYREF
  int v209; // [rsp+200h] [rbp+F8h]
  _BYTE v210[32]; // [rsp+208h] [rbp+100h] BYREF
  __int64 *v211; // [rsp+228h] [rbp+120h]
  __int64 v212; // [rsp+230h] [rbp+128h]
  _BYTE v213[16]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v214[16]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v215[16]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v216[16]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v217[16]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v218[16]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v219[16]; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v220[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v221[16]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _QWORD v222[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  ULONG *v223; // [rsp+2D8h] [rbp+1D0h]
  __int64 v224; // [rsp+2E0h] [rbp+1D8h]
  int *v225; // [rsp+2E8h] [rbp+1E0h]
  __int64 v226; // [rsp+2F0h] [rbp+1E8h]
  int *v227; // [rsp+2F8h] [rbp+1F0h]
  __int64 v228; // [rsp+300h] [rbp+1F8h]
  char *v229; // [rsp+308h] [rbp+200h]
  __int64 v230; // [rsp+310h] [rbp+208h]
  char *v231; // [rsp+318h] [rbp+210h]
  __int64 v232; // [rsp+320h] [rbp+218h]
  int *v233; // [rsp+328h] [rbp+220h]
  __int64 v234; // [rsp+330h] [rbp+228h]
  int *v235; // [rsp+338h] [rbp+230h]
  __int64 v236; // [rsp+340h] [rbp+238h]
  _QWORD v237[2]; // [rsp+348h] [rbp+240h] BYREF
  _QWORD v238[2]; // [rsp+358h] [rbp+250h] BYREF
  ULONG *v239; // [rsp+368h] [rbp+260h]
  __int64 v240; // [rsp+370h] [rbp+268h]
  ULONG *v241; // [rsp+378h] [rbp+270h]
  __int64 v242; // [rsp+380h] [rbp+278h]
  struct _EVENT_DATA_DESCRIPTOR v243; // [rsp+388h] [rbp+280h] BYREF
  ULONG *p_ChangeStamp; // [rsp+3A8h] [rbp+2A0h]
  __int64 v245; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v246; // [rsp+3B8h] [rbp+2B0h]
  __int64 v247; // [rsp+3C0h] [rbp+2B8h]
  ULONG *v248; // [rsp+3C8h] [rbp+2C0h]
  __int64 v249; // [rsp+3D0h] [rbp+2C8h]
  __int64 *v250; // [rsp+3D8h] [rbp+2D0h]
  __int64 v251; // [rsp+3E0h] [rbp+2D8h]
  __int64 *v252; // [rsp+3E8h] [rbp+2E0h]
  __int64 v253; // [rsp+3F0h] [rbp+2E8h]
  char *v254; // [rsp+3F8h] [rbp+2F0h]
  __int64 v255; // [rsp+400h] [rbp+2F8h]
  struct _EVENT_DATA_DESCRIPTOR v256; // [rsp+408h] [rbp+300h] BYREF
  bool *v257; // [rsp+428h] [rbp+320h]
  __int64 v258; // [rsp+430h] [rbp+328h]
  NTSTATUS *v259; // [rsp+438h] [rbp+330h]
  __int64 v260; // [rsp+440h] [rbp+338h]
  int *v261; // [rsp+448h] [rbp+340h]
  __int64 v262; // [rsp+450h] [rbp+348h]
  char v263[16]; // [rsp+458h] [rbp+350h] BYREF
  char v264[16]; // [rsp+468h] [rbp+360h] BYREF
  char v265[16]; // [rsp+478h] [rbp+370h] BYREF
  char v266[16]; // [rsp+488h] [rbp+380h] BYREF
  __int64 *v267; // [rsp+498h] [rbp+390h]
  __int64 v268; // [rsp+4A0h] [rbp+398h]
  struct _EVENT_DATA_DESCRIPTOR v269; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int64 *v270; // [rsp+4C8h] [rbp+3C0h]
  __int64 v271; // [rsp+4D0h] [rbp+3C8h]

  v0 = 0;
  v182 = 0LL;
  v183 = 0LL;
  v189 = 0LL;
  v159 = 0;
  v206 = 0LL;
  v207 = 0LL;
  v209 = 0;
  memset(v208, 0, sizeof(v208));
  PopAcquireRwLockShared(&PopPolicyDeviceLock);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCB);
  v173 = 0LL;
  ChangeStamp = 0;
  v163 = 8;
  v1 = ZwQueryWnfStateData(&WNF_PO_DISCHARGE_START_FILETIME, 0LL, 0LL, &ChangeStamp, &v173, &v163);
  if ( v1 == STATUS_INSUFFICIENT_RESOURCES || v1 == STATUS_TOO_LATE )
  {
    v166 = 0;
  }
  else if ( v1 || v163 != 8 )
  {
    v166 = 1;
  }
  else
  {
    v166 = (v173 != 0) + 2;
  }
  v2 = qword_140F0C7D8;
  v3 = &qword_140F0C550;
  v4 = (__int64 *)qword_140F0C550;
  v170 = qword_140F0C7D8;
  while ( v4 != &qword_140F0C550 )
  {
    IoCancelIrp((PIRP)*(v4 - 1));
    v4 = (__int64 *)*v4;
  }
  if ( v2 && (unsigned int)(*(_DWORD *)(v2 + 128) - 1) <= 1 )
  {
    IoCancelIrp(*(PIRP *)(v2 + 56));
  }
  for ( i = qword_140F0C550; (__int64 *)i != &qword_140F0C550; i = *(_QWORD *)i )
  {
    KeWaitForSingleObject((PVOID)(i + 16), Executive, 0, 0, 0LL);
  }
  if ( v2 && (unsigned int)(*(_DWORD *)(v2 + 128) - 1) <= 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 104), Executive, 0, 0, 0LL);
  }
  LOBYTE(v3) = 0;
  v160 = 0;
  v161 = (int)v3;
  for ( LOBYTE(v6) = 0; ; LOBYTE(v6) = v171 )
  {
    v6 = (unsigned __int8)v6;
    v7 = _InterlockedExchange(&PopBatteryWorkRequests, 0x80000000);
    v8 = 0;
    v9 = v7 >> 1;
    LOBYTE(v9) = (v7 & 2) != 0;
    v172 = v7;
    v162 = v9;
    LOBYTE(i) = 0;
    if ( (v7 & 8) != 0 )
    {
      v6 = 1;
    }
    v168 = i;
    v171 = v6;
    if ( (v7 & 0x10) != 0 )
    {
      PopAcquirePolicyLock();
      PopResetCBTriggers(0x80u);
      PopReleasePolicyLock();
    }
    v165 = (v7 & 0x40) != 0;
    v181 = v165;
    if ( (v7 & 0x80u) != 0 && v2 && (unsigned int)(*(_DWORD *)(v2 + 128) - 1) <= 1 && (*(_BYTE *)(v2 + 140) & 1) != 0 )
    {
      v8 = 1;
    }
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline()
      && (v7 & 0x200) != 0
      && v2
      && (unsigned int)(*(_DWORD *)(v2 + 128) - 1) <= 1 )
    {
      v168 = (*(_BYTE *)(v2 + 140) & 1) != 0;
    }
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      v0 = (v7 & 0x100) != 0;
    }
    v10 = qword_140F0C550;
    if ( (__int64 *)qword_140F0C550 != &qword_140F0C550 )
    {
      v162 = v9;
      do
      {
        v11 = *(__int64 **)v10;
        v12 = v10 - 64;
        if ( *(_DWORD *)(v10 - 64 + 104) == 2 )
        {
          if ( v11[1] != v10 || (v13 = *(__int64 ***)(v10 + 8), *v13 != (__int64 *)v10) )
          {
            __fastfail(3u);
          }
          *v13 = v11;
          v11[1] = (__int64)v13;
          *(_QWORD *)v10 = 0LL;
          --dword_140F0C534;
          ++dword_140F0C5B4;
          byte_140F0C538 = 1;
          if ( (int)PopBatteryReadTag(v10 - 64) < 0 )
          {
            PopBatteryWaitTag(v12);
          }
          LOBYTE(v162) = 1;
        }
        v10 = (__int64)v11;
      }
      while ( v11 != &qword_140F0C550 );
    }
    for ( j = qword_140F0C540; (__int64 *)j != &qword_140F0C540; j = *(_QWORD *)j )
    {
      if ( *(_DWORD *)(j + 104) == 1 )
      {
        KeWaitForSingleObject((PVOID)(j + 80), Executive, 0, 0, 0LL);
        if ( PopBatteryInitialize(j) < 0 )
        {
          PopBatteryWaitTag(j);
        }
        else
        {
          LOBYTE(v162) = 1;
        }
      }
    }
    v15 = (__int64 *)qword_140F0C550;
    if ( (__int64 *)qword_140F0C550 != &qword_140F0C550 )
    {
      do
      {
        v16 = v15 - 8;
        v192 = *(_OWORD *)((char *)v15 + 100);
        if ( PopBatteryQueryStatus((__int64)(v15 - 8), 1) >= 0 )
        {
          if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( HIBYTE(word_140F0C7C0) )
            {
              if ( v0 )
              {
                _m_prefetchw(&PopBatteryChargeLimitState);
                v17 = _InterlockedOr64(&PopBatteryChargeLimitState, 0LL);
                v18 = v17;
                v19 = HIDWORD(v17);
                if ( v17 != *(__int64 *)((char *)v16 + 284) )
                {
                  PopBatterySetChargeLimitControl((__int64)(v15 - 8), v17, SHIDWORD(v17));
                  *((_DWORD *)v16 + 71) = v18;
                  *((_DWORD *)v16 + 72) = v19;
                }
              }
            }
          }
          PopAccountBatteryEnergyChange((__int64)(v15 - 8));
          v20 = *((_DWORD *)v16 + 41);
          if ( (((unsigned __int8)v192 ^ *((_BYTE *)v16 + 164)) & 7) != 0 )
          {
            v161 = 1;
          }
          else if ( DWORD1(v192) != *((_DWORD *)v16 + 42) || HIDWORD(v192) != *((_DWORD *)v16 + 44) )
          {
            LOBYTE(v171) = 1;
          }
          EstimatedTime = -1;
          if ( (v20 & 2) != 0 )
          {
            EstimatedTime = PopBatteryQueryEstimatedTime((__int64)(v15 - 8), 0);
          }
          *((_DWORD *)v16 + 52) = EstimatedTime;
          v22 = 0;
          if ( EstimatedTime != -1 )
          {
            v22 = EstimatedTime;
          }
          v23 = *((_DWORD *)v16 + 44);
          LODWORD(v158) = v22;
          LODWORD(v157) = v23;
          LODWORD(CheckStamp) = *((_DWORD *)v16 + 43);
          LODWORD(BufferLength) = *((_DWORD *)v16 + 42);
          LODWORD(Buffer) = *((_DWORD *)v16 + 41);
          DbgPrintEx(
            0x92u,
            3u,
            "\n"
            "Battery Status [%p]\n"
            "|-- PowerState = 0x%08x\n"
            "|-- Capacity   = %u\n"
            "|-- Voltage    = %u\n"
            "|-- Rate       = %d\n"
            "|-- Est Time   = %u\n",
            v15 - 8,
            Buffer,
            BufferLength,
            CheckStamp,
            v157,
            v158);
        }
        else
        {
          *((_DWORD *)v16 + 26) = 2;
          PopBatteryQueueWork(1u);
        }
        v15 = (__int64 *)*v15;
      }
      while ( v15 != &qword_140F0C550 );
      v2 = v170;
      LOBYTE(v7) = v172;
    }
    if ( !v2 || (unsigned int)(*(_DWORD *)(v2 + 128) - 1) > 1 )
    {
      goto LABEL_83;
    }
    if ( v8 )
    {
      if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        _m_prefetchw(&PopPowerAdapterRecOverrideValue);
        v31 = _InterlockedOr8(&PopPowerAdapterRecOverrideValue, 0);
        if ( ((*(_BYTE *)(v2 + 217) ^ (unsigned __int8)v31) & 3) == 0 )
        {
          goto LABEL_83;
        }
        Status = PopPowerAdapterSetStatus(v2);
        if ( Status >= 0 )
        {
          v32 = *(_BYTE *)(v2 + 217);
          *(_DWORD *)(v2 + 128) = 1;
          *(_BYTE *)(v2 + 217) = v32 ^ (v31 ^ v32) & 1 ^ (v32 ^ (v31 ^ v32) & 1 ^ v31) & 2;
          goto LABEL_83;
        }
      }
      else
      {
        _m_prefetchw(&PopPowerAdapterRecOverride);
        v24 = _InterlockedOr8(&PopPowerAdapterRecOverride, 0);
        if ( v24 == *(_BYTE *)(v2 + 216) )
        {
LABEL_83:
          v29 = v161;
          goto LABEL_84;
        }
        v25 = *(_DWORD *)(v2 + 180);
        if ( v24 )
        {
          v26 = v25 | 4;
        }
        else
        {
          v26 = v25 & 0xFFFFFFFB;
        }
        *(_DWORD *)(v2 + 180) = v26;
        Status = PopPowerAdapterSetStatus(v2);
        if ( Status >= 0 )
        {
          *(_DWORD *)(v2 + 128) = 1;
          *(_BYTE *)(v2 + 216) = v24;
          goto LABEL_83;
        }
      }
      v28 = 3;
LABEL_82:
      PopPowerAdapterTraceFailure((_DWORD *)v2, v28, Status);
      goto LABEL_83;
    }
    v33 = *(__m128i *)(v2 + 176);
    v34 = *(_OWORD *)(v2 + 192);
    v35 = *(_QWORD *)(v2 + 208);
    v193 = v33;
    v194 = v34;
    v195 = v35;
    Status = PopPowerAdapterQueryStatus(v2, 1);
    if ( Status < 0 )
    {
      v28 = 4;
      goto LABEL_82;
    }
    v29 = (unsigned __int8)v161;
    *(_DWORD *)(v2 + 128) = 1;
    if ( ((*(_BYTE *)(v2 + 180) ^ (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v33, 4))) & 1) != 0 )
    {
      v29 = 1;
    }
    v161 = v29;
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      v36 = *(_BYTE *)(v2 + 217);
      if ( (v36 & 4) == 0 )
      {
        *(_BYTE *)(v2 + 217) = v36 & 0xFC | (*(_DWORD *)(v2 + 180) >> 2) & 3 | 4;
        _InterlockedOr8(&PopPowerAdapterRecOverrideValue, 4u);
        if ( (*(_BYTE *)(v2 + 217) & 1) != 0 )
        {
          _InterlockedOr8(&PopPowerAdapterRecOverrideValue, 1u);
        }
        if ( (*(_BYTE *)(v2 + 217) & 2) != 0 )
        {
          _InterlockedOr8(&PopPowerAdapterRecOverrideValue, 2u);
        }
        v33 = v193;
      }
    }
    if ( (*(_DWORD *)(v2 + 140) & 1) != 0 )
    {
      v37 = *(_OWORD *)(v2 + 192);
      v196[0] = *(_OWORD *)(v2 + 176);
      v197 = *(_QWORD *)(v2 + 208);
      v196[1] = v37;
      v198[1] = v194;
      v198[0] = v33;
      v199 = v195;
      PopPowerAdapterPublishRecState((__int64)v198, (LARGE_INTEGER *)v196);
      if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (v193.m128i_i8[4] & 4) != 0 && (*(_DWORD *)(v2 + 180) & 4) == 0 )
        {
          *(_BYTE *)(v2 + 217) &= ~1u;
          _InterlockedAnd8(&PopPowerAdapterRecOverrideValue, 0xFEu);
        }
      }
    }
LABEL_84:
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (_BYTE)v168 )
      {
        if ( v2 )
        {
          if ( (unsigned int)(*(_DWORD *)(v2 + 128) - 1) <= 1 )
          {
            v30 = PopPowerAdapterSetGridForecast(v2);
            if ( v30 < 0 )
            {
              PopPowerAdapterTraceFailure((_DWORD *)v2, 5, v30);
            }
          }
        }
      }
    }
    if ( (_BYTE)v162 )
    {
      PopBatteryUpdateCompositeInformation();
      LOBYTE(v29) = 1;
      PopMaxChargeRate = 0LL;
      v161 = v29;
    }
    if ( (v7 & 4) != 0 || (_BYTE)v29 )
    {
      if ( PopEstimateSpoilerMask )
      {
        PopEstimateSpoiledUntilTime = -1LL;
        KeCancelTimer(&stru_140F09260);
      }
      else
      {
        PopEstimateSpoiledUntilTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
        KiSetTimerEx((__int64)&stru_140F09260, -300000000LL, 0, 0, (__int64)&PopPostSpoilingRefresh);
      }
    }
    v174 = 0;
    v168 = 0x80000000;
    v38 = -1LL;
    v184 = 0x80000000;
    v200 = 0xFFFFFFFF00000000uLL;
    v39 = 0x80000000;
    v188 = 0LL;
    v40 = -1;
    v202 = 0xFFFFFFFF00000000uLL;
    v205 = 0;
    v41 = -1;
    v201 = 0x80000000FFFFFFFFuLL;
    v42 = -1;
    v43 = -1;
    v44 = -1;
    v180 = -1;
    v45 = -1;
    v203 = -1LL;
    v172 = -1;
    v204 = 0xFFFFFFFFLL;
    v182 = -1LL;
    v183 = -1LL;
    v162 = -1;
    if ( !dword_140F0C534 )
    {
      LOBYTE(v46) = 1;
      LODWORD(v200) = 1;
      if ( v166 == 3 )
      {
        LOBYTE(v38) = 1;
        if ( KiQueryUnbiasedInterruptTime(v38) >= 0x11E1A300 )
        {
          v166 = 1;
        }
      }
LABEL_194:
      v0 = 0;
      goto LABEL_195;
    }
    v47 = qword_140F0C550;
    v46 = v200;
    if ( (__int64 *)qword_140F0C550 != &qword_140F0C550 )
    {
      v48 = v184;
      do
      {
        v49 = *(_DWORD *)(v47 + 100);
        v50 = v49 & 0xE7 | 8;
        if ( (*(_BYTE *)(v47 + 100) & 0xA) != 0xA )
        {
          v50 = *(_DWORD *)(v47 + 100) & 0xE7;
        }
        v51 = 0;
        if ( (v46 & 0x10) == 0 && (v49 & 0x11) == 0x11 )
        {
          v51 = 16;
        }
        v52 = v49 & 0x10;
        if ( (v49 & 1) != 0 )
        {
          v53 = v52 != 0 ? 2 : 8;
        }
        else
        {
          v53 = v52 != 0 ? 1 : 4;
        }
        v174 |= v53;
        v54 = *(_DWORD *)(v47 + 104);
        v46 = v50 | v51 ^ v46;
        if ( v54 != -1 )
        {
          if ( v41 == -1 )
          {
            v41 = 0;
          }
          v41 += v54;
          HIDWORD(v200) = v41;
        }
        v55 = *(_DWORD *)(v47 + 108);
        if ( v55 != -1 )
        {
          if ( v40 == -1 )
          {
            v40 = 0;
          }
          if ( v55 > v40 )
          {
            v40 = *(_DWORD *)(v47 + 108);
          }
          LODWORD(v201) = v40;
        }
        v56 = *(_DWORD *)(v47 + 112);
        if ( v56 != 0x80000000 )
        {
          if ( v48 == 0x80000000 )
          {
            v48 = 0;
          }
          v48 += v56;
          HIDWORD(v201) = v48;
        }
        if ( v55 != -1 && v56 != 0x80000000 )
        {
          if ( v39 == 0x80000000 )
          {
            v39 = 0;
          }
          if ( v55 )
          {
            v57 = (int)(1000 * v56 + (v55 >> 1)) / (int)v55;
          }
          else
          {
            v57 = 0;
          }
          v168 = v57 + v39;
        }
        v58 = *(_DWORD *)(v47 + 120);
        if ( v58 != -1 )
        {
          if ( v42 == -1 )
          {
            v42 = 0;
          }
          v42 += v58;
          HIDWORD(v202) = v42;
        }
        v59 = *(_DWORD *)(v47 + 128);
        if ( v59 != -1 )
        {
          if ( v44 == -1 )
          {
            v44 = 0;
          }
          v44 += v59;
          HIDWORD(v203) = v44;
        }
        if ( *(_DWORD *)(v47 + 124) != -1 )
        {
          if ( v43 == -1 )
          {
            v43 = *(_DWORD *)(v47 + 124);
          }
          v180 = v43;
          LODWORD(v203) = v43;
        }
        if ( *(_DWORD *)(v47 + 132) != -1 )
        {
          if ( v45 == -1 )
          {
            v45 = *(_DWORD *)(v47 + 132);
          }
          v172 = v45;
          LODWORD(v204) = v45;
        }
        if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( HIBYTE(word_140F0C7C0) )
          {
            v60 = *(unsigned int *)(v47 + 140);
            v61 = *(_DWORD *)(v47 + 136);
            HIDWORD(v204) |= v61;
            v188 = v60;
            v205 = v60;
            if ( (qword_140F0C584 & 0x10) != 0 && (v61 & 0x10) == 0 )
            {
              *(_DWORD *)(v47 + 220) &= ~8u;
            }
          }
        }
        v47 = *(_QWORD *)v47;
        v43 = v180;
        v45 = v172;
        v39 = v168;
      }
      while ( (__int64 *)v47 != &qword_140F0C550 );
      v2 = v170;
      LODWORD(v200) = v46;
    }
    if ( (v46 & 2) != 0 )
    {
      v46 &= ~4u;
      LODWORD(v200) = v46;
    }
    if ( (v46 & 1) != 0 )
    {
      if ( (v46 & 4) != 0 )
      {
        v182 = PopEstimateChargeTime();
      }
      goto LABEL_194;
    }
    v0 = 0;
    if ( !PopDisableBatteryDischargeEstimator )
    {
      v62 = qword_140F0C550;
      v63 = 0;
      if ( (__int64 *)qword_140F0C550 != &qword_140F0C550 )
      {
        do
        {
          v64 = *(_DWORD *)(v62 + 144);
          if ( v64 - 1 <= 0xFFFFFFFD )
          {
            v63 -= 3600 * *(_DWORD *)(v62 + 104) / v64;
          }
          v62 = *(_QWORD *)v62;
        }
        while ( (__int64 *)v62 != &qword_140F0C550 );
        if ( v63 )
        {
          v65 = (__int64 *)qword_140F0C550;
          v66 = v162;
          do
          {
            v67 = PopBatteryQueryEstimatedTime((__int64)(v65 - 8), v63);
            if ( v67 != -1 )
            {
              v68 = 0;
              if ( v66 != -1 )
              {
                v68 = v66;
              }
              v66 = v67 + v68;
            }
            v65 = (__int64 *)*v65;
          }
          while ( v65 != &qword_140F0C550 );
          v162 = v66;
          v2 = v170;
        }
      }
    }
LABEL_195:
    v69 = v46 & 1;
    if ( v166 == 2 && !v69 || v166 == 3 && v69 )
    {
      v166 = 1;
    }
    v70 = v46 & 0x10;
    if ( (xmmword_140F0C560 & 0x10) != v70 )
    {
      v159 = v70 != 0;
      v185 = v70 != 0;
      updated = ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LIMITING_MODE, &v159, 1u, 0LL, 0LL, 0, 0);
      PopSetPowerSettingValueAcDc(&GUID_BATTERY_CHARGE_LIMITING_MODE, 4u, &v185);
      if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
      {
        v257 = &v164;
        v73 = "DC + BCL";
        v186 = v72;
        v259 = &v187;
        v164 = v159;
        if ( (v174 & 1) == 0 )
        {
          v73 = "-";
        }
        v261 = &v186;
        v258 = 1LL;
        v187 = updated;
        v260 = 4LL;
        v262 = 4LL;
        tlgCreate1Sz_char((__int64)v263, v73);
        v76 = "AC + BCL";
        if ( (v75 & 2) == 0 )
        {
          v76 = v74;
        }
        tlgCreate1Sz_char((__int64)v264, v76);
        v79 = "DC + !BCL";
        if ( (v78 & 4) == 0 )
        {
          v79 = v77;
        }
        tlgCreate1Sz_char((__int64)v265, v79);
        v82 = "AC + !BCL";
        if ( (v81 & 8) == 0 )
        {
          v82 = v80;
        }
        tlgCreate1Sz_char((__int64)v266, v82);
        v191 = 0x1000000LL;
        v267 = &v191;
        v268 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07748,
          (unsigned __int8 *)byte_14004E418,
          0LL,
          0LL,
          0xAu,
          &v256);
      }
    }
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      v83 = BYTE4(v204);
      if ( qword_140F0C584 != __PAIR64__(v188, HIDWORD(v204)) )
      {
        PopBatteryPublishChargeLimitStatus(SHIDWORD(v204), v188);
        if ( (qword_140F0C584 & 0x10) != 0 && (v83 & 0x10) == 0 )
        {
          _InterlockedAnd64(&PopBatteryChargeLimitState, 0xFFFFFFFFFFFFFFF7uLL);
          LOBYTE(v46) = v200;
        }
      }
    }
    if ( (v46 & 0x20) != 0 )
    {
      v84 = ((v46 & 0x40) != 0) + 1;
    }
    else
    {
      v84 = 0;
    }
    if ( (_DWORD)qword_140F0C71C == v84 )
    {
      LODWORD(i) = v181;
      v85 = v165;
    }
    else
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopWeakChargerLock);
      LODWORD(qword_140F0C71C) = v84;
      PopWeakChargerNotificationBatteryMiniport = v84;
      PopReleaseRwLock((UNICODE_STRING *)&PopWeakChargerLock);
      v85 = 1;
      LODWORD(i) = v181 | 2;
    }
    v86 = v162;
    v87 = PopBatteryApplyCompositeState((__int64)&v200, v162, v168);
    if ( v87 || v85 )
    {
      v88 = i | 4;
      if ( !v87 )
      {
        v88 = i;
      }
      PopEvaluateWeakChargerState(v69, v88);
    }
    _InterlockedAnd(&PopBatteryWorkRequests, 0xFFFFFFDF);
    qword_140F0C728 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    _InterlockedOr(v153, 0);
    if ( qword_140F0C730 )
    {
      ExfUnblockPushLock(&qword_140F0C730, 0LL);
    }
    if ( _InterlockedCompareExchange(&PopBatteryWorkRequests, 0, 0x80000000) == 0x80000000 )
    {
      break;
    }
  }
  v89 = (__int64 *)qword_140F0C550;
  if ( (__int64 *)qword_140F0C550 != &qword_140F0C550 )
  {
    do
    {
      PopBatteryQueryStatus((__int64)(v89 - 8), 0);
      v89 = (__int64 *)*v89;
    }
    while ( v89 != &qword_140F0C550 );
    v86 = v162;
  }
  if ( v2 && (unsigned int)(*(_DWORD *)(v2 + 128) - 1) <= 1 )
  {
    PopPowerAdapterQueryStatus(v2, 0);
  }
  if ( !PopUserBatteryChargingEstimator )
  {
    ZwUpdateWnfStateData(&WNF_PO_CHARGE_ESTIMATE, &v182, 8u, 0LL, 0LL, 0, 0);
  }
  if ( PopDisableBatteryDischargeEstimator )
  {
    v91 = v160;
  }
  else
  {
    v90 = PopBatteryEstimatesSpoiled();
    v91 = v90;
    if ( v86 != -1 && !v90 )
    {
      v183 = v86;
    }
    ZwUpdateWnfStateData(&WNF_PO_DISCHARGE_ESTIMATE, &v183, 8u, 0LL, 0LL, 0, 0);
  }
  if ( (unsigned int)dword_140E07748 > 5 )
  {
    ChangeStamp = PopUserBatteryChargingEstimator;
    v245 = 4LL;
    p_ChangeStamp = &ChangeStamp;
    v170 = v182;
    v246 = &v170;
    v163 = PopDisableBatteryDischargeEstimator;
    v248 = &v163;
    v250 = &v169;
    v173 = v183;
    v252 = &v173;
    v254 = &v160;
    v247 = 8LL;
    v249 = 4LL;
    LODWORD(v169) = v86;
    v251 = 4LL;
    v253 = 8LL;
    v160 = v91;
    v255 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07748, (unsigned __int8 *)byte_14004E368, 0LL, 0LL, 8u, &v243);
  }
  v92 = v161;
  LOBYTE(v171) = v161 | v171;
  if ( (_BYTE)v171 )
  {
    *(_DWORD *)v208 = dword_140F0C5B0;
    v206 = unk_140F0C590;
    v209 = dword_140F0C530;
    *(_OWORD *)&v208[4] = xmmword_140F0C560;
    *(_DWORD *)&v208[20] = dword_140F0C534;
    v207 = *(_OWORD *)((char *)&qword_140F0C59C + 4);
    v93 = ZwUpdateWnfStateData(&WNF_PO_COMPOSITE_BATTERY, &v206, 0x3Cu, 0LL, 0LL, 0, 0);
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
      {
        v122 = "AC Power";
        v211 = &v170;
        LODWORD(v170) = dword_140F0C534;
        v212 = 4LL;
        if ( (xmmword_140F0C560 & 1) == 0 )
        {
          v122 = "DC Power";
        }
        tlgCreate1Sz_char((__int64)v213, v122);
        v124 = "Battery Discharging";
        if ( (v123 & 2) == 0 )
        {
          v124 = "-";
        }
        tlgCreate1Sz_char((__int64)v214, v124);
        v127 = "Battery Charging";
        if ( (v126 & 4) == 0 )
        {
          v127 = v125;
        }
        tlgCreate1Sz_char((__int64)v215, v127);
        v130 = "Battery Critical";
        if ( (v129 & 8) == 0 )
        {
          v130 = v128;
        }
        tlgCreate1Sz_char((__int64)v216, v130);
        v132 = "Battery charge limiting mode";
        if ( (v133 & 0x10) == 0 )
        {
          v132 = v131;
        }
        tlgCreate1Sz_char((__int64)v217, v132);
        v136 = "Battery charging state power supply present";
        if ( (v135 & 0x20) == 0 )
        {
          v136 = v134;
        }
        tlgCreate1Sz_char((__int64)v218, v136);
        v139 = "Battery charging state adequate";
        if ( (v138 & 0x40) == 0 )
        {
          v139 = v137;
        }
        tlgCreate1Sz_char((__int64)v219, v139);
        v141 = "Battery trip point supported";
        if ( v142 >= 0 )
        {
          v141 = v140;
        }
        tlgCreate1Sz_char((__int64)v220, v141);
        v144 = "Platform BCL Enabled";
        if ( (word_140F0C7C0 & 1) == 0 )
        {
          v144 = v143;
        }
        tlgCreate1Sz_char((__int64)v221, v144);
        v146 = "Platform BCL V2 Enabled";
        if ( (word_140F0C7C0 & 0x100) == 0 )
        {
          v146 = v145;
        }
        tlgCreate1Sz_char((__int64)v222, v146);
        if ( HIDWORD(qword_140F0C59C) )
        {
          v148 = (unsigned int)((HIDWORD(qword_140F0C59C) >> 1) + 100 * DWORD1(xmmword_140F0C560))
               / HIDWORD(qword_140F0C59C);
        }
        else
        {
          v148 = 0;
        }
        LODWORD(v173) = v148;
        v223 = (ULONG *)&v173;
        v224 = 4LL;
        if ( HIDWORD(qword_140F0C59C) )
        {
          v149 = 100000 * (unsigned __int64)DWORD1(xmmword_140F0C560) / HIDWORD(qword_140F0C59C);
        }
        else
        {
          LODWORD(v149) = 0;
        }
        v150 = "Relative Capacity Unit";
        v177 = v149;
        v226 = 4LL;
        v225 = &v177;
        v176 = DWORD1(xmmword_140F0C560);
        v227 = &v176;
        v229 = (char *)&v175 + 4;
        LODWORD(v175) = DWORD2(xmmword_140F0C560);
        v231 = (char *)&v175;
        v179 = HIDWORD(xmmword_140F0C560);
        v233 = &v179;
        v178 = dword_140F0C530;
        v235 = &v178;
        v237[0] = &v169;
        if ( (unk_140F0C590 & 0x40000000) == 0 )
        {
          v150 = "mWh Unit";
        }
        v228 = 4LL;
        HIDWORD(v175) = HIDWORD(qword_140F0C59C);
        v230 = 4LL;
        v232 = 4LL;
        v234 = 4LL;
        v236 = 4LL;
        LODWORD(v169) = v147;
        v237[1] = 4LL;
        tlgCreate1Sz_char((__int64)v238, v150);
        v239 = &ChangeStamp;
        v121 = byte_14004DE23;
        ChangeStamp = qword_140F0C59C;
        v241 = &v163;
        BufferLength = (PULONG)v210;
        LODWORD(Buffer) = 24;
        v163 = v93;
        v242 = 4LL;
LABEL_311:
        v240 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07748,
          (unsigned __int8 *)v121,
          0LL,
          0LL,
          (ULONG)Buffer,
          (PEVENT_DATA_DESCRIPTOR)BufferLength);
      }
    }
    else if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
    {
      v94 = "AC Power";
      v211 = &v169;
      LODWORD(v169) = dword_140F0C534;
      v212 = 4LL;
      if ( (xmmword_140F0C560 & 1) == 0 )
      {
        v94 = "DC Power";
      }
      tlgCreate1Sz_char((__int64)v213, v94);
      v96 = "Battery Discharging";
      if ( (v95 & 2) == 0 )
      {
        v96 = "-";
      }
      tlgCreate1Sz_char((__int64)v214, v96);
      v99 = "Battery Charging";
      if ( (v98 & 4) == 0 )
      {
        v99 = v97;
      }
      tlgCreate1Sz_char((__int64)v215, v99);
      v102 = "Battery Critical";
      if ( (v101 & 8) == 0 )
      {
        v102 = v100;
      }
      tlgCreate1Sz_char((__int64)v216, v102);
      v104 = "Battery charge limiting mode";
      if ( (v105 & 0x10) == 0 )
      {
        v104 = v103;
      }
      tlgCreate1Sz_char((__int64)v217, v104);
      v108 = "Battery charging state power supply present";
      if ( (v107 & 0x20) == 0 )
      {
        v108 = v106;
      }
      tlgCreate1Sz_char((__int64)v218, v108);
      v111 = "Battery charging state adequate";
      if ( (v110 & 0x40) == 0 )
      {
        v111 = v109;
      }
      tlgCreate1Sz_char((__int64)v219, v111);
      v113 = "Battery trip point supported";
      if ( v114 >= 0 )
      {
        v113 = v112;
      }
      tlgCreate1Sz_char((__int64)v220, v113);
      v116 = "Platform BCL Enabled";
      if ( (word_140F0C7C0 & 1) == 0 )
      {
        v116 = v115;
      }
      tlgCreate1Sz_char((__int64)v221, v116);
      if ( HIDWORD(qword_140F0C59C) )
      {
        v118 = (unsigned int)((HIDWORD(qword_140F0C59C) >> 1) + 100 * DWORD1(xmmword_140F0C560))
             / HIDWORD(qword_140F0C59C);
      }
      else
      {
        v118 = 0;
      }
      ChangeStamp = v118;
      v222[0] = &ChangeStamp;
      v222[1] = 4LL;
      if ( HIDWORD(qword_140F0C59C) )
      {
        v119 = 100000 * (unsigned __int64)DWORD1(xmmword_140F0C560) / HIDWORD(qword_140F0C59C);
      }
      else
      {
        LODWORD(v119) = 0;
      }
      v120 = "Relative Capacity Unit";
      v163 = v119;
      v224 = 4LL;
      v223 = &v163;
      v178 = DWORD1(xmmword_140F0C560);
      v225 = &v178;
      v227 = &v179;
      v175 = *((_QWORD *)&xmmword_140F0C560 + 1);
      v229 = (char *)&v175;
      v231 = (char *)&v175 + 4;
      v176 = dword_140F0C530;
      v233 = &v176;
      v235 = &v177;
      if ( (unk_140F0C590 & 0x40000000) == 0 )
      {
        v120 = "mWh Unit";
      }
      v226 = 4LL;
      v179 = HIDWORD(qword_140F0C59C);
      v228 = 4LL;
      v230 = 4LL;
      v232 = 4LL;
      v234 = 4LL;
      v177 = v117;
      v236 = 4LL;
      tlgCreate1Sz_char((__int64)v237, v120);
      v238[0] = &v173;
      v121 = byte_14004E058;
      LODWORD(v173) = qword_140F0C59C;
      v239 = (ULONG *)&v170;
      BufferLength = (PULONG)v210;
      LODWORD(Buffer) = 23;
      v238[1] = 4LL;
      LODWORD(v170) = v93;
      goto LABEL_311;
    }
    if ( v166 == 1 )
    {
      if ( v69 )
      {
        v190 = 0LL;
      }
      else
      {
        v190 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      ZwUpdateWnfStateData(&WNF_PO_DISCHARGE_START_FILETIME, &v190, 8u, 0LL, 0LL, 0, 0);
    }
    if ( v92 )
    {
      v189 = 0xFFFFFFFF00000000uLL;
      v151 = ZwUpdateWnfStateData(&WNF_PO_POWER_STATE_CHANGE, &v189, 8u, 0LL, 0LL, 0, 0);
      if ( (unsigned int)dword_140E07748 > 5 )
      {
        LODWORD(v170) = v151;
        v271 = 4LL;
        v270 = &v170;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07748,
          (unsigned __int8 *)byte_14004E275,
          0LL,
          0LL,
          3u,
          &v269);
      }
    }
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopCB);
  return PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
}
