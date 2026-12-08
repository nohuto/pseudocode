/*
 * XREFs of xxxInterSendMsgEx
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     _ReplyMessage
 *     ClearSendMessages
 *     xxxReceiverDied
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagHOOK@@$00$00@@QEAAXPEAUtagHOOK@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagHOOK@@$00$00@@QEAAPEAUtagHOOK@@XZ
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0CKernelStackSwapAuto@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1CKernelStackSwapAuto@@QEAA@XZ
 *     ?IsSlowLowLevelHookMitigationEligible@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserCheckForMessageAccessWithWindowCapability@@YA_NPEAUtagWND@@I@Z
 *     CheckForMessageAccessCrossIL
 *     CopyHidData
 *     Feature_2195607864__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline
 *     FreeSMS
 *     HMValidateHandleNoSecure
 *     HMValidateHandleWithDescriptor
 *     IsPointerInputMessage
 *     IsPointerInputMessageWithState
 *     IsPointerParentNotify
 *     memmove
 *     MergeDeferredMessagesOfThreadOnQueue
 *     ProcessSuspendedSendMessage
 *     SetWakeBit
 *     strncpycch
 *     TransformMessageBetweenCoordinateSpaces
 *     UnlinkSendListSms
 *     UserSetLastError
 *     wcsncpycch
 *     xxxSleepThread
 */

__int64 __fastcall xxxInterSendMsgEx(
        _SLIST_HEADER **a1,
        unsigned int a2,
        unsigned __int64 a3,
        void **a4,
        int a5,
        _SLIST_HEADER *a6,
        __int64 a7,
        int a8,
        int a9)
{
  void **v9; // r12
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rbx
  bool v14; // cf
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  const struct tagPROCESSINFO *Alignment; // rsi
  _SLIST_HEADER *v20; // rax
  bool v21; // zf
  __int64 **v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rbx
  __int64 CurrentProcess; // rax
  _SLIST_HEADER *v29; // rbx
  __int64 UserSessionState; // rax
  __int64 v31; // rax
  __int64 v32; // rsi
  unsigned int v33; // r14d
  bool v34; // zf
  bool v36; // zf
  bool v37; // zf
  void **v38; // r9
  void **v39; // rdx
  void *v40; // rcx
  size_t v41; // r8
  const void *v42; // rdx
  void **v43; // rdx
  __int64 v44; // rcx
  _OWORD *v45; // rax
  bool v46; // zf
  unsigned int v47; // edx
  void **v48; // rax
  const void *v49; // rdx
  size_t v50; // r8
  __int64 v51; // rbx
  size_t v52; // r8
  __int64 *v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rdx
  unsigned __int64 v56; // rcx
  __int64 v57; // r14
  void **v58; // rax
  __int64 v59; // rax
  void ***v60; // rbx
  _SLIST_HEADER *v61; // rbx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  ULONG64 v65; // rcx
  __int64 v66; // r12
  int v67; // edx
  int v68; // r8d
  __int64 v69; // rax
  struct tagTHREADINFO *v70; // rax
  _SLIST_HEADER *v71; // r8
  char *v72; // rcx
  struct tagTHREADINFO **v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  int v77; // ebx
  unsigned int v78; // r13d
  unsigned int v79; // r12d
  __int64 v80; // r14
  char v81; // bl
  __int64 v82; // rdx
  int v83; // eax
  __int64 v84; // rdx
  int v85; // r13d
  BOOL v86; // r12d
  int v87; // ecx
  int v88; // ecx
  _QWORD *v89; // r14
  const void *v90; // rdx
  __int128 *v91; // rax
  __int128 v92; // xmm0
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // r15
  __int64 v96; // r14
  int v97; // eax
  int v98; // eax
  __int64 v99; // rdx
  _QWORD *v100; // rcx
  unsigned int v101; // ecx
  unsigned int Size; // [rsp+34h] [rbp-F4h]
  size_t Size_4; // [rsp+38h] [rbp-F0h]
  unsigned int v104; // [rsp+40h] [rbp-E8h]
  int v105; // [rsp+44h] [rbp-E4h]
  unsigned __int64 v106; // [rsp+48h] [rbp-E0h]
  int v107; // [rsp+48h] [rbp-E0h]
  void **v108; // [rsp+50h] [rbp-D8h]
  void *v109; // [rsp+50h] [rbp-D8h]
  int v110; // [rsp+58h] [rbp-D0h]
  void **v111; // [rsp+60h] [rbp-C8h]
  void *Src[2]; // [rsp+68h] [rbp-C0h] BYREF
  void *v113; // [rsp+78h] [rbp-B0h]
  unsigned __int64 HighLimit; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 LowLimit; // [rsp+88h] [rbp-A0h] BYREF
  void **v116; // [rsp+90h] [rbp-98h]
  _QWORD *v117; // [rsp+98h] [rbp-90h] BYREF
  __int64 v118; // [rsp+A0h] [rbp-88h]
  __int64 v119; // [rsp+A8h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD v121[4]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v122[72]; // [rsp+E0h] [rbp-48h] BYREF
  unsigned __int64 v124; // [rsp+140h] [rbp+18h] BYREF
  void **v125; // [rsp+148h] [rbp+20h] BYREF

  v125 = a4;
  v124 = a3;
  v9 = a4;
  v118 = 0LL;
  v116 = 0LL;
  v111 = 0LL;
  *(_OWORD *)Src = 0LL;
  v113 = 0LL;
  v105 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v13 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v106 = (unsigned __int64)PtiCurrent();
  v14 = a5 != 0;
  a5 = -a5;
  v15 = v106 & -(__int64)v14;
  Size_4 = v15;
  if ( v15 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v15 + 536), 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    v9 = v125;
  }
  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < 0x2000 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    goto LABEL_26;
  }
  if ( a1[2][29].Alignment == v13 )
  {
    goto LABEL_9;
  }
  if ( a2 > 0xD0 )
  {
    if ( a2 == 272 )
    {
      goto LABEL_21;
    }
    goto LABEL_9;
  }
  if ( a2 == 208 || a2 == 12 )
  {
    goto LABEL_9;
  }
  if ( a2 == 13 )
  {
LABEL_18:
    v16 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
    if ( *(_WORD *)(v16 + 870) == *(_WORD *)(a1[17]->Region + 2) && (*((_BYTE *)&a1[5][1].HeaderX64 + 12) & 0x20) != 0 )
    {
      UserSetLastError(5);
      goto LABEL_21;
    }
LABEL_9:
    v18 = 0;
    goto LABEL_22;
  }
  if ( a2 != 78 )
  {
    if ( a2 == 188 || a2 != 196 && a2 != 204 )
    {
      goto LABEL_9;
    }
    goto LABEL_18;
  }
