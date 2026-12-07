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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  bool v16; // cf
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  const struct tagPROCESSINFO *Alignment; // rsi
  _SLIST_HEADER *v22; // rax
  bool v23; // zf
  __int64 **v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 CurrentProcess; // rax
  _SLIST_HEADER *v31; // rbx
  __int64 UserSessionState; // rax
  __int64 v33; // rax
  __int64 v34; // rsi
  unsigned int v35; // r14d
  bool v36; // zf
  bool v38; // zf
  bool v39; // zf
  void **v40; // r9
  void **v41; // rdx
  void *v42; // rcx
  size_t v43; // r8
  const void *v44; // rdx
  void **v45; // rdx
  __int64 v46; // rcx
  _OWORD *v47; // rax
  bool v48; // zf
  unsigned int v49; // edx
  void **v50; // rax
  const void *v51; // rdx
  size_t v52; // r8
  __int64 v53; // rbx
  size_t v54; // r8
  __int64 *v55; // rbx
  unsigned int v56; // ecx
  __int64 v57; // rdx
  struct tagTHREADINFO *v58; // rcx
  __int64 v59; // r14
  struct tagHIDDATA *v60; // rax
  __int64 v61; // rax
  void ***v62; // rbx
  _SLIST_HEADER *v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // r12
  int v67; // edx
  int v68; // r8d
  __int64 v69; // rax
  struct tagTHREADINFO *v70; // rax
  _SLIST_HEADER *v71; // r8
  char *v72; // rcx
  struct tagTHREADINFO **v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  int v76; // ebx
  unsigned int v77; // r13d
  unsigned int v78; // r12d
  __int64 v79; // rdx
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
  struct tagTHREADINFO *v106; // [rsp+48h] [rbp-E0h]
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
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v14 = -*(_QWORD *)CurrentProcessWin32Process;
    v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v15 = v13 & CurrentProcessWin32Process;
  }
  v106 = PtiCurrent(v14, v13);
  v16 = a5 != 0;
  a5 = -a5;
  v17 = (unsigned __int64)v106 & -(__int64)v16;
  Size_4 = v17;
  if ( v17 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 536), 0, 0) & 1) != 0 )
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
  if ( a1[2][29].Alignment == v15 )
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
    v18 = *(_QWORD *)(W32GetUserSessionState(v19) + 21056);
    if ( *(_WORD *)(v18 + 870) == *(_WORD *)(a1[17]->Region + 2) && (*((_BYTE *)&a1[5][1].HeaderX64 + 12) & 0x20) != 0 )
    {
      UserSetLastError(5);
      goto LABEL_21;
    }
LABEL_9:
    v20 = 0;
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
  v20 = 1;
LABEL_22:
  if ( v20 )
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
    v22 = a1[2];
  }
  else
  {
    v22 = a6;
    if ( !a6 )
    {
      goto LABEL_31;
    }
  }
  Alignment = (const struct tagPROCESSINFO *)v22[29].Alignment;
LABEL_31:
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    v23 = (unsigned int)CheckForMessageAccessCrossIL(v15, Alignment, (struct tagWND *)a1, a2, v124, (__int64)v9) == 0;
    goto LABEL_35;
  }
  if ( !(unsigned int)CheckForMessageAccessCrossIL(v15, Alignment, (struct tagWND *)a1, a2, v124, (__int64)v9) )
  {
    v23 = !UserCheckForMessageAccessWithWindowCapability((struct tagWND *)a1, a2);
LABEL_35:
    if ( v23 )
    {
      return 0LL;
    }
  }
  v17 = Size_4;
LABEL_37:
  if ( a2 == 576 )
  {
    LOBYTE(v18) = 20;
  }
  else
  {
    if ( a2 != 281 )
    {
      goto LABEL_42;
    }
    LOBYTE(v18) = 21;
  }
  if ( !HMValidateHandleWithDescriptor((__int64)v9, v18, 0) )
  {
    return 0LL;
  }
