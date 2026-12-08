/*
 * XREFs of WaitForNVMeCommandCompleteWithCustomTimeout
 * Callers:
 *     NvmeControllerProcessCommandSync
 * Callees:
 *     _guard_dispatch_icall
 *     IsNvmeControllerGone
 *     IsNvmeExtendedCommandCompleted
 *     IsRequestPendingCompletion
 *     ProcessNVMeCompletionQueues
 *     StorCheckDpcWatchdogTimerExpire
 *     StorDelayExecution
 *     StorEtwNvmeControllerEvent
 *     StorPushRequestToDeviceQueue
 */

__int64 __fastcall WaitForNVMeCommandCompleteWithCustomTimeout(
        volatile signed __int32 *SystemArgument2,
        __int64 a2,
        char a3)
{
  __int16 v3; // di
  __int64 v6; // r14
  __int64 v8; // rcx
  int v9; // r9d
  signed int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // r13
  __int64 v14; // rcx
  int v15; // ecx
  ULONG v16; // ebx
  int v17; // r10d
  int v18; // ecx
  bool v19; // dl
  bool v20; // al
  unsigned int *v21; // r8
  __int64 v22; // r14
  __int64 v23; // rax
  int v24; // ebx
  unsigned int v25; // ebx
  ULONG v26; // r14d
  __int16 v27; // r12
  unsigned int v28; // r10d
  char v29; // r13
  unsigned __int16 v30; // r12
  int v31; // ecx
  char v32; // cl
  int v33; // ecx
  unsigned int v34; // edx
  unsigned int v35; // edx
  int v36; // ecx
  unsigned int v37; // edx
  bool v38; // zf
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // rdx
  unsigned int v44; // r8d
  __int64 v45; // rcx
  unsigned int v46; // edx
  __int64 v47; // r14
  bool v48; // zf
  int v49; // ecx
  unsigned int v50; // edx
  bool v51; // zf
  __int64 v52; // rax
  LARGE_INTEGER *v53; // rcx
  __int128 v54; // xmm1
  void (__fastcall *v55)(volatile signed __int32 *, _QWORD, _QWORD); // rax
  __int64 v56; // rax
  __int64 v57; // r9
  __int64 v58; // rax
  wchar_t *v59; // rdx
  signed __int32 v60[8]; // [rsp+0h] [rbp-C9h] BYREF
  bool v61; // [rsp+A0h] [rbp-29h]
  char v62; // [rsp+A1h] [rbp-28h]
  ULONG v63; // [rsp+A8h] [rbp-21h]
  unsigned int v64; // [rsp+ACh] [rbp-1Dh] BYREF
  __int64 v65; // [rsp+B0h] [rbp-19h]
  ULONG MicroSeconds; // [rsp+B8h] [rbp-11h]
  unsigned int v67; // [rsp+BCh] [rbp-Dh]
  __int64 v68; // [rsp+C0h] [rbp-9h]
  __int128 v69; // [rsp+C8h] [rbp-1h]
  __int128 v70; // [rsp+D8h] [rbp+Fh]
  char v71; // [rsp+130h] [rbp+67h]

  HIBYTE(v3) = 0;
  v64 = 0;
  LODWORD(v6) = 0;
  v61 = 0;
  v71 = 0;
  v62 = 0;
  if ( !*((_QWORD *)SystemArgument2 + 161) )
  {
    return 3221225473LL;
  }
  if ( IsNvmeControllerGone((__int64)SystemArgument2) )
  {
    v10 = -1073741436;
LABEL_178:
    v29 = 0;
    goto LABEL_179;
  }
  v11 = *(unsigned __int16 *)(a2 + 4252);
  if ( (_WORD)v11 )
  {
    if ( (unsigned __int16)v11 > *(_WORD *)(v8 + 22) )
    {
      v10 = -1073741595;
      goto LABEL_178;
    }
    v13 = *((_QWORD *)SystemArgument2 + 108) - 128LL;
    v68 = 192 * v11 + *((_QWORD *)SystemArgument2 + 91) - 192LL;
    v14 = *(unsigned __int16 *)(v68 + 138);
    v65 = v14;
    v12 = (v14 << 7) + v13;
  }
  else
  {
    v12 = *(_QWORD *)(v8 + 856);
    v68 = *(_QWORD *)(v8 + 712);
    LOWORD(v65) = 0;
  }
  v15 = 10000000;
  if ( v9 )
  {
    v15 = v9;
  }
  v16 = 50;
  MicroSeconds = 50;
  v67 = 10 * ((v15 + 9) / 0xAu);
  v63 = 1000;
  if ( v67 / 0xA <= 0x3E8 )
  {
    v63 = v67 / 0xA;
    if ( v67 / 0xA <= 0x32 )
    {
      v16 = v67 / 0xA;
      MicroSeconds = v67 / 0xA;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v12 + 56), 1u);
  while ( **((_DWORD **)SystemArgument2 + 161) != 1
       || *(_DWORD *)(*((_QWORD *)SystemArgument2 + 161) + 4LL)
       || (SystemArgument2[268] & 0x10) == 0 )
  {
    StorDelayExecution(v16);
    if ( a3 && IsRequestPendingCompletion((__int64)SystemArgument2, v65, &v64) )
    {
      ProcessNVMeCompletionQueues(SystemArgument2, v65, a3, v64);
    }
    if ( IsNvmeExtendedCommandCompleted(*(_QWORD *)(a2 + 4240)) )
    {
      v33 = *(_DWORD *)(a2 + 4256) & 0x80;
      v10 = v33 != 0 ? 0xC000042B : 0;
      v19 = v33 != 0;
      v20 = v33 == 0;
      LODWORD(v6) = v33 != 0 ? 2 : 0;
LABEL_56:
      v61 = v19;
LABEL_57:
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 56));
LABEL_58:
      v32 = v62;
      if ( v20 )
      {
        v34 = *(unsigned __int16 *)(a2 + 4260);
        if ( ((v34 >> 9) & 7) != 0 )
        {
          if ( ((*(unsigned __int16 *)(a2 + 4260) >> 9) & 7) != 1 )
          {
            if ( ((*(unsigned __int16 *)(a2 + 4260) >> 9) & 7) == 2 )
            {
              v35 = v34 >> 1;
              if ( (unsigned __int8)v35 != 128
                && (unsigned __int8)v35 != 129
                && (unsigned __int8)v35 != 130
                && (unsigned __int8)v35 != 131
                && (unsigned __int8)v35 != 132 )
              {
                v36 = (unsigned __int8)v35 - 133;
                if ( (unsigned __int8)v35 != 133 )
                {
LABEL_149:
                  if ( v36 == 1 )
                  {
LABEL_150:
                    v10 = -1073741790;
                    goto LABEL_84;
                  }
                }
              }
            }
LABEL_158:
            v10 = -1073741435;
LABEL_84:
            if ( v10 < 0 )
            {
              v29 = v71;
              goto LABEL_191;
            }
            v27 = v65;
            v42 = v68;
LABEL_86:
            if ( (SystemArgument2[340] & 8) != 0 )
            {
              v38 = *SystemArgument2 == 1314276178;
              LOWORD(v69) = *(_WORD *)(v42 + 136);
              *((_QWORD *)&v69 + 1) = *(_QWORD *)(a2 + 4184);
              DWORD1(v69) = *(_DWORD *)(a2 + 4096);
              WORD4(v70) = *(_WORD *)(a2 + 4260);
              *(_DWORD *)((char *)&v70 + 10) = 0;
              HIWORD(v70) = 0;
              WORD1(v69) = v27;
              *(_QWORD *)&v70 = 0LL;
              if ( v38 )
              {
                v43 = *(_QWORD *)(*((_QWORD *)SystemArgument2 + 171) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
                v44 = *(_DWORD *)(v43 + 12);
                v45 = v43 + 64;
                _InterlockedOr(v60, 0);
                if ( v44 )
                {
                  if ( v43 != -64 )
                  {
                    v46 = _InterlockedIncrement((volatile signed __int32 *)v43) % v44;
                    v47 = v45 + ((unsigned __int64)v46 << 6);
                    if ( (SystemArgument2[334] & 1) != 0 )
                    {
                      *(_DWORD *)(v47 + 4) = _InterlockedIncrement(SystemArgument2 + 352);
                    }
                    else
                    {
                      *(_DWORD *)(v47 + 4) = v46;
                    }
                    *(_WORD *)v47 = 1;
                    v53 = (LARGE_INTEGER *)(v47 + 8);
                    LOBYTE(v3) = v27 != 0;
                    *(_WORD *)(v47 + 2) = v3;
                    if ( (SystemArgument2[334] & 2) != 0 )
                    {
                      KeQuerySystemTimePrecise(v53);
                    }
                    else
                    {
                      *v53 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                    }
                    v54 = v70;
                    *(_OWORD *)(v47 + 16) = v69;
                    *(_OWORD *)(v47 + 32) = v54;
                  }
                }
              }
            }
            return (unsigned int)v10;
          }
          v37 = v34 >> 1;
          if ( (unsigned __int8)v37 > 0x80u )
          {
            if ( (unsigned __int8)v37 == 129 )
            {
              goto LABEL_83;
            }
            v41 = (unsigned __int8)v37 - 130;
            if ( (unsigned __int8)v37 == 130 )
            {
              goto LABEL_150;
            }
          }
          else
          {
            if ( (unsigned __int8)v37 == 128 )
            {
              goto LABEL_83;
            }
            if ( (unsigned __int8)v37 <= 0x11u )
            {
              if ( (unsigned __int8)v37 != 17 )
              {
                if ( (unsigned __int8)v37 <= 9u )
                {
                  if ( (unsigned __int8)v37 != 9
                    && (_BYTE)v37
                    && (unsigned __int8)v37 != 1
                    && (unsigned __int8)v37 != 2
                    && (unsigned __int8)v37 != 3 )
                  {
                    v39 = (unsigned __int8)v37 - 5;
                    v38 = (unsigned __int8)v37 == 5;
                    goto LABEL_80;
                  }
                  goto LABEL_83;
                }
                if ( (unsigned __int8)v37 == 10 )
                {
                  goto LABEL_83;
                }
                if ( (unsigned __int8)v37 != 11 )
                {
                  if ( (unsigned __int8)v37 == 12
                    || (unsigned __int8)v37 == 13
                    || (unsigned __int8)v37 == 14
                    || (unsigned __int8)v37 == 15 )
                  {
                    goto LABEL_83;
                  }
                  if ( (unsigned __int8)v37 != 16 )
                  {
                    goto LABEL_158;
                  }
                }
              }
              v10 = -2147483210;
              goto LABEL_84;
            }
            if ( (unsigned __int8)v37 <= 0x1Au )
            {
              if ( (unsigned __int8)v37 != 26 && (unsigned __int8)v37 != 18 && (unsigned __int8)v37 != 19 )
              {
                if ( (unsigned __int8)v37 == 20 )
                {
                  v10 = -1073741800;
                  goto LABEL_84;
                }
                if ( (unsigned __int8)v37 == 21 )
                {
                  goto LABEL_158;
                }
                if ( (unsigned __int8)v37 != 22 )
                {
                  v49 = (unsigned __int8)v37 - 24;
                  v48 = (unsigned __int8)v37 == 24;
                  goto LABEL_108;
                }
              }
              goto LABEL_110;
            }
            switch ( (unsigned __int8)v37 )
            {
              case 0x1Bu:
                v10 = -1073741637;
                goto LABEL_84;
              case 0x1Cu:
                goto LABEL_83;
              case 0x1Eu:
                goto LABEL_150;
            }
            v39 = (unsigned __int8)v37 - 31;
            v38 = (unsigned __int8)v37 == 31;
LABEL_80:
            if ( v38 || (v40 = v39 - 1) == 0 || (v41 = v40 - 1) == 0 )
            {
LABEL_83:
              v10 = -1073741808;
              goto LABEL_84;
            }
          }
LABEL_138:
          v51 = v41 == 1;
LABEL_157:
          if ( !v51 )
          {
            goto LABEL_158;
          }
          goto LABEL_83;
        }
        v50 = v34 >> 1;
        if ( (unsigned __int8)v50 > 0x80u )
        {
          if ( (unsigned __int8)v50 == 129 )
          {
            goto LABEL_83;
          }
          v41 = (unsigned __int8)v50 - 130;
          if ( (unsigned __int8)v50 == 130 )
          {
            v10 = -1073741661;
            goto LABEL_84;
          }
          goto LABEL_138;
        }
        if ( (unsigned __int8)v50 == 128 )
        {
          goto LABEL_83;
        }
        if ( (unsigned __int8)v50 > 0xEu )
        {
          if ( (unsigned __int8)v50 <= 0x16u )
          {
            if ( (unsigned __int8)v50 == 22
              || (unsigned __int8)v50 == 15
              || (unsigned __int8)v50 == 16
              || (unsigned __int8)v50 == 17
              || (unsigned __int8)v50 == 18
              || (unsigned __int8)v50 == 19 )
            {
              goto LABEL_83;
            }
            v36 = (unsigned __int8)v50 - 20;
            if ( (unsigned __int8)v50 != 20 )
            {
              goto LABEL_149;
            }
            goto LABEL_110;
          }
          if ( (unsigned __int8)v50 == 24 )
          {
            goto LABEL_83;
          }
          if ( (unsigned __int8)v50 == 25 || (unsigned __int8)v50 == 26 )
          {
            v10 = -1073741643;
            goto LABEL_84;
          }
          if ( (unsigned __int8)v50 != 27 )
          {
            if ( (unsigned __int8)v50 == 28 )
            {
              goto LABEL_158;
            }
            v51 = (unsigned __int8)v50 == 30;
            goto LABEL_157;
          }
        }
        else
        {
          if ( (unsigned __int8)v50 == 14 )
          {
            goto LABEL_83;
          }
          if ( (unsigned __int8)v50 > 7u )
          {
            if ( (unsigned __int8)v50 != 8 && (unsigned __int8)v50 != 9 && (unsigned __int8)v50 != 10 )
            {
              if ( (unsigned __int8)v50 == 11 )
              {
                goto LABEL_83;
              }
              v41 = (unsigned __int8)v50 - 12;
              if ( (unsigned __int8)v50 == 12 )
              {
                v10 = -1073740758;
                goto LABEL_84;
              }
              goto LABEL_138;
            }
          }
          else if ( (unsigned __int8)v50 != 7 )
          {
            if ( !(_BYTE)v50 )
            {
              v10 = 0;
              goto LABEL_84;
            }
            if ( (unsigned __int8)v50 == 1 || (unsigned __int8)v50 == 2 )
            {
              goto LABEL_83;
            }
            if ( (unsigned __int8)v50 == 3 || (unsigned __int8)v50 == 4 )
            {
              goto LABEL_158;
            }
            v49 = (unsigned __int8)v50 - 5;
            v48 = (unsigned __int8)v50 == 5;
LABEL_108:
            if ( !v48 && v49 != 1 )
            {
              goto LABEL_158;
            }
LABEL_110:
            v10 = -1073741436;
            goto LABEL_84;
          }
        }
        v10 = -1073741248;
        goto LABEL_84;
      }
      v27 = v65;
      v42 = v68;
      v61 = v19;
      if ( v10 >= 0 )
      {
        goto LABEL_86;
      }
      v29 = v71;
      if ( v19 || (v61 = 0, v71) )
      {
        v28 = 1;
        goto LABEL_169;
      }
LABEL_166:
      if ( v32 )
      {
        goto LABEL_182;
      }
LABEL_179:
      v55 = *(void (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD))(a2 + 4192);
      if ( v55 )
      {
        v55(SystemArgument2, *(_QWORD *)(a2 + 4200), 0LL);
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)(**(_QWORD **)(a2 + 4240) + 4256LL), 3u);
      }
      goto LABEL_182;
    }
    if ( (unsigned int)v6 > v67 )
    {
      v19 = 1;
      v10 = -1073741643;
      LOBYTE(v6) = 3;
      v20 = 0;
      goto LABEL_56;
    }
    LODWORD(v6) = v16 + v6;
    v16 = v63;
    MicroSeconds = v63;
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      v71 = 1;
      v10 = -1073741595;
      LOBYTE(v6) = 4;
      v20 = 0;
      v19 = 0;
      goto LABEL_57;
    }
  }
  if ( IsNvmeExtendedCommandCompleted(*(_QWORD *)(a2 + 4240)) )
  {
    v18 = *(_DWORD *)(a2 + 4256) & 0x80;
    v10 = v18 != 0 ? 0xC000042B : 0;
    v19 = v18 != 0;
    v20 = v18 == 0;
    v6 = v18 != 0;
    goto LABEL_56;
  }
  if ( ((*(_DWORD *)(a2 + 4256) & 0x40) != 0 || (*(_DWORD *)(a2 + 4256) & 0x2000) != 0)
    && (*(_DWORD *)(**(_QWORD **)(a2 + 4240) + 4256LL) & 0x4000) != 0 )
  {
    v21 = *(unsigned int **)(a2 + 4240);
    v62 = v17;
    v22 = v21[16];
    if ( *(_QWORD *)v21 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)v21 + 4184LL);
      if ( v23 )
      {
        *(_BYTE *)(*(_QWORD *)(v23 + 184) + 3LL) |= v17;
      }
    }
    v24 = v17 & *(_DWORD *)(*(_QWORD *)v21 + 4256LL);
    StorPushRequestToDeviceQueue(*((_QWORD *)SystemArgument2 + 128), v22, (_IRP *)v21);
    _InterlockedOr(v60, 0);
    if ( !_InterlockedCompareExchange(
            *(volatile signed __int32 **)(*((_QWORD *)SystemArgument2 + 128) + 8 * v22 + 64),
            1,
            0) )
    {
      _InterlockedAdd(SystemArgument2 + 239, 1u);
    }
    if ( !(_BYTE)v24 )
    {
      _InterlockedAdd(SystemArgument2 + 240, 1u);
    }
  }
  v25 = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 56));
  v26 = MicroSeconds;
  while ( 1 )
  {
    while ( 1 )
    {
      StorDelayExecution(v26);
      if ( !**((_DWORD **)SystemArgument2 + 161) )
      {
        break;
      }
      if ( StorCheckDpcWatchdogTimerExpire(0x14u, 0xAu) )
      {
        LOBYTE(v6) = 5;
LABEL_41:
        v27 = v65;
        v28 = 1;
        v29 = 1;
        v10 = -1073741595;
        goto LABEL_169;
      }
    }
    _InterlockedOr(v60, 0);
    if ( (*((_QWORD *)SystemArgument2 + 121) & 1) == 0 )
    {
      v32 = v62;
      v10 = -1073741436;
      LOBYTE(v6) = 0;
      v29 = 0;
      goto LABEL_166;
    }
    if ( a3 )
    {
      v30 = v65;
      if ( IsRequestPendingCompletion((__int64)SystemArgument2, v65, &v64) )
      {
        ProcessNVMeCompletionQueues(SystemArgument2, v30, a3, v64);
      }
    }
    if ( IsNvmeExtendedCommandCompleted(*(_QWORD *)(a2 + 4240)) )
    {
      v31 = *(_DWORD *)(a2 + 4256) & 0x80;
      v10 = v31 != 0 ? 0xC000042B : 0;
      v19 = v31 != 0;
      v61 = v31 != 0;
      v20 = v31 == 0;
      LODWORD(v6) = v31 != 0 ? 6 : 0;
      goto LABEL_58;
    }
    if ( v25 > v67 )
    {
      break;
    }
    v25 += v26;
    v26 = v63;
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      LOBYTE(v6) = 8;
      goto LABEL_41;
    }
  }
  v27 = v65;
  v10 = -1073741643;
  v61 = v28;
  LOBYTE(v6) = 7;
  v29 = 0;
