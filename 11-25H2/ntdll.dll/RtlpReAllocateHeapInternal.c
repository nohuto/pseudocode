/*
 * XREFs of RtlpReAllocateHeapInternal
 * Callers:
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeap
 * Callees:
 *     __security_check_cookie
 *     RtlDebugReAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpCallInterceptRoutine
 *     RtlpHpReAllocateHeap
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpSetupExtendedBlock
 *     RtlpValidateLFHBlock
 *     RtlRaiseException
 *     RtlSizeHeap
 */

char *__fastcall RtlpReAllocateHeapInternal(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r15
  SIZE_T v5; // r12
  char *v6; // rdi
  __int16 v7; // r14
  int v9; // r13d
  int v10; // r14d
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  NTSTATUS v14; // edi
  char v15; // dl
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  char v18; // dl
  unsigned __int64 v19; // rdx
  char v20; // r8
  __int64 v21; // rax
  int v22; // ecx
  unsigned __int64 v23; // rdx
  char v24; // r8
  char v25; // r8
  char *v26; // rsi
  BOOL v27; // eax
  void *v28; // rcx
  __int64 v29; // r9
  struct _TEB *v30; // rbx
  struct _TEB *v32; // rbx
  int v33; // ecx
  unsigned __int64 Heap; // rax
  unsigned __int64 v35; // rsi
  int v36; // ecx
  unsigned int v37; // edx
  int v38; // r8d
  int v39; // ecx
  int v40; // edx
  int v41; // eax
  __int64 v42; // rax
  NTSTATUS v43; // r14d
  struct _TEB *v44; // rdi
  int v45; // edx
  __int16 v46; // cx
  __int64 v47; // r9
  unsigned __int64 v48; // rax
  unsigned __int16 v49; // [rsp+30h] [rbp-D0h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+90h] [rbp-70h] BYREF

  v4 = 0LL;
  v49 = 0;
  *(&ExceptionRecord.NumberParameters + 1) = 0;
  v5 = a4;
  v6 = (char *)a3;
  v7 = a2;
  v9 = 0;
  memset(&ExceptionRecord.ExceptionInformation[1], 0, 112);
  if ( a3 )
  {
    if ( *(_DWORD *)(a1 + 16) == -571548178 )
    {
      if ( a2 )
      {
        if ( a2 == 8 )
        {
          v9 = 2;
        }
        else
        {
          v36 = (a2 >> 2) & 2;
          v37 = v36 | 0x80000000;
          if ( (v7 & 4) == 0 )
          {
            v37 = v36;
          }
          v38 = v37 | 0x100;
          if ( (v7 & 0x100) == 0 )
          {
            v38 = v37;
          }
          v39 = v38 | v7 & 0xE00;
          if ( (v7 & 0xE00) == 0 )
          {
            v39 = v38;
          }
          v9 = v39 | 0x10000000;
          if ( (v7 & 0x10) == 0 )
          {
            v9 = v39;
          }
        }
      }
      Heap = RtlpHpReAllocateHeap(a1, v9, (unsigned __int64)v6, a4);
      v35 = Heap;
      if ( ((Heap + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        v43 = STATUS_NO_MEMORY;
        v35 = 0LL;
        if ( Heap )
        {
          v43 = STATUS_ACCESS_VIOLATION;
        }
        v44 = NtCurrentTeb();
        v44->LastStatusValue = v43;
        v44->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v43);
        if ( v9 < 0 || *(int *)(a1 + 20) < 0 )
        {
          ExceptionRecord.ExceptionCode = v43;
          ExceptionRecord.ExceptionAddress = RtlRaiseException;
          ExceptionRecord.ExceptionRecord = 0LL;
          ExceptionRecord.NumberParameters = 1;
          ExceptionRecord.ExceptionFlags = 0;
          ExceptionRecord.ExceptionInformation[0] = v5;
          RtlRaiseException(&ExceptionRecord);
        }
      }
      return (char *)v35;
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 116) | a2;
      if ( (*(_DWORD *)(a1 + 116) & 0x1000000) == 0 )
      {
        if ( (*(_BYTE *)(a1 + 120) & 1) == 0 )
        {
          if ( (a3 & 0xF) != 0 )
          {
            v33 = 9;
          }
          else
          {
            v11 = a3 - 16;
            _m_prefetchw((const void *)(a3 - 16));
            if ( *(_BYTE *)(a3 - 16 + 15) == 5 )
            {
              v11 -= 16LL * *(unsigned __int8 *)(v11 + 14);
            }
            if ( (*(_BYTE *)(v11 + 15) & 0x3F) != 0 )
            {
LABEL_9:
              if ( !v11 )
              {
                v14 = STATUS_ACCESS_VIOLATION;
                goto LABEL_45;
              }
              if ( *(v6 - 1) != 5 )
              {
LABEL_41:
                v26 = RtlpReAllocateHeap(a1, v10 | 2u, v6, v5);
                v27 = RtlpHpStackLoggingEnabled(a1);
                if ( v26 )
                {
                  if ( v27 && (v10 & 0x10000000) == 0 )
                  {
                    RtlpHpStackTraceRemoveStack((__int64)v28, (__int64)v6);
                    RtlpHpStackTraceAddStack(a1, (__int64)v26);
                  }
                  v4 = (unsigned __int64)v26;
                  if ( v9 )
                  {
                    v4 = RtlpSetupExtendedBlock(a1, v10, (__int64)v26, v29, v49, v9);
                    RtlpCallInterceptRoutine(v9, (HANDLE)a1, v4, 6, (__int64)v26);
                  }
                  return (char *)v4;
                }
                v5 -= v49;
                if ( v9 )
                {
                  RtlSizeHeap(v28, 0, v6);
                  v48 = RtlpSetupExtendedBlock(a1, v10, (__int64)v6, v47, v49, v9);
                  RtlpCallInterceptRoutine(v9, (HANDLE)a1, v48, 6, (__int64)v6);
                }
                goto LABEL_44;
              }
              if ( *(char *)(v11 + 15) >= 0 )
              {
                if ( !*(_DWORD *)(a1 + 124) )
                {
                  goto LABEL_13;
                }
                v40 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v11 + 8);
                if ( HIBYTE(v40) == ((unsigned __int8)v40 ^ (unsigned __int8)(((unsigned __int16)(*(_WORD *)(a1 + 136) ^ *(_WORD *)(v11 + 8)) >> 8) ^ BYTE2(v40))) )
                {
                  goto LABEL_13;
                }
              }
              else if ( RtlpValidateLFHBlock(a1, v11) )
              {
LABEL_13:
                if ( *(char *)(v11 + 15) >= 0 )
                {
                  if ( *(_DWORD *)(a1 + 124) )
                  {
                    LODWORD(v12) = *(_DWORD *)(v11 + 8);
                    if ( ((unsigned int)v12 & *(_DWORD *)(a1 + 124)) != 0 )
                    {
                      LODWORD(v12) = *(_DWORD *)(a1 + 136) ^ v12;
                    }
                  }
                  else
                  {
                    LOWORD(v12) = *(_WORD *)(v11 + 8);
                  }
                }
                else
                {
                  if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v11 + 8) ^ (v11 >> 4)) )
                  {
                    v12 = 0LL;
                  }
                  else
                  {
                    v12 = *(_QWORD *)(v11
                                    - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v11 + 8) ^ (unsigned int)(v11 >> 4)) >> 12));
                  }
                  LOWORD(v12) = *(_WORD *)(v12 + 36);
                }
                if ( *(_BYTE *)(v11 + 15) == 4 )
                {
                  if ( *(_DWORD *)(a1 + 124) )
                  {
                    v41 = *(_DWORD *)(v11 + 8);
                    if ( (v41 & *(_DWORD *)(a1 + 124)) != 0 )
                    {
                      v41 ^= *(_DWORD *)(a1 + 136);
                    }
                  }
                  else
                  {
                    LOWORD(v41) = *(_WORD *)(v11 + 8);
                  }
                  v13 = (unsigned __int16)v12 + *(_QWORD *)(v11 - 16) - (unsigned __int16)v41;
                }
                else
                {
                  v13 = 16LL * (unsigned __int16)v12;
                }
                if ( v13 + v11 < (unsigned __int64)v6 )
                {
                  goto LABEL_20;
                }
                v9 = *((_DWORD *)v6 - 2);
                if ( (v10 & 0x3C000102) != 0 )
                {
                  goto LABEL_41;
                }
                v15 = *(v6 - 1);
                if ( v15 == 5 )
                {
                  v16 = 16 * (unsigned __int8)*(v6 - 2);
                }
                else if ( (v15 & 0x40) != 0 )
                {
                  v16 = 16 * (v15 & 0x3F);
                }
                else
                {
                  v16 = 0;
                }
                v49 = v16;
                if ( v5 + v16 < v5 )
                {
LABEL_44:
                  v14 = STATUS_NO_MEMORY;
                  goto LABEL_45;
                }
                v5 += v16;
                if ( v15 == 5 )
                {
                  v17 = (__int64)&v6[-16 * (unsigned __int8)*(v6 - 2)];
                }
                else
                {
                  v17 = 0LL;
                }
                if ( (int)RtlpCallInterceptRoutine(v9, (HANDLE)a1, (unsigned __int64)v6, 5, v17) >= 0 )
                {
                  v18 = *(_BYTE *)(v11 + 15);
                  if ( v18 == 4 )
                  {
                    if ( ((*(_BYTE *)(a1 + 116) | (unsigned __int8)v10) & 1) == 0 )
                    {
                      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
                    }
                    if ( *(_DWORD *)(a1 + 124) )
                    {
                      v45 = *(_DWORD *)(v11 + 8) ^ *(_DWORD *)(a1 + 136);
                      *(_DWORD *)(v11 + 8) = v45;
                      if ( HIBYTE(v45) != ((unsigned __int8)v45 ^ (unsigned __int8)(BYTE1(v45) ^ BYTE2(v45))) )
                      {
                        RtlpAnalyzeHeapFailure(a1, v11);
                      }
                    }
                    v46 = *(_WORD *)(v11 + 8) - v49;
                    *(_WORD *)(v11 + 8) = v46;
                    if ( *(_DWORD *)(a1 + 124) )
                    {
                      *(_BYTE *)(v11 + 11) = v46 ^ *(_BYTE *)(v11 + 10) ^ HIBYTE(v46);
                      *(_DWORD *)(v11 + 8) ^= *(_DWORD *)(a1 + 136);
                    }
                    if ( ((*(_BYTE *)(a1 + 116) | (unsigned __int8)v10) & 1) == 0 )
                    {
                      RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
                    }
                    goto LABEL_40;
                  }
                  if ( v18 == 5 )
                  {
                    v19 = *(unsigned __int16 *)(v11 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
                  }
                  else if ( (v18 & 0x40) != 0 )
                  {
                    v19 = *(unsigned __int16 *)(v11 + 16LL * (*(_BYTE *)(v11 + 15) & 0x3F) + 12);
                  }
                  else if ( (v18 & 0x3F) == 0x3F )
                  {
                    if ( v18 >= 0 )
                    {
                      if ( *(_DWORD *)(a1 + 124) )
                      {
                        LODWORD(v42) = *(_DWORD *)(v11 + 8);
                        if ( ((unsigned int)v42 & *(_DWORD *)(a1 + 124)) != 0 )
                        {
                          v19 = *(_QWORD *)(v11 + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 136) ^ v42));
                          goto LABEL_33;
                        }
                      }
                      else
                      {
                        LOWORD(v42) = *(_WORD *)(v11 + 8);
                      }
                    }
                    else
                    {
                      if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v11 + 8) ^ (v11 >> 4)) )
                      {
                        v42 = 0LL;
                      }
                      else
                      {
                        v42 = *(_QWORD *)(v11
                                        - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v11 + 8) ^ (unsigned int)(v11 >> 4)) >> 12));
                      }
                      LOWORD(v42) = *(_WORD *)(v42 + 36);
                    }
                    v19 = *(_QWORD *)(v11 + 16LL * (unsigned __int16)v42);
                  }
                  else
                  {
                    v19 = *(_BYTE *)(v11 + 15) & 0x3F;
                  }