LABEL_21:
  v18 = 1;
LABEL_22:
  if ( v18 )
  {
    UserSetLastError(5);
    return 0LL;
  }
LABEL_26:
  if ( a8 )
  {
    goto LABEL_37;
  }
  Alignment = 0LL;
  if ( a1 )
  {
    v20 = a1[2];
  }
  else
  {
    v20 = a6;
    if ( !a6 )
    {
      goto LABEL_31;
    }
  }
  Alignment = (const struct tagPROCESSINFO *)v20[29].Alignment;
LABEL_31:
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v21 = (unsigned int)CheckForMessageAccessCrossIL(v13, Alignment, (struct tagWND *)a1, a2, v124, (__int64)v9) == 0;
    goto LABEL_35;
  }
  if ( !(unsigned int)CheckForMessageAccessCrossIL(v13, Alignment, (struct tagWND *)a1, a2, v124, (__int64)v9) )
  {
    v21 = !UserCheckForMessageAccessWithWindowCapability((struct tagWND *)a1, a2);
LABEL_35:
    if ( v21 )
    {
      return 0LL;
    }
  }
  v15 = Size_4;
LABEL_37:
  if ( a2 == 576 )
  {
    LOBYTE(v16) = 20;
  }
  else
  {
    if ( a2 != 281 )
    {
      goto LABEL_42;
    }
    LOBYTE(v16) = 21;
  }
  if ( !HMValidateHandleWithDescriptor((__int64)v9, v16, 0) )
  {
    return 0LL;
  }
LABEL_42:
  v22 = (__int64 **)&a6[29];
  if ( !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(a6[29].Alignment) )
  {
    goto LABEL_58;
  }
  v24 = a7;
  if ( a7 )
  {
    if ( (*(_DWORD *)(a7 + 32) & 0x40) != 0 )
    {
      goto LABEL_50;
    }
    if ( *(_DWORD *)a7 == 2 )
    {
      v22 = (__int64 **)&a6[29];
      if ( *(_DWORD *)(a7 + 36) )
      {
        return 0LL;
      }
    }
  }
  if ( !v15 )
  {
    goto LABEL_51;
  }
  v27 = **v22;
  CurrentProcess = PsGetCurrentProcess(a7, v23, v25, v26);
  if ( !PsGetProcessCommonJob(CurrentProcess, v27) )
  {
    return 0LL;
  }
  v24 = a7;