LABEL_169:
  v52 = *((_QWORD *)SystemArgument2 + 161);
  if ( v27 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v52 + 56), v28);
  }
  else
  {
    _InterlockedAdd((volatile signed __int32 *)(v52 + 52), v28);
  }
LABEL_182:
  if ( (*(_DWORD *)(a2 + 4256) & 0x800) == 0
    && **(_BYTE **)(*((_QWORD *)SystemArgument2 + 16) + 160LL) == 1
    && !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 4268), 1, 0) )
  {
    v56 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)SystemArgument2 + 16) + 160LL) + 24LL);
    if ( v56 )
    {
      ++*(_QWORD *)(v56 + 56);
    }
    v57 = *((_QWORD *)SystemArgument2 + 16);
    v58 = *(_QWORD *)(v57 + 160);
    if ( *(_BYTE *)v58 == 1
      && _InterlockedExchangeAdd(
           *(volatile signed __int32 **)(*(_QWORD *)(v58 + 16) + 8LL * *(unsigned int *)(*(_QWORD *)(a2 + 4240) + 64LL)),
           0xFFFFFFFF) == 1 )
    {
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v57 + 160) + 8LL), 0, 2u);
    }
  }
LABEL_191:
  if ( v61 || v29 )
  {
    v59 = L"Timeout";
  }
  else
  {
    LOWORD(v6) = *(_WORD *)(a2 + 4260);
    v59 = L"Command status";
  }
  StorEtwNvmeControllerEvent(
    (__int64)SystemArgument2,
    1,
    3,
    (__int64)L"NVMe command failed (polling)",
    L"CDW0",
    *(_DWORD *)(a2 + 4096),
    L"NSID",
    *(_DWORD *)(a2 + 4100),
    L"CDW10|CDW11",
    *(_QWORD *)(a2 + 4136),
    L"CDW12|CDW13",
    *(_QWORD *)(a2 + 4144),
    L"CDW14|CDW15",
    *(_QWORD *)(a2 + 4152),
    v59,
    v6,
    L"Controller state",
    *((_QWORD *)SystemArgument2 + 121),
    L"NTStatus",
    v10);
  return (unsigned int)v10;
}