LABEL_33:
                  v20 = *(_BYTE *)(v11 + 15);
                  if ( v20 >= 0 )
                  {
                    if ( *(_DWORD *)(a1 + 124) )
                    {
                      v22 = *(_DWORD *)(v11 + 8);
                      if ( (v22 & *(_DWORD *)(a1 + 124)) != 0 )
                      {
                        v22 ^= *(_DWORD *)(a1 + 136);
                      }
                    }
                    else
                    {
                      LOWORD(v22) = *(_WORD *)(v11 + 8);
                    }
                  }
                  else
                  {
                    if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v11 + 8) ^ (v11 >> 4)) )
                    {
                      v21 = 0LL;
                    }
                    else
                    {
                      v21 = *(_QWORD *)(v11
                                      - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v11 + 8) ^ (unsigned int)(v11 >> 4)) >> 12));
                    }
                    LOWORD(v22) = *(_WORD *)(v21 + 36);
                  }
                  v23 = v19 - v49;
                  v24 = v20 >> 7;
                  if ( v23 >= 0x3F )
                  {
                    v25 = (v24 & 0x80) + 63;
                    *(_QWORD *)(v11 + 16LL * (unsigned __int16)v22) = v23;
                  }
                  else
                  {
                    v25 = v23 | v24 & 0x80;
                  }
                  *(_BYTE *)(v11 + 15) = v25;