LABEL_50:
  if ( v15 )
  {
LABEL_55:
    v29 = a6;
    goto LABEL_56;
  }
LABEL_51:
  if ( v24 )
  {
    goto LABEL_55;
  }
  if ( a2 == 537 )
  {
    return 0LL;
  }
  v29 = a6;
  if ( !(unsigned int)ProcessSuspendedSendMessage((__int64)a6, (__int64)a1, a2, v124, (__int64)v9) )
  {
    return 0LL;
  }
LABEL_56:
  if ( !v15 && *((_DWORD *)&v29[36].HeaderX64 + 2) > 0x2710u )
  {
    return 0LL;
  }
LABEL_58:
  UserSessionState = W32GetUserSessionState(v24, v23);
  v31 = Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 56672));
  v32 = v31;
  v119 = v31;
  if ( !v31 )
  {
    return 0LL;
  }
  *(_QWORD *)(v31 + 120) = 0LL;
  Size = 0;
  v33 = 0;
  v108 = v9;
  *(_DWORD *)(v31 + 128) = *(_DWORD *)(v106 + 1700);
  if ( a7 && *(_DWORD *)a7 == 33 )
  {
    goto LABEL_213;
  }
  if ( a2 > 0x14D )
  {
    if ( a2 > 0x1A2 )
    {
      if ( a2 == 536 )
      {
        if ( v9 && (v124 & 0x8000) != 0 && (v9 < MmSystemRangeStart || !Size_4) )
        {
          v33 = *((_DWORD *)v9 + 4) + 20;
          if ( *((_DWORD *)v9 + 4) >= 0xFFFFFFEC )
          {
            goto LABEL_114;
          }
        }
        goto LABEL_157;
      }
      if ( a2 != 537 )
      {
        if ( a2 == 544 )
        {
          v33 = (*((_DWORD *)v9 + 15) & 0x7FFFFFFF) + (*((_DWORD *)v9 + 19) & 0x7FFFFFFF);
          v111 = v9;
          goto LABEL_157;
        }
        if ( a2 == 643 )
        {
          if ( v124 == 24 )
          {
            v33 = (*(_DWORD *)v9 << 9) + 4;
          }
          goto LABEL_157;
        }
        if ( a2 == 780 )
        {
          goto LABEL_135;
        }
        if ( a2 == 833 )
        {
          v33 = 104;
        }
        else
        {
          if ( a2 == 834 )
          {
            v33 = 80;
            goto LABEL_158;
          }
          if ( a2 != 836 )
          {
            if ( a2 == 838 )
            {
              v33 = 96;
            }
            goto LABEL_157;
          }
          v33 = 1204;
        }
        goto LABEL_83;
      }
      if ( !v9 || (v124 & 0x8000) == 0 || v9 >= MmSystemRangeStart && Size_4 )
      {
        goto LABEL_157;
      }
LABEL_150:
      v33 = *(_DWORD *)v9;
      goto LABEL_157;
    }
    if ( a2 == 418 )
    {
      goto LABEL_109;
    }
    if ( a2 > 0x18D )
    {
      if ( a2 != 399 )
      {
        if ( a2 != 401 && a2 != 402 )
        {
          v34 = a2 == 406;
LABEL_130:
          if ( !v34 )
          {
            goto LABEL_157;
          }
          goto LABEL_111;
        }
        goto LABEL_91;
      }
LABEL_109:
      v36 = *(_DWORD *)(v106 + 1700) == 1;
LABEL_110:
      if ( v36 )
      {
        goto LABEL_157;
      }
      goto LABEL_111;
    }
    if ( a2 != 397 )
    {
      if ( a2 == 344 || a2 == 384 || a2 == 385 )
      {
        goto LABEL_109;
      }
      if ( a2 == 393 )
      {
        goto LABEL_135;
      }
      v37 = a2 == 396;
      goto LABEL_108;
    }
  }
  else
  {
    if ( a2 == 333 )
    {
      goto LABEL_109;
    }
    if ( a2 <= 0x53 )
    {
      if ( a2 != 83 )
      {
        if ( a2 <= 0x38 )
        {
          if ( a2 == 56 )
          {
            v33 = *(unsigned __int16 *)v9;
            goto LABEL_157;
          }
          if ( a2 != 1 )
          {
            if ( a2 != 12 )
            {
              if ( a2 != 13 )
              {
                if ( a2 != 26 )
                {
                  v34 = a2 == 27;
                  goto LABEL_130;
                }
                goto LABEL_92;
              }
LABEL_135:
              *(_OWORD *)Src = *(_OWORD *)v9;
              v105 = (SHIDWORD(Src[0]) >= 0) + 1;
              v9 = Src;
              v125 = Src;
              if ( _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0] < (unsigned __int64)MmSystemRangeStart || !Size_4 )
              {
                v33 = HIDWORD(Src[0]) & 0x7FFFFFFF;
              }
              if ( (unsigned int)Feature_2195607864__private_IsEnabledDeviceUsageNoInline()
                && (a2 == 393 || a2 == 328)
                && v33 < 8 )
              {
                v33 = 8;
              }
              goto LABEL_157;
            }
LABEL_92:
            v36 = v9 == 0LL;
            goto LABEL_110;
          }
LABEL_94:
          UserSetLastError(5);
          FreeSMS(v32, 1LL);
          return 0LL;
        }
        if ( a2 != 70 && a2 != 71 )
        {
          if ( a2 == 73 )
          {
            v33 = v124;
          }
          else if ( a2 == 74 )
          {
            v116 = v9;
            if ( v9[2] )
            {
              v33 = *((_DWORD *)v9 + 2) + 24;
              if ( v33 < 0x18 )
              {
                FreeSMS(v31, 1LL);
                return 0LL;
              }
            }
            else
            {
              v33 = 24;
            }
          }
          goto LABEL_157;
        }
        v33 = 40;
LABEL_83:
        Size = v33;
        goto LABEL_157;
      }
      goto LABEL_150;
    }
    if ( a2 <= 0x143 )
    {
      if ( a2 != 323 )
      {
        switch ( a2 )
        {
          case 0x81u:
            goto LABEL_94;
          case 0x83u:
            v33 = v124 != 0 ? 96 : 16;
            goto LABEL_83;
          case 0xC2u:
            goto LABEL_92;
          case 0xC4u:
            goto LABEL_135;
        }
        if ( a2 != 203 )
        {
          goto LABEL_157;
        }
LABEL_91:
        v33 = 4 * v124;
        goto LABEL_157;
      }
      goto LABEL_109;
    }
    if ( a2 != 325 )
    {
      if ( a2 == 328 )
      {
        goto LABEL_135;
      }
      if ( a2 == 330 )
      {
        goto LABEL_109;
      }
      v37 = a2 == 332;
LABEL_108:
      if ( !v37 )
      {
        goto LABEL_157;
      }
      goto LABEL_109;
    }
  }
