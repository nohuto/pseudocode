/*
 * XREFs of PfSetSuperfetchInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     EtwTiLogSyscallUsage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     MmSetMinimumAgeRate
 *     MmSetTrimWhileAgingState
 *     ObCloseHandle
 *     PfGenerateTrace
 *     PfpDeprioritizeOldPagesInWs
 *     PfpLogEventRequest
 *     PfpPartitionAccessTraceLockAcquire
 *     PfpPartitionAccessTraceLockRelease
 *     PfpPartitionDereferenceParent
 *     PfpPartitionFindByHandle
 *     PfpPartitionFindOrCreate
 *     PfpPartitionRundownProtectionAcquire
 *     PfpPartitionRundownProtectionRelease
 *     PfpPfnPrioRequest
 *     PfpPrefetchRequest
 *     PfpProcessScenarioPhase
 *     PfpRpControlRequest
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxServiceThreadSet
 *     PfpSetParameter
 *     PfTCleanup
 *     PfTInitialize
 *     PfTSetTraceWorkerPriority
 *     PfTStart
 *     PsReferencePartitionByHandle
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PfSetSuperfetchInformation(__int64 a1, __int128 *a2, int a3, KPROCESSOR_MODE a4)
{
  __int64 v7; // r8
  int v8; // ebx
  int v9; // edi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edx
  int v13; // ecx
  void *v14; // r12
  unsigned int v15; // r13d
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  void *v19; // rdx
  unsigned __int64 v20; // r12
  __m128i v21; // xmm6
  __int64 v22; // r13
  int v23; // ebx
  __int64 v24; // r13
  __int64 v25; // r13
  __int32 v26; // eax
  __int64 v27; // r15
  int v29[2]; // [rsp+30h] [rbp-148h] BYREF
  __int128 v30; // [rsp+38h] [rbp-140h] BYREF
  __int128 v31; // [rsp+48h] [rbp-130h]
  int v32; // [rsp+58h] [rbp-120h]
  __int64 v33; // [rsp+60h] [rbp-118h] BYREF
  __int128 v34; // [rsp+68h] [rbp-110h] BYREF
  void *Src; // [rsp+78h] [rbp-100h]
  int v36; // [rsp+80h] [rbp-F8h]
  int v37; // [rsp+84h] [rbp-F4h]
  __int64 v38; // [rsp+88h] [rbp-F0h]
  HANDLE Handle; // [rsp+90h] [rbp-E8h] BYREF
  PVOID P; // [rsp+98h] [rbp-E0h]
  unsigned int v41; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v42; // [rsp+A8h] [rbp-D0h]
  __int128 v43; // [rsp+B8h] [rbp-C0h]
  __int128 v44; // [rsp+C8h] [rbp-B0h]
  __int128 v45; // [rsp+D8h] [rbp-A0h]
  int v46; // [rsp+E8h] [rbp-90h]
  unsigned __int64 v47; // [rsp+F0h] [rbp-88h]
  __int64 v48; // [rsp+F8h] [rbp-80h]
  __m128i v49; // [rsp+100h] [rbp-78h]
  __int128 v50; // [rsp+110h] [rbp-68h]
  __int128 v51; // [rsp+120h] [rbp-58h] BYREF
  __int128 v52; // [rsp+130h] [rbp-48h]
  int v53; // [rsp+180h] [rbp+8h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+198h] [rbp+20h]

  PreviousMode = a4;
  v51 = 0LL;
  v52 = 0LL;
  v47 = 0LL;
  v43 = 0LL;
  v53 = 0;
  DWORD2(v42) = 0;
  *(_QWORD *)&v42 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v41 = 0;
  v48 = 0LL;
  v33 = 0LL;
  v32 = 0;
  *(_QWORD *)v29 = 0LL;
  v38 = 0LL;
  P = 0LL;
  Handle = 0LL;
  v34 = 0LL;
  Src = 0LL;
  if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
  {
    v8 = -1073741790;
    goto LABEL_136;
  }
  if ( a3 != 32 )
  {
    v8 = -1073741820;
    goto LABEL_136;
  }
  v30 = 0LL;
  v31 = 0LL;
  v30 = *a2;
  v31 = a2[1];
  if ( (_QWORD)v30 != 0x6B7568430000002DLL )
  {
    goto LABEL_135;
  }
  v9 = DWORD2(v30);
  if ( SDWORD2(v30) > 14 )
  {
    switch ( DWORD2(v30) )
    {
      case 0xF:
        if ( DWORD2(v31) != 4 )
        {
          goto LABEL_16;
        }
        if ( a4 && (v31 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v46 = *(_DWORD *)v31;
        v53 = v46 + dword_140E6723C;
        v8 = PfpSetParameter(KeyHandle, L"BaseTime", v7, &v53, 4u);
        if ( v8 >= 0 )
        {
          dword_140E6723C = v53;
        }
        goto LABEL_136;
      case 0x12:
        if ( DWORD2(v31) != 32 )
        {
          goto LABEL_16;
        }
        if ( a4 && (v31 & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v20 = v31;
        v49 = *(__m128i *)v31;
        v21 = v49;
        v50 = *(_OWORD *)(v31 + 16);
        if ( v49.m128i_i32[0] == 3 && v49.m128i_i32[1] < 2u )
        {
          v36 = _mm_cvtsi128_si32(_mm_srli_si128(v49, 8));
          if ( (v36 & 0xFFFFFFFC) == 0 )
          {
            if ( v49.m128i_i32[1] || !*((_QWORD *)&v50 + 1) )
            {
              LOBYTE(v7) = a4;
              v8 = PsReferencePartitionByHandle(v50, 2031619LL, v7, 'tPfP', &v33);
              if ( v8 >= 0 )
              {
                v8 = PfpPartitionFindOrCreate((PEX_RUNDOWN_REF_CACHE_AWARE **)v29, (__int64)&PfGlobals, v33);
                if ( v8 >= 0 )
                {
                  v32 = 1;
                  v22 = *(_QWORD *)v29;
                  PfpPartitionAccessTraceLockAcquire(*(__int64 *)v29);
                  v37 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
                  if ( v37 )
                  {
                    v24 = *(_QWORD *)v29;
                    v23 = ~v36 & *(_DWORD *)(*(_QWORD *)v29 + 72LL);
                    PfTCleanup(*(__int64 *)v29, 0);
                    PfTInitialize(v24, 1);
                  }
                  else
                  {
                    v23 = v36 & ~*(_DWORD *)(v22 + 72);
                  }
                  v25 = *(_QWORD *)v29;
                  v8 = PfTStart(*(__int64 *)v29, v23, a4, &Handle);
                  if ( v8 >= 0 )
                  {
                    PfpPartitionAccessTraceLockRelease(v25);
                    v32 = 0;
                    v26 = v37;
                    if ( !v37 )
                    {
                      v38 = v25;
                      PfpPartitionRundownProtectionAcquire(v25);
                      *((_QWORD *)&v50 + 1) = Handle;
                      if ( a4 )
                      {
                        if ( (v20 & 7) != 0 )
                        {
                          ExRaiseDatatypeMisalignment();
                        }
                        if ( v20 >= 0x7FFFFFFF0000LL )
                        {
                          v20 = 0x7FFFFFFF0000LL;
                        }
                        *(_BYTE *)v20 = *(_BYTE *)v20;
                        *(_BYTE *)(v20 + 31) = *(_BYTE *)(v20 + 31);
                        v20 = v31;
                        v26 = v49.m128i_i32[1];
                        v21 = v49;
                      }
                      else
                      {
                        v26 = v37;
                      }
                      *(__m128i *)v20 = v21;
                      *(_OWORD *)(v20 + 16) = v50;
                    }
                    PfpScenCtxServiceThreadSet(qword_140E67240, v26 == 0);
                    if ( v38 )
                    {
                      PfpPartitionRundownProtectionRelease(v38);
                    }
                    v38 = 0LL;
                    Handle = 0LL;
                  }
                }
              }
            }
            else
            {
              v8 = -1073741776;
            }
            goto LABEL_136;
          }
        }
        break;
      case 0x13:
        if ( DWORD2(v31) != 32 )
        {
          goto LABEL_16;
        }
        v8 = 0;
        if ( a4 && (v31 & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v44 = *(_OWORD *)v31;
        v45 = *(_OWORD *)(v31 + 16);
        if ( (_DWORD)v44 == 3 && SDWORD1(v44) < 6 && BYTE8(v44) <= 7u && BYTE9(v44) <= 7u && !WORD5(v44) )
        {
          if ( DWORD1(v44) == 5 )
          {
            if ( !(_QWORD)v45 )
            {
              break;
            }
            v19 = (void *)*((_QWORD *)&v45 + 1);
            if ( (unsigned __int64)v45 <= *((_QWORD *)&v45 + 1) )
            {
              break;
            }
          }
          else
          {
            if ( (_QWORD)v45 )
            {
              break;
            }
            v19 = (void *)*((_QWORD *)&v45 + 1);
            if ( *((_QWORD *)&v45 + 1) )
            {
              break;
            }
          }
          LODWORD(v34) = DWORD1(v44);
          DWORD1(v34) = WORD4(v44);
          *((_QWORD *)&v34 + 1) = v45;
          Src = v19;
          MmSetTrimWhileAgingState((__int64)&v34);
          goto LABEL_136;
        }
        break;
      case 0x16:
        goto LABEL_86;
      case 0x19:
        if ( DWORD2(v31) != 8 )
        {
          goto LABEL_16;
        }
        v8 = 0;
        if ( a4 && (v31 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v48 = *(_QWORD *)v31;
        if ( (_DWORD)v48 != 1 )
        {
LABEL_70:
          v8 = -1073741811;
          goto LABEL_136;
        }
        MmSetMinimumAgeRate(HIDWORD(v48));
        goto LABEL_136;
      case 0x1A:
        v11 = PfpDeprioritizeOldPagesInWs((__int64)&v30, a4);
        goto LABEL_34;
      case 0x1D:
        goto LABEL_86;
      default:
LABEL_79:
        v8 = -1073741821;
        goto LABEL_136;
    }
LABEL_135:
    v8 = -1073741811;
    goto LABEL_136;
  }
  if ( DWORD2(v30) == 14 )
  {
    v11 = PfpRpControlRequest((__int64)&v30, a4);
    goto LABEL_34;
  }
  if ( DWORD2(v30) == 3 )
  {
    if ( DWORD2(v31) != 24 )
    {
      goto LABEL_16;
    }
    if ( a4 && (v31 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v34 = *(_OWORD *)v31;
    Src = *(void **)(v31 + 16);
    if ( (_DWORD)v34 == 1 )
    {
      v14 = Src;
      if ( Src )
      {
        v15 = DWORD1(v34) >> 7;
        if ( DWORD1(v34) >> 7 )
        {
          switch ( BYTE4(v34) & 0x1F )
          {
            case 2:
            case 3:
              v16 = 36;
              break;
            case 5:
              v16 = 12;
              break;
            case 27:
              v16 = 16;
              break;
            default:
              v8 = -1073741637;
              goto LABEL_136;
          }
          if ( v15 >= v16 && v15 < 0xFF0 )
          {
            v8 = PfpPartitionFindByHandle((__int64 *)v29, &v33, *((__int64 *)&v34 + 1), a4);
            if ( v8 < 0 )
            {
              goto LABEL_136;
            }
            P = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'DEfP');
            if ( !P )
            {
              v8 = -1073741670;
              goto LABEL_136;
            }
            if ( a4 )
            {
              if ( ((unsigned __int8)v14 & 1) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              v17 = (unsigned __int64)v14 + ((unsigned __int64)DWORD1(v34) >> 7);
              if ( v17 > 0x7FFFFFFF0000LL || v17 < (unsigned __int64)v14 )
              {
                v14 = Src;
              }
            }
            memmove(P, v14, (unsigned __int64)DWORD1(v34) >> 7);
            Src = P;
            v10 = PfpLogEventRequest(*(__int64 *)v29, (__int64)&v34, v18);
            goto LABEL_69;
          }
        }
      }
      goto LABEL_70;
    }
    goto LABEL_47;
  }
  if ( DWORD2(v30) != 4 )
  {
    if ( DWORD2(v30) == 5 )
    {
      v8 = PfpPrefetchRequest((__int64)&v30, a4);
      v12 = 17;
      v13 = v8;
LABEL_36:
      EtwTiLogSyscallUsage(v13, v12);
      goto LABEL_136;
    }
    if ( DWORD2(v30) != 7 )
    {
      if ( DWORD2(v30) != 10 )
      {
        if ( DWORD2(v30) != 11 )
        {
          if ( DWORD2(v30) == 13 )
          {
            if ( DWORD2(v31) != 8 )
            {
LABEL_16:
              v8 = -1073741306;
              goto LABEL_136;
            }
            if ( a4 && (v31 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v47 = *(_QWORD *)v31;
            if ( (_WORD)v47 == 1 && (unsigned int)(HIDWORD(v47) - 1) <= 4 )
            {
              v10 = PfpScenCtxPrefetchStateSet(
                      (ULONG_PTR)qword_140E67240,
                      SHIDWORD(v47),
                      ((unsigned int)(v47 >> 16) & 1) + 1,
                      0);
LABEL_69:
              v8 = v10;
              goto LABEL_136;
            }
            goto LABEL_70;
          }
          goto LABEL_79;
        }
        if ( DWORD2(v31) != 16 )
        {
          goto LABEL_16;
        }
        if ( a4 && (v31 & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v43 = *(_OWORD *)v31;
        if ( (_DWORD)v43 == 1 )
        {
          v8 = PfpPartitionFindByHandle((__int64 *)v29, &v33, *((__int64 *)&v43 + 1), a4);
          if ( v8 >= 0 )
          {
            v8 = 0;
            if ( (int)PfTSetTraceWorkerPriority(*(__int64 *)v29, DWORD1(v43)) > 31 )
            {
              v8 = -1073741431;
            }
          }
          goto LABEL_136;
        }
LABEL_47:
        v8 = -1073741735;
        goto LABEL_136;
      }
      if ( DWORD2(v31) != 32 )
      {
        goto LABEL_16;
      }
      if ( a4 && (v31 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v51 = *(_OWORD *)v31;
      v52 = *(_OWORD *)(v31 + 16);
      v11 = PfpProcessScenarioPhase((__int64)&v51, a4);
LABEL_34:
      v8 = v11;
      goto LABEL_136;
    }
LABEL_86:
    v8 = PfpPfnPrioRequest((__int64)&v30, a4, &v41);
    v12 = 22;
    if ( v9 != 7 )
    {
      v12 = (v9 != 22) + 23;
    }
    v13 = v8;
    goto LABEL_36;
  }
  if ( DWORD2(v31) != 16 )
  {
    goto LABEL_16;
  }
  if ( a4 && (v31 & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v42 = *(_OWORD *)v31;
  if ( (_DWORD)v42 != 1 )
  {
    goto LABEL_47;
  }
  v8 = PfpPartitionFindByHandle((__int64 *)v29, &v33, *((__int64 *)&v42 + 1), a4);
  if ( v8 >= 0 )
  {
    PfGenerateTrace(*(__int64 *)v29, 0);
    v8 = 0;
  }
LABEL_136:
  if ( v32 )
  {
    PfpPartitionAccessTraceLockRelease(*(__int64 *)v29);
  }
  v27 = v38;
  if ( v38 )
  {
    PfpPartitionAccessTraceLockAcquire(v38);
    PfTCleanup(v27, 0);
    PfTInitialize(v27, 1);
    PfpPartitionAccessTraceLockRelease(v27);
    PfpPartitionRundownProtectionRelease(v27);
  }
  if ( *(_QWORD *)v29 )
  {
    PfpPartitionRundownProtectionRelease(*(__int64 *)v29);
  }
  if ( v33 )
  {
    PfpPartitionDereferenceParent(v33);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, a4);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v8;
}