LABEL_40:
                  v6 = (char *)(v11 + 16);
                  goto LABEL_41;
                }
                v14 = STATUS_ACCESS_VIOLATION;
LABEL_45:
                v30 = NtCurrentTeb();
                v30->LastStatusValue = v14;
                v30->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v14);
                if ( (v10 & 4) != 0 )
                {
                  ExceptionRecord.ExceptionCode = v14;
                  ExceptionRecord.ExceptionAddress = RtlRaiseException;
                  ExceptionRecord.ExceptionRecord = 0LL;
                  ExceptionRecord.NumberParameters = 1;
                  ExceptionRecord.ExceptionFlags = 0;
                  ExceptionRecord.ExceptionInformation[0] = v5;
                  RtlRaiseException(&ExceptionRecord);
                }
                return (char *)v4;
              }
LABEL_20:
              RtlpLogHeapFailure(3, a1, v11, (__int64)v6, 0LL, 0LL);
              v14 = STATUS_INVALID_PARAMETER;
              goto LABEL_45;
            }
            a3 = v11;
            v33 = 8;
          }
          RtlpLogHeapFailure(v33, a1, a3, 0LL, 0LL, 0LL);
          v11 = 0LL;
          goto LABEL_9;
        }
        v11 = (unsigned __int64)RtlpProbeUserBufferSafe(a1, a3);
        goto LABEL_9;
      }
      return RtlDebugReAllocateHeap(a1, v10, (char *)a3, a4);
    }
  }
  else
  {
    v32 = NtCurrentTeb();
    v32->LastStatusValue = 0;
    v32->LastErrorValue = RtlNtStatusToDosErrorNoTeb(0);
    return 0LL;
  }
}