LABEL_111:
  *(_OWORD *)Src = *(_OWORD *)v9;
  if ( _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0] < (unsigned __int64)MmSystemRangeStart || !Size_4 )
  {
    v33 = LODWORD(Src[0]) + 18;
    if ( (unsigned int)(LODWORD(Src[0]) + 18) < LODWORD(Src[0]) )
    {
LABEL_114:
      FreeSMS(v31, 1LL);
      return 8LL;
    }
  }
LABEL_157:
  if ( !v33 )
  {
    goto LABEL_190;
  }
LABEL_158:
  v38 = (void **)Win32AllocPoolWithQuotaZInit(v33, 1668510549LL);
  *(_QWORD *)(v32 + 120) = v38;
  if ( !v38 )
  {
    goto LABEL_190;
  }
  v113 = v9;
  if ( a2 > 0x14C )
  {
    if ( a2 > 0x18D )
    {
      switch ( a2 )
      {
        case 0x18Fu:
          goto LABEL_188;
        case 0x191u:
          Size = v33;
          goto LABEL_205;
        case 0x196u:
        case 0x1A2u:
          goto LABEL_188;
        case 0x220u:
          v48 = v111;
          v49 = v111[10];
          if ( v49 )
          {
            v50 = *((unsigned int *)v111 + 19);
            LODWORD(v50) = v50 & 0x7FFFFFFF;
            memmove(v38, v49, v50);
            *v111 = *(void **)(v32 + 120);
            v48 = v111;
          }
          if ( *((_DWORD *)v48 + 14) )
          {
            v51 = *((unsigned int *)v48 + 19);
            LODWORD(v51) = v51 & 0x7FFFFFFF;
            v109 = (void *)(*(_QWORD *)(v32 + 120) + v51);
            v52 = *((unsigned int *)v48 + 15);
            LODWORD(v52) = v52 & 0x7FFFFFFF;
            memmove(v109, v48[8], v52);
            v111[1] = v109;
          }
          goto LABEL_190;
      }
      if ( a2 != 780 )
      {
        goto LABEL_205;
      }
    }
    else
    {
      if ( a2 == 397 || a2 == 333 || a2 == 344 || a2 == 384 || a2 == 385 )
      {
        goto LABEL_188;
      }
      if ( a2 != 393 )
      {
        v46 = a2 == 396;
LABEL_187:
        if ( !v46 )
        {
          goto LABEL_205;
        }
LABEL_188:
        v9 = v38;
        v125 = v38;
        v47 = HIDWORD(Src[0]) & 0x80000000 | *((_DWORD *)v38 + 1) & 0x7FFFFFFF;
        *((_DWORD *)v38 + 1) = v47;
        *(_DWORD *)v38 = Src[0];
        v40 = v38 + 2;
        v38[1] = v38 + 2;
        v41 = v47 ^ (v47 ^ (v33 - 16)) & 0x7FFFFFFF;
        *((_DWORD *)v38 + 1) = v41;
        LODWORD(v41) = v41 & 0x7FFFFFFF;
        v42 = Src[1];
        goto LABEL_189;
      }
    }
LABEL_199:
    Size = v33;
    v113 = Src[1];
    Src[1] = *(void **)(v32 + 120);
    goto LABEL_190;
  }
  if ( a2 == 332 )
  {
    goto LABEL_188;
  }
  if ( a2 > 0x83 )
  {
    switch ( a2 )
    {
      case 0xC2u:
        goto LABEL_188;
      case 0xC4u:
        *(_WORD *)v38 = *(_WORD *)Src[1];
        goto LABEL_199;
      case 0x143u:
      case 0x145u:
        goto LABEL_188;
    }
    if ( a2 != 328 )
    {
      v46 = a2 == 330;
      goto LABEL_187;
    }
    goto LABEL_199;
  }
  switch ( a2 )
  {
    case 0x83u:
      v43 = v108;
      if ( v124 )
      {
        *(_OWORD *)v38 = *(_OWORD *)v108;
        *((_OWORD *)v38 + 1) = *((_OWORD *)v108 + 1);
        *((_OWORD *)v38 + 2) = *((_OWORD *)v108 + 2);
        v38[6] = v108[6];
        v44 = *(_QWORD *)(v32 + 120) + 56LL;
        v38[6] = (void *)v44;
        v45 = v108[6];
        *(_OWORD *)v44 = *v45;
        *(_OWORD *)(v44 + 16) = v45[1];
        *(_QWORD *)(v44 + 32) = *((_QWORD *)v45 + 4);
LABEL_207:
        v9 = *(void ***)(v32 + 120);
        v125 = v9;
        goto LABEL_190;
      }
LABEL_206:
      memmove(v38, v43, v33);
      goto LABEL_207;
    case 0xCu:
      goto LABEL_188;
    case 0xDu:
      goto LABEL_199;
    case 0x1Au:
    case 0x1Bu:
      goto LABEL_188;
  }
  if ( a2 != 74 )
  {
LABEL_205:
    v43 = v108;
    goto LABEL_206;
  }
  v9 = v38;
  v125 = v38;
  v39 = v116;
  *(_OWORD *)v38 = *(_OWORD *)v116;
  v38[2] = v39[2];
  if ( v39[2] )
  {
    v40 = v38 + 3;
    v38[2] = v38 + 3;
    v41 = *((unsigned int *)v39 + 2);
    v42 = v39[2];
LABEL_189:
    memmove(v40, v42, v41);
  }