LABEL_42:
  v24 = (__int64 **)&a6[29];
  if ( !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(a6[29].Alignment) )
  {
    goto LABEL_58;
  }
  v26 = a7;
  if ( a7 )
  {
    if ( (*(_DWORD *)(a7 + 32) & 0x40) != 0 )
    {
      goto LABEL_50;
    }
    if ( *(_DWORD *)a7 == 2 )
    {
      v24 = (__int64 **)&a6[29];
      if ( *(_DWORD *)(a7 + 36) )
      {
        return 0LL;
      }
    }
  }
  if ( !v17 )
  {
    goto LABEL_51;
  }
  v29 = **v24;
  CurrentProcess = PsGetCurrentProcess(a7, v25, v27, v28);
  if ( !PsGetProcessCommonJob(CurrentProcess, v29) )
  {
    return 0LL;
  }
  v26 = a7;
LABEL_50:
  if ( v17 )
  {
LABEL_55:
    v31 = a6;
    goto LABEL_56;
  }
LABEL_51:
  if ( v26 )
  {
    goto LABEL_55;
  }
  if ( a2 == 537 )
  {
    return 0LL;
  }
  v31 = a6;
  if ( !(unsigned int)ProcessSuspendedSendMessage((__int64)a6, (__int64)a1, a2, v124, (__int64)v9) )
  {
    return 0LL;
  }
LABEL_56:
  if ( !v17 && *((_DWORD *)&v31[36].HeaderX64 + 2) > 0x2710u )
  {
    return 0LL;
  }
LABEL_58:
  UserSessionState = W32GetUserSessionState(v26);
  v33 = Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 56672));
  v34 = v33;
  v119 = v33;
  if ( !v33 )
  {
    return 0LL;
  }
  *(_QWORD *)(v33 + 120) = 0LL;
  Size = 0;
  v35 = 0;
  v108 = v9;
  *(_DWORD *)(v33 + 128) = *((_DWORD *)v106 + 425);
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
          v35 = *((_DWORD *)v9 + 4) + 20;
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
          v35 = (*((_DWORD *)v9 + 15) & 0x7FFFFFFF) + (*((_DWORD *)v9 + 19) & 0x7FFFFFFF);
          v111 = v9;
          goto LABEL_157;
        }
        if ( a2 == 643 )
        {
          if ( v124 == 24 )
          {
            v35 = (*(_DWORD *)v9 << 9) + 4;
          }
          goto LABEL_157;
        }
        if ( a2 == 780 )
        {
          goto LABEL_135;
        }
        if ( a2 == 833 )
        {
          v35 = 104;
        }
        else
        {
          if ( a2 == 834 )
          {
            v35 = 80;
            goto LABEL_158;
          }
          if ( a2 != 836 )
          {
            if ( a2 == 838 )
            {
              v35 = 96;
            }
            goto LABEL_157;
          }
          v35 = 1204;
        }
        goto LABEL_83;
      }
      if ( !v9 || (v124 & 0x8000) == 0 || v9 >= MmSystemRangeStart && Size_4 )
      {
        goto LABEL_157;
      }
LABEL_150:
      v35 = *(_DWORD *)v9;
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
          v36 = a2 == 406;
LABEL_130:
          if ( !v36 )
          {
            goto LABEL_157;
          }
          goto LABEL_111;
        }
        goto LABEL_91;
      }
LABEL_109:
      v38 = *((_DWORD *)v106 + 425) == 1;
LABEL_110:
      if ( v38 )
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
      v39 = a2 == 396;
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
            v35 = *(unsigned __int16 *)v9;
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
                  v36 = a2 == 27;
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
                v35 = HIDWORD(Src[0]) & 0x7FFFFFFF;
              }
              if ( (unsigned int)Feature_2195607864__private_IsEnabledDeviceUsageNoInline()
                && (a2 == 393 || a2 == 328)
                && v35 < 8 )
              {
                v35 = 8;
              }
              goto LABEL_157;
            }
LABEL_92:
            v38 = v9 == 0LL;
            goto LABEL_110;
          }