LABEL_190:
  if ( v33 && !*(_QWORD *)(v32 + 120) )
  {
    FreeSMS(v32, 1LL);
    return 0LL;
  }
  if ( !a9 )
  {
LABEL_213:
    v53 = (__int64 *)a1;
    goto LABEL_214;
  }
  v53 = (__int64 *)a1;
  if ( a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) && !IsPointerInputMessage(a2) )
  {
    TransformMessageBetweenCoordinateSpaces(v54, 1LL, (__int64 *)&v124, (__int16 *)&v125, (__int64)a1, 0LL);
    v9 = v125;
  }
LABEL_214:
  *(_QWORD *)(v32 + 112) = 0LL;
  *(_QWORD *)(v32 + 16) = 0LL;
  v121[0] = v32 + 112;
  v121[1] = v53;
  HMAssignmentLock((__int64)v121, 0LL);
  *(_DWORD *)(v32 + 104) = a2;
  v57 = v124;
  *(_QWORD *)(v32 + 88) = v124;
  *(_QWORD *)(v32 + 96) = v9;
  *(_DWORD *)(v32 + 84) = 0;
  *(_QWORD *)(v32 + 72) = 0LL;
  if ( a2 == 576 || a2 == 281 )
  {
    v69 = _HMObjectFromHandle((__int64)v9);
    if ( v69 )
    {
      v61 = a6;
      HMChangeOwnerThread(v69, (__int64)a6);
      goto LABEL_223;
    }
  }
  else if ( a2 == 255 )
  {
    v58 = (void **)HMValidateHandleNoSecure((int)v9, 18);
    if ( v58 )
    {
      v56 = v106;
      if ( *(void ***)(v106 + 1152) == v58 )
      {
        if ( v53 )
        {
          v59 = CopyHidData(v58, v57, v53);
          v60 = (void ***)v59;
          if ( v59 )
          {
            *(_DWORD *)(v59 + 48) &= ~1u;
            ExpInterlockedPushEntrySList(a6 + 73, (PSLIST_ENTRY)(v59 + 32));
            v125 = *v60;
            *(_QWORD *)(v32 + 96) = v125;
          }
        }
      }
    }
  }
  v61 = a6;