LABEL_94:
          UserSetLastError(5);
          FreeSMS(v34, 1LL);
          return 0LL;
        }
        if ( a2 != 70 && a2 != 71 )
        {
          if ( a2 == 73 )
          {
            v35 = v124;
          }
          else if ( a2 == 74 )
          {
            v116 = v9;
            if ( v9[2] )
            {
              v35 = *((_DWORD *)v9 + 2) + 24;
              if ( v35 < 0x18 )
              {
                FreeSMS(v33, 1LL);
                return 0LL;
              }
            }
            else
            {
              v35 = 24;
            }
          }
          goto LABEL_157;
        }
        v35 = 40;
LABEL_83:
        Size = v35;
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
            v35 = v124 != 0 ? 96 : 16;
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
        v35 = 4 * v124;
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
      v39 = a2 == 332;
LABEL_108:
      if ( !v39 )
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
    v35 = LODWORD(Src[0]) + 18;
    if ( (unsigned int)(LODWORD(Src[0]) + 18) < LODWORD(Src[0]) )
    {
LABEL_114:
      FreeSMS(v33, 1LL);
      return 8LL;
    }
  }
LABEL_157:
  if ( !v35 )
  {
    goto LABEL_190;
  }
LABEL_158:
  v40 = (void **)Win32AllocPoolWithQuotaZInit(v35, 1668510549LL);
  *(_QWORD *)(v34 + 120) = v40;
  if ( !v40 )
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
          Size = v35;
          goto LABEL_205;
        case 0x196u:
        case 0x1A2u:
          goto LABEL_188;
        case 0x220u:
          v50 = v111;
          v51 = v111[10];
          if ( v51 )
          {
            v52 = *((unsigned int *)v111 + 19);
            LODWORD(v52) = v52 & 0x7FFFFFFF;
            memmove(v40, v51, v52);
            *v111 = *(void **)(v34 + 120);
            v50 = v111;
          }
          if ( *((_DWORD *)v50 + 14) )
          {
            v53 = *((unsigned int *)v50 + 19);
            LODWORD(v53) = v53 & 0x7FFFFFFF;
            v109 = (void *)(*(_QWORD *)(v34 + 120) + v53);
            v54 = *((unsigned int *)v50 + 15);
            LODWORD(v54) = v54 & 0x7FFFFFFF;
            memmove(v109, v50[8], v54);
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
        v48 = a2 == 396;
LABEL_187:
        if ( !v48 )
        {
          goto LABEL_205;
        }
LABEL_188:
        v9 = v40;
        v125 = v40;
        v49 = HIDWORD(Src[0]) & 0x80000000 | *((_DWORD *)v40 + 1) & 0x7FFFFFFF;
        *((_DWORD *)v40 + 1) = v49;
        *(_DWORD *)v40 = Src[0];
        v42 = v40 + 2;
        v40[1] = v40 + 2;
        v43 = v49 ^ (v49 ^ (v35 - 16)) & 0x7FFFFFFF;
        *((_DWORD *)v40 + 1) = v43;
        LODWORD(v43) = v43 & 0x7FFFFFFF;
        v44 = Src[1];
        goto LABEL_189;
      }
    }
LABEL_199:
    Size = v35;
    v113 = Src[1];
    Src[1] = *(void **)(v34 + 120);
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
        *(_WORD *)v40 = *(_WORD *)Src[1];
        goto LABEL_199;
      case 0x143u:
      case 0x145u:
        goto LABEL_188;
    }
    if ( a2 != 328 )
    {
      v48 = a2 == 330;
      goto LABEL_187;
    }
    goto LABEL_199;
  }
  switch ( a2 )
  {
    case 0x83u:
      v45 = v108;
      if ( v124 )
      {
        *(_OWORD *)v40 = *(_OWORD *)v108;
        *((_OWORD *)v40 + 1) = *((_OWORD *)v108 + 1);
        *((_OWORD *)v40 + 2) = *((_OWORD *)v108 + 2);
        v40[6] = v108[6];
        v46 = *(_QWORD *)(v34 + 120) + 56LL;
        v40[6] = (void *)v46;
        v47 = v108[6];
        *(_OWORD *)v46 = *v47;
        *(_OWORD *)(v46 + 16) = v47[1];
        *(_QWORD *)(v46 + 32) = *((_QWORD *)v47 + 4);
LABEL_207:
        v9 = *(void ***)(v34 + 120);
        v125 = v9;
        goto LABEL_190;
      }
LABEL_206:
      memmove(v40, v45, v35);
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
    v45 = v108;
    goto LABEL_206;
  }
  v9 = v40;
  v125 = v40;
  v41 = v116;
  *(_OWORD *)v40 = *(_OWORD *)v116;
  v40[2] = v41[2];
  if ( v41[2] )
  {
    v42 = v40 + 3;
    v40[2] = v40 + 3;
    v43 = *((unsigned int *)v41 + 2);
    v44 = v41[2];
LABEL_189:
    memmove(v42, v44, v43);
  }