LABEL_223:
  v62 = W32GetUserSessionState(v56, v55) + 56640;
  v64 = *(_QWORD *)v62;
  if ( *(_QWORD *)(*(_QWORD *)v62 + 8LL) != v62 )
  {
    goto LABEL_329;
  }
  *(_QWORD *)v32 = v64;
  *(_QWORD *)(v32 + 8) = v62;
  *(_QWORD *)(v64 + 8) = v32;
  *(_QWORD *)v62 = v32;
  v65 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *(_DWORD *)(v32 + 80) = v65;
  *(_QWORD *)(v32 + 40) = v61;
  *(_QWORD *)(v32 + 32) = Size_4;
  *(_DWORD *)(v32 + 132) = W32GetCurrentThreadDpiAwarenessContext(v65, v63);
  *(_QWORD *)(v32 + 64) = 0LL;
  v66 = a7;
  if ( a7 && (*(_DWORD *)a7 & 1) != 0 )
  {
    v67 = *(_DWORD *)a7 & 0x100;
    v68 = *(_DWORD *)(v32 + 84);
    *(_DWORD *)(v32 + 84) = v68 | (v67 != 0 ? 1024 : 2048);
    *(_QWORD *)(v32 + 48) = *(_QWORD *)(v66 + 8);
    *(_QWORD *)(v32 + 56) = *(_QWORD *)(v66 + 16);
    if ( (*(_DWORD *)v66 & 0x20) != 0 )
    {
      *(_DWORD *)(v32 + 84) = v68 | (v67 != 0 ? 1536 : 2560);
      *(_QWORD *)(v32 + 72) = *(_QWORD *)(v66 + 24);
    }
    else
    {
      *(_DWORD *)(v32 + 84) = v68 | (v67 != 0 ? 1280 : 2304);
      *(_QWORD *)(v32 + 64) = v106;
    }
  }
  if ( a9 )
  {
    *(_DWORD *)(v32 + 84) |= 0x10000u;
  }
  v70 = (struct tagTHREADINFO *)(v32 + 16);
  v71 = a6;
  v72 = (char *)&a6[35].HeaderX64 + 8;
  v73 = (struct tagTHREADINFO **)a6[36].Alignment;
  if ( *v73 != (struct tagTHREADINFO *)((char *)&a6[35].HeaderX64 + 8) )
  {
    goto LABEL_329;
  }
  *(_QWORD *)v70 = v72;
  *(_QWORD *)(v32 + 24) = v73;
  *v73 = v70;
  *((_QWORD *)v72 + 1) = v70;
  ++*((_DWORD *)&v71[36].HeaderX64 + 2);
  if ( Size_4 )
  {
    v118 = *(_QWORD *)(Size_4 + 552);
    *(_QWORD *)(Size_4 + 552) = v32;
  }
  else
  {
    *(_DWORD *)(v32 + 84) |= 8u;
  }
  if ( (*(_DWORD *)(v32 + 84) & 0x200) == 0 && (IsPointerInputMessageWithState(a2) || IsPointerParentNotify(v75, v124)) )
  {
    v76 = W32GetUserSessionState(v75, v74);
    CTouchProcessor::ReferenceMsgDataExternal(*(_QWORD *)(v76 + 3256), (__int64)v125, 6LL, v32);
  }
  EtwTraceBeginSendMessage(v32, Size_4, v66);
  if ( !Size_4 )
  {
    SetWakeBit((__int64)a6, 64LL);
    EtwTraceEndSendMessage(v32);
    return 1LL;
  }
  v77 = 0;
  a5 = 0;
  v78 = 0;
  v104 = 0;
  v79 = 512;
  v110 = 512;
  v107 = 0;
  SetWakeBit((__int64)a6, 64LL);
  if ( a7 )
  {
    v78 = *(_DWORD *)(a7 + 36);
    v104 = v78;
    v79 = ((*(_DWORD *)(a7 + 32) & 1) << 15) + 512;
    v110 = v79;
  }
  CKernelStackSwapAuto::CKernelStackSwapAuto((CKernelStackSwapAuto *)v122);
  if ( *(_QWORD *)(Size_4 + 472) == a6[29].Region
    && (_InterlockedCompareExchange((volatile signed __int32 *)(Size_4 + 536), 0, 0) & 0x10000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(Size_4 + 536), 0x10000u);
    v107 = 1;
  }
  v80 = 0LL;
  if ( a2 == 788 )
  {
    if ( v125 )
    {
      v80 = (__int64)*v125;
      if ( ((_DWORD)v125[3] & 1) != 0 )
      {
        *(_DWORD *)(v32 + 84) |= 0x60000u;
        *(_QWORD *)(v32 + 120) = *(_QWORD *)v80;
      }
    }
  }
  while ( (*(_DWORD *)(v32 + 84) & 1) == 0 && !v77 )
  {
    Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
    v81 = 0;
    LOBYTE(a5) = 0;
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v82 + 488) + 4LL), 0xFFFFFDFF);
    if ( v80 && (*(_DWORD *)(v80 + 48) == 13 || *(_DWORD *)(v80 + 48) == 14) )
    {
      if ( (unsigned int)Feature_SlowLowLevelHookMitigation__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( IsSlowLowLevelHookMitigationEligible((const struct tagTHREADINFO *)a6) )
        {
          Win32HMThreadLockBase<tagHOOK,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v80);
          v81 = 1;
        }
      }
      else if ( *((_DWORD *)&a6[42].HeaderX64 + 2) <= 0x501u && *((_DWORD *)&a6[43].HeaderX64 + 2) )
      {
        Win32HMThreadLockBase<tagHOOK,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, v80);
        LOBYTE(a5) = 1;
      }
    }
    v83 = xxxSleepThread(v79, v78, 0, 0);
    v85 = v83;
    v86 = v83 == 0;
    if ( v81 )
    {
      if ( v83 )
      {
        if ( (*(_DWORD *)(v32 + 84) & 1) != 0 )
        {
          *(_DWORD *)(v80 + 64) &= ~0x4000u;
        }
      }
      else
      {
        *(_DWORD *)(v80 + 64) |= 0x4000u;
      }
      Win32HMThreadLockBase<tagHOOK,1,1>::ManualUnlock<void>(BugCheckParameter3);
    }
    if ( (_BYTE)a5 )
    {
      if ( v85 )
      {
        *(_DWORD *)(v80 + 64) &= ~0x4000u;
      }
      else
      {
        v87 = *(_DWORD *)(v80 + 64) | 0x4000;
        *(_DWORD *)(v80 + 64) = v87;
        if ( (v87 & 0x10) == 0 && ++*(_BYTE *)(v80 + 97) > 0xAu )
        {
          *(_DWORD *)(v80 + 64) = v87 | 0x10;
        }
      }
      Win32HMThreadLockBase<tagHOOK,1,1>::ManualUnlock<void>(BugCheckParameter3);
    }
    v77 = v86;
    a5 = v86;
    if ( !v85 )
    {
      a5 = v86;
      if ( a7 )
      {
        v88 = *(_DWORD *)(a7 + 32);
        if ( (v88 & 0x10) != 0 || (a5 = v86, (*(_DWORD *)(v32 + 84) & 0x20) != 0) )
        {
          v77 = v86;
          a5 = v86;
          if ( (*(_DWORD *)(v32 + 84) & 0x10) != 0 )
          {
            v104 = 0;
            v77 = 0;
            a5 = 0;
          }
        }
        if ( (v88 & 8) != 0 )
        {
          v77 &= -(IsThreadHung((const struct tagTHREADINFO *)a6, v84) != 0);
          a5 = v77;
        }
        if ( !v77 )
        {
          EtwTraceConvertTimeOutToBlocking();
        }
      }
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    v79 = v110;
    v78 = v104;
  }
  CKernelStackSwapAuto::~CKernelStackSwapAuto((CKernelStackSwapAuto *)v122);
  if ( v107 )
  {
    _InterlockedAnd((volatile signed __int32 *)(Size_4 + 536), 0xFFFEFFFF);
    MergeDeferredMessagesOfThreadOnQueue(Size_4);
  }
  SetWakeBit(Size_4, 512LL);
  if ( !v77 )
  {
    if ( Size )
    {
      v89 = v113;
      v117 = v113;
      if ( a2 == 131 )
      {
        if ( a9 && a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          TransformMessageBetweenCoordinateSpaces(131LL, 1LL, (__int64 *)&v124, (__int16 *)&v117, 0LL, (__int64)a1);
          v89 = v117;
        }
        v91 = *(__int128 **)(v32 + 120);
        v92 = *v91;
        if ( v124 )
        {
          v93 = v89[6];
          *(_OWORD *)v89 = v92;
          *((_OWORD *)v89 + 1) = v91[1];
          *((_OWORD *)v89 + 2) = v91[2];
          v89[6] = v93;
          v94 = *((_QWORD *)v91 + 6);
          if ( v94 )
          {
            *(_OWORD *)v93 = *(_OWORD *)v94;
            *(_OWORD *)(v93 + 16) = *(_OWORD *)(v94 + 16);
            *(_QWORD *)(v93 + 32) = *(_QWORD *)(v94 + 32);
          }
        }
        else
        {
          *(_OWORD *)v89 = v92;
        }
      }
      else
      {
        v90 = *(const void **)(v32 + 120);
        if ( v105 )
        {
          if ( v105 == 1 )
          {
            strncpycch(v113, (__int64)v90, Size);
          }
          else
          {
            wcsncpycch(v113, (__int64)v90, Size >> 1);
          }
        }
        else
        {
          memmove(v113, v90, Size);
        }
      }
    }
    else if ( a2 == 831 && a9 && a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      TransformMessageBetweenCoordinateSpaces(831LL, 1LL, (__int64 *)&v124, (__int16 *)&v125, 0LL, (__int64)a1);
    }
  }
  EtwTraceEndSendMessage(v32);
  *(_QWORD *)(Size_4 + 552) = v118;
  v95 = a7;
  if ( a7 )
  {
    **(_QWORD **)(a7 + 40) = *(_QWORD *)(v32 + 72);
    if ( (*(_DWORD *)(v95 + 32) & 0x20) != 0 && (*(_DWORD *)(v32 + 84) & 0x8000) != 0 )
    {
      v96 = 0LL;
      UserSetLastError(1400);
    }
    else
    {
      v96 = v77 == 0;
    }
  }
  else
  {
    v96 = *(_QWORD *)(v32 + 72);
  }
  if ( !v95 && !v77 )
  {
    goto LABEL_324;
  }
  v97 = *(_DWORD *)(v32 + 84);
  if ( (v97 & 1) != 0 )
  {
    goto LABEL_324;
  }
  v98 = v97 | 1;
  *(_DWORD *)(v32 + 84) = v98;
  if ( (v98 & 0x4000) == 0 )
  {
    --*((_DWORD *)&a6[36].HeaderX64 + 2);
    v99 = *(_QWORD *)(v32 + 16);
    v100 = *(_QWORD **)(v32 + 24);
    if ( *(_QWORD *)(v99 + 8) == v32 + 16 && *v100 == v32 + 16 )
    {
      *v100 = v99;
      *(_QWORD *)(v99 + 8) = v100;
      *(_QWORD *)(v32 + 16) = 0LL;
      *(_DWORD *)(v32 + 84) |= 0x10u;
      goto LABEL_324;
    }
LABEL_329:
    __fastfail(3u);
  }
  *(_DWORD *)(v32 + 84) = v98 | 8;
LABEL_324:
  v101 = *(_DWORD *)(v32 + 84) & 0xFFFDFFFF;
  *(_DWORD *)(v32 + 84) = v101;
  if ( (v101 & 0x4010) != 0x10 )
  {
    v101 |= 8u;
    *(_DWORD *)(v32 + 84) = v101;
  }
  if ( (v101 & 0x8008) != 8 )
  {
    UnlinkSendListSms(v32);
  }
  return v96;
}