LABEL_190:
  if ( v35 && !*(_QWORD *)(v34 + 120) )
  {
    FreeSMS(v34, 1LL);
    return 0LL;
  }
  if ( !a9 )
  {
LABEL_213:
    v55 = (__int64 *)a1;
    goto LABEL_214;
  }
  v55 = (__int64 *)a1;
  if ( a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) && !IsPointerInputMessage(a2) )
  {
    TransformMessageBetweenCoordinateSpaces(v56, 1, (__int64 *)&v124, (__int16 *)&v125, (__int64)a1, 0LL);
    v9 = v125;
  }
LABEL_214:
  *(_QWORD *)(v34 + 112) = 0LL;
  *(_QWORD *)(v34 + 16) = 0LL;
  v121[0] = v34 + 112;
  v121[1] = v55;
  HMAssignmentLock((__int64)v121, 0LL);
  *(_DWORD *)(v34 + 104) = a2;
  v59 = v124;
  *(_QWORD *)(v34 + 88) = v124;
  *(_QWORD *)(v34 + 96) = v9;
  *(_DWORD *)(v34 + 84) = 0;
  *(_QWORD *)(v34 + 72) = 0LL;
  if ( a2 == 576 || a2 == 281 )
  {
    v69 = _HMObjectFromHandle((__int64)v9);
    if ( v69 )
    {
      v63 = a6;
      HMChangeOwnerThread(v69, (__int64)a6);
      goto LABEL_223;
    }
  }
  else if ( a2 == 255 )
  {
    LOBYTE(v57) = 18;
    v60 = (struct tagHIDDATA *)HMValidateHandleNoSecure((__int64)v9, v57);
    if ( v60 )
    {
      v58 = v106;
      if ( *((struct tagHIDDATA **)v106 + 144) == v60 )
      {
        if ( v55 )
        {
          v61 = CopyHidData(v60, v59, v55);
          v62 = (void ***)v61;
          if ( v61 )
          {
            *(_DWORD *)(v61 + 48) &= ~1u;
            ExpInterlockedPushEntrySList(a6 + 73, (PSLIST_ENTRY)(v61 + 32));
            v125 = *v62;
            *(_QWORD *)(v34 + 96) = v125;
          }
        }
      }
    }
  }
  v63 = a6;
LABEL_223:
  v64 = W32GetUserSessionState(v58) + 56640;
  v65 = *(_QWORD *)v64;
  if ( *(_QWORD *)(*(_QWORD *)v64 + 8LL) != v64 )
  {
    goto LABEL_329;
  }
  *(_QWORD *)v34 = v65;
  *(_QWORD *)(v34 + 8) = v64;
  *(_QWORD *)(v65 + 8) = v34;
  *(_QWORD *)v64 = v34;
  *(_DWORD *)(v34 + 80) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *(_QWORD *)(v34 + 40) = v63;
  *(_QWORD *)(v34 + 32) = Size_4;
  *(_DWORD *)(v34 + 132) = W32GetCurrentThreadDpiAwarenessContext();
  *(_QWORD *)(v34 + 64) = 0LL;
  v66 = a7;
  if ( a7 && (*(_DWORD *)a7 & 1) != 0 )
  {
    v67 = *(_DWORD *)a7 & 0x100;
    v68 = *(_DWORD *)(v34 + 84);
    *(_DWORD *)(v34 + 84) = v68 | (v67 != 0 ? 1024 : 2048);
    *(_QWORD *)(v34 + 48) = *(_QWORD *)(v66 + 8);
    *(_QWORD *)(v34 + 56) = *(_QWORD *)(v66 + 16);
    if ( (*(_DWORD *)v66 & 0x20) != 0 )
    {
      *(_DWORD *)(v34 + 84) = v68 | (v67 != 0 ? 1536 : 2560);
      *(_QWORD *)(v34 + 72) = *(_QWORD *)(v66 + 24);
    }
    else
    {
      *(_DWORD *)(v34 + 84) = v68 | (v67 != 0 ? 1280 : 2304);
      *(_QWORD *)(v34 + 64) = v106;
    }
  }
  if ( a9 )
  {
    *(_DWORD *)(v34 + 84) |= 0x10000u;
  }
  v70 = (struct tagTHREADINFO *)(v34 + 16);
  v71 = a6;
  v72 = (char *)&a6[35].HeaderX64 + 8;
  v73 = (struct tagTHREADINFO **)a6[36].Alignment;
  if ( *v73 != (struct tagTHREADINFO *)((char *)&a6[35].HeaderX64 + 8) )
  {
    goto LABEL_329;
  }
  *(_QWORD *)v70 = v72;
  *(_QWORD *)(v34 + 24) = v73;
  *v73 = v70;
  *((_QWORD *)v72 + 1) = v70;
  ++*((_DWORD *)&v71[36].HeaderX64 + 2);
  if ( Size_4 )
  {
    v118 = *(_QWORD *)(Size_4 + 552);
    *(_QWORD *)(Size_4 + 552) = v34;
  }
  else
  {
    *(_DWORD *)(v34 + 84) |= 8u;
  }
  if ( (*(_DWORD *)(v34 + 84) & 0x200) == 0 && (IsPointerInputMessageWithState(a2) || IsPointerParentNotify(v74, v124)) )
  {
    v75 = W32GetUserSessionState(v74);
    CTouchProcessor::ReferenceMsgDataExternal(*(_QWORD *)(v75 + 3256), (__int64)v125, 6LL, v34);
  }
  EtwTraceBeginSendMessage(v34, Size_4, v66);
  if ( !Size_4 )
  {
    SetWakeBit((__int64)a6, 0x40u);
    EtwTraceEndSendMessage(v34);
    return 1LL;
  }
  v76 = 0;
  a5 = 0;
  v77 = 0;
  v104 = 0;
  v78 = 512;
  v110 = 512;
  v107 = 0;
  SetWakeBit((__int64)a6, 0x40u);
  if ( a7 )
  {
    v77 = *(_DWORD *)(a7 + 36);
    v104 = v77;
    v78 = ((*(_DWORD *)(a7 + 32) & 1) << 15) + 512;
    v110 = v78;
  }
  CKernelStackSwapAuto::CKernelStackSwapAuto((CKernelStackSwapAuto *)v122, v79);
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
        *(_DWORD *)(v34 + 84) |= 0x60000u;
        *(_QWORD *)(v34 + 120) = *(_QWORD *)v80;
      }
    }
  }
  while ( (*(_DWORD *)(v34 + 84) & 1) == 0 && !v76 )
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
    v83 = xxxSleepThread(v78, v77, 0, 0);
    v85 = v83;
    v86 = v83 == 0;
    if ( v81 )
    {
      if ( v83 )
      {
        if ( (*(_DWORD *)(v34 + 84) & 1) != 0 )
        {
          *(_DWORD *)(v80 + 64) &= ~0x4000u;
        }
      }
      else
      {
        *(_DWORD *)(v80 + 64) |= 0x4000u;
      }
      Win32HMThreadLockBase<tagHOOK,1,1>::ManualUnlock<void>(BugCheckParameter3, v84);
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
      Win32HMThreadLockBase<tagHOOK,1,1>::ManualUnlock<void>(BugCheckParameter3, v84);
    }
    v76 = v86;
    a5 = v86;
    if ( !v85 )
    {
      a5 = v86;
      if ( a7 )
      {
        v88 = *(_DWORD *)(a7 + 32);
        if ( (v88 & 0x10) != 0 || (a5 = v86, (*(_DWORD *)(v34 + 84) & 0x20) != 0) )
        {
          v76 = v86;
          a5 = v86;
          if ( (*(_DWORD *)(v34 + 84) & 0x10) != 0 )
          {
            v104 = 0;
            v76 = 0;
            a5 = 0;
          }
        }
        if ( (v88 & 8) != 0 )
        {
          v76 &= -(IsThreadHung((const struct tagTHREADINFO *)a6) != 0);
          a5 = v76;
        }
        if ( !v76 )
        {
          EtwTraceConvertTimeOutToBlocking();
        }
      }
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v84);
    v78 = v110;
    v77 = v104;
  }
  CKernelStackSwapAuto::~CKernelStackSwapAuto((CKernelStackSwapAuto *)v122);
  if ( v107 )
  {
    _InterlockedAnd((volatile signed __int32 *)(Size_4 + 536), 0xFFFEFFFF);
    MergeDeferredMessagesOfThreadOnQueue(Size_4);
  }
  SetWakeBit(Size_4, 0x200u);
  if ( !v76 )
  {
    if ( Size )
    {
      v89 = v113;
      v117 = v113;
      if ( a2 == 131 )
      {
        if ( a9 && a1 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          TransformMessageBetweenCoordinateSpaces(0x83u, 1, (__int64 *)&v124, (__int16 *)&v117, 0LL, (__int64)a1);
          v89 = v117;
        }
        v91 = *(__int128 **)(v34 + 120);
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
        v90 = *(const void **)(v34 + 120);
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
      TransformMessageBetweenCoordinateSpaces(0x33Fu, 1, (__int64 *)&v124, (__int16 *)&v125, 0LL, (__int64)a1);
    }
  }
  EtwTraceEndSendMessage(v34);
  *(_QWORD *)(Size_4 + 552) = v118;
  v95 = a7;
  if ( a7 )
  {
    **(_QWORD **)(a7 + 40) = *(_QWORD *)(v34 + 72);
    if ( (*(_DWORD *)(v95 + 32) & 0x20) != 0 && (*(_DWORD *)(v34 + 84) & 0x8000) != 0 )
    {
      v96 = 0LL;
      UserSetLastError(1400);
    }
    else
    {
      v96 = v76 == 0;
    }
  }
  else
  {
    v96 = *(_QWORD *)(v34 + 72);
  }
  if ( !v95 && !v76 )
  {
    goto LABEL_324;
  }
  v97 = *(_DWORD *)(v34 + 84);
  if ( (v97 & 1) != 0 )
  {
    goto LABEL_324;
  }
  v98 = v97 | 1;
  *(_DWORD *)(v34 + 84) = v98;
  if ( (v98 & 0x4000) == 0 )
  {
    --*((_DWORD *)&a6[36].HeaderX64 + 2);
    v99 = *(_QWORD *)(v34 + 16);
    v100 = *(_QWORD **)(v34 + 24);
    if ( *(_QWORD *)(v99 + 8) == v34 + 16 && *v100 == v34 + 16 )
    {
      *v100 = v99;
      *(_QWORD *)(v99 + 8) = v100;
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_DWORD *)(v34 + 84) |= 0x10u;
      goto LABEL_324;
    }
LABEL_329:
    __fastfail(3u);
  }
  *(_DWORD *)(v34 + 84) = v98 | 8;
LABEL_324:
  v101 = *(_DWORD *)(v34 + 84) & 0xFFFDFFFF;
  *(_DWORD *)(v34 + 84) = v101;
  if ( (v101 & 0x4010) != 0x10 )
  {
    v101 |= 8u;
    *(_DWORD *)(v34 + 84) = v101;
  }
  if ( (v101 & 0x8008) != 8 )
  {
    UnlinkSendListSms(v34);
  }
  return v96;
}
