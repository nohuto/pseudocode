/*
 * XREFs of RtlpAllocateNTHeapInternal
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     DbgPrint
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpAllocateHeap
 *     RtlpAllocateHeapRaiseException
 *     RtlpAnalyzeHeapFailure
 *     RtlpCallInterceptRoutine
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpLogHeapAllocateEvent
 *     RtlpLowFragHeapAllocFromContext
 */

__int64 __fastcall RtlpAllocateNTHeapInternal(__int64 HeapHandle, unsigned __int64 a2, int a3)
{
  int v3; // eax
  int v5; // r14d
  unsigned __int64 v6; // rdi
  unsigned int v7; // r15d
  unsigned __int64 v8; // r12
  int v9; // r13d
  __int64 v10; // r12
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbp
  struct _TEB *v15; // rsi
  unsigned int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // edx
  int v21; // eax
  int v22; // ecx
  _DWORD *SharedData; // rcx
  _BYTE *v24; // rcx
  __int64 v25; // rcx
  unsigned __int16 v27; // dx
  unsigned __int64 v28; // r9
  char v29; // cl
  __int16 v30; // r8
  _WORD *v31; // rsi
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  __int64 *i; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r8
  __int64 v37; // rsi
  __int64 v38; // rcx
  __int64 **v39; // rax
  __int64 v40; // rax
  __int16 v41; // dx
  int v42; // r8d
  __int16 v43; // dx
  __int16 v44; // cx
  __int16 v45; // r8
  _BYTE *v46; // rdx
  char v47; // r8
  __int64 v48; // rcx
  __int64 v49; // [rsp+30h] [rbp-58h]
  __int64 v50; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v51; // [rsp+98h] [rbp+10h] BYREF
  char v52; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v53; // [rsp+A8h] [rbp+20h]

  v3 = *(_DWORD *)(HeapHandle + 116);
  v5 = v3 | a3;
  v6 = a2;
  v7 = 0;
  LODWORD(v50) = 0;
  v8 = 0LL;
  v51 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    LODWORD(v50) = 5;
    v14 = 0LL;
    goto LABEL_10;
  }
  v9 = *(_DWORD *)(HeapHandle + 144);
  if ( v9 )
  {
    if ( (v5 & 0x3C000102) != 0 || (v3 & 0x1000000) != 0 )
    {
      v9 = 0;
    }
    else
    {
      if ( (int)RtlpCallInterceptRoutine(v9, (HANDLE)HeapHandle, 0LL, 1, (__int64)&v51) < 0 )
      {
LABEL_63:
        v14 = 0LL;
        goto LABEL_10;
      }
      v33 = (v51 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      v6 += v33 + 16;
      v51 = v33 + 16;
    }
  }
  v10 = 1LL;
  if ( v6 )
  {
    v10 = v6;
  }
  v8 = (v10 + 23) & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = v8 >> 4;
  if ( (v5 & 0x7D810F61) != 0 )
  {
LABEL_51:
    v39 = 0LL;
LABEL_44:
    v14 = (__int64)RtlpAllocateHeap(HeapHandle, v5 | 2u, v6, v8, v39, &v50);
    goto LABEL_9;
  }
  if ( v6 > RtlpLargestLfhBlock
    || ((unsigned __int8)(1 << ((v8 >> 4) & 7)) & *(_BYTE *)((v8 >> 7) + HeapHandle + 434)) == 0
    || (v12 = *(_QWORD *)(HeapHandle + 424),
        v13 = *(_QWORD *)(HeapHandle + 408),
        LODWORD(v50) = 2,
        (v14 = RtlpLowFragHeapAllocFromContext(v13, *(_WORD *)(v12 + 2 * v11), v6, v5)) == 0) )
  {
    for ( i = *(__int64 **)(HeapHandle + 312); ; i = (__int64 *)*i )
    {
      v35 = *((unsigned int *)i + 2);
      if ( v11 < v35 )
      {
        break;
      }
      if ( !*i )
      {
        v36 = (unsigned int)(v35 - 1);
        if ( v36 >= v35 || v11 != v36 )
        {
          goto LABEL_51;
        }
        break;
      }
    }
    v37 = v11 - *((unsigned int *)i + 6);
    v38 = 2 * v37;
    if ( !*((_DWORD *)i + 3) )
    {
      v38 = v37;
    }
    v39 = (__int64 **)(i[6] + 8 * v38);
    goto LABEL_44;
  }
LABEL_9:
  if ( v14 )
  {
    if ( !v9 )
    {
      goto LABEL_16;
    }
    v27 = v51;
    v28 = v14 - 16;
    v29 = *(_BYTE *)(v14 - 1);
    v6 -= v51;
    v30 = v51;
    v49 = v14;
    v53 = v51;
    v52 = 0;
    v31 = (_WORD *)((unsigned __int16)v51 + v14);
    if ( v29 == 4 )
    {
      if ( ((*(_BYTE *)(HeapHandle + 116) | (unsigned __int8)v5) & 1) == 0 )
      {
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
        v28 = v14 - 16;
        v52 = 1;
      }
      if ( *(_DWORD *)(HeapHandle + 124) )
      {
        v42 = *(_DWORD *)(v14 - 8) ^ *(_DWORD *)(HeapHandle + 136);
        *(_DWORD *)(v14 - 8) = v42;
        if ( HIBYTE(v42) != ((unsigned __int8)v42 ^ (unsigned __int8)(BYTE1(v42) ^ BYTE2(v42))) )
        {
          RtlpAnalyzeHeapFailure(HeapHandle, v28);
        }
      }
      v43 = v53;
      v44 = *(_WORD *)(v14 - 8) + v53;
      v45 = (unsigned __int16)v53 >> 4;
      *(_WORD *)(v14 - 8) = v44;
      *(_BYTE *)(v14 - 2) = v45;
      if ( *(_DWORD *)(HeapHandle + 124) )
      {
        *(_BYTE *)(v14 - 5) = HIBYTE(v44) ^ *(_BYTE *)(v14 - 6) ^ v44;
        *(_DWORD *)(v14 - 8) ^= *(_DWORD *)(HeapHandle + 136);
      }
      *((_BYTE *)v31 - 2) = v45;
      *((_BYTE *)v31 - 1) = 5;
      *(v31 - 2) = v43 + v44;
      *((_DWORD *)v31 - 2) = v9;
      if ( v52 )
      {
        RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(HeapHandle + 352));
      }
    }
    else
    {
      if ( v29 == 5 )
      {
        LOWORD(v32) = *(_WORD *)(v14 - 4) ^ *(_WORD *)(HeapHandle + 140);
      }
      else if ( (v29 & 0x40) != 0 )
      {
        LOWORD(v32) = *(_WORD *)(v14 + 16LL * (v29 & 0x3F) - 4);
      }
      else if ( (v29 & 0x3F) == 0x3F )
      {
        if ( v29 >= 0 )
        {
          if ( *(_DWORD *)(HeapHandle + 124) )
          {
            LODWORD(v40) = *(_DWORD *)(v14 - 8);
            if ( ((unsigned int)v40 & *(_DWORD *)(HeapHandle + 124)) != 0 )
            {
              LOWORD(v40) = *(_WORD *)(HeapHandle + 136) ^ v40;
            }
            v27 = v51;
          }
          else
          {
            LOWORD(v40) = *(_WORD *)(v14 - 8);
          }
        }
        else
        {
          v40 = (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v14 - 8) ^ HeapHandle ^ (v28 >> 4))
              ? 0LL
              : *(_QWORD *)(v28
                          - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v14 - 8) ^ (unsigned int)HeapHandle ^ (unsigned int)(v28 >> 4)) >> 12));
          LOWORD(v40) = *(_WORD *)(v40 + 36);
          v27 = v51;
        }
        v32 = *(_QWORD *)(v14 + 16LL * (unsigned __int16)v40 - 16);
      }
      else
      {
        LOWORD(v32) = v29 & 0x3F;
      }
      v41 = v27 >> 4;
      *((_BYTE *)v31 - 2) = v41;
      *(_BYTE *)(v14 - 1) &= 0xC0u;
      *(_BYTE *)(v14 - 1) |= (unsigned __int8)v41 | 0x40;
      *((_BYTE *)v31 - 1) = 5;
      *(v31 - 2) = v30 + v32;
      *((_DWORD *)v31 - 2) = v9;
    }
    v14 = (__int64)v31;
    if ( (int)RtlpCallInterceptRoutine(v9, (HANDLE)HeapHandle, (unsigned __int64)v31, 2, v49) >= 0 )
    {
      goto LABEL_16;
    }
    RtlFreeHeap((HANDLE)HeapHandle, 0, v31);
    goto LABEL_63;
  }
LABEL_10:
  v15 = NtCurrentTeb();
  v16 = 343;
  v15->LastStatusValue = -1073741801;
  while ( 1 )
  {
    v17 = (v16 + v7) >> 1;
    v18 = 2 * v17;
    v19 = RtlpRunTable[2 * v17];
    v20 = -1073741801 - v19;
    if ( v19 > 0xC0000017 )
    {
      v16 = v17 - 1;
      goto LABEL_28;
    }
    if ( v20 < LOBYTE(RtlpRunTable[v18 + 1]) )
    {
      break;
    }
    v7 = v17 + 1;
LABEL_28:
    if ( v7 > v16 )
    {
      DbgPrint("RTL: RtlNtStatusToDosError(0x%lx): No Valid Win32 Error Mapping\n", -1073741801);
      DbgPrint("RTL: Edit ntos\\rtl\\generr.c to correct the problem\n");
      DbgPrint("RTL: ERROR_MR_MID_NOT_FOUND is being returned\n");
      v22 = 317;
      goto LABEL_15;
    }
  }
  v21 = HIWORD(RtlpRunTable[v18 + 1]);
  if ( BYTE1(RtlpRunTable[v18 + 1]) == 1 )
  {
    v22 = (unsigned __int16)RtlpStatusTable[v20 + v21];
  }
  else
  {
    v22 = (unsigned __int16)RtlpStatusTable[2 * v20 + v21] | ((unsigned __int16)RtlpStatusTable[2 * v20 + 1 + v21] << 16);
  }
LABEL_15:
  v15->LastErrorValue = v22;
  if ( (v5 & 4) != 0 )
  {
    if ( !v8 )
    {
      v8 = v6;
    }
    RtlpAllocateHeapRaiseException(v8);
  }
LABEL_16:
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v24 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v24 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v24
    && (NtCurrentPeb()->TracingFlags & 1) != 0
    && (*(_DWORD *)(HeapHandle + 116) & 0x1000000) == 0
    && ((v5 & 0x61000000) == 0 || (v5 & 0x10000000) != 0)
    && (_DWORD)v50 != 5 )
  {
    if ( !v14 )
    {
      goto LABEL_93;
    }
    v46 = (_BYTE *)(v14 - 16);
    _m_prefetchw((const void *)(v14 - 16));
    v47 = *(_BYTE *)(v14 - 16 + 15);
    v48 = v14 - 16;
    if ( v47 == 5 )
    {
      v48 -= 16LL * (unsigned __int8)v46[14];
    }
    if ( *(char *)(v48 + 15) < 0 )
    {
      goto LABEL_93;
    }
    _m_prefetchw(v46);
    if ( v47 == 5 )
    {
      v46 -= 16 * (unsigned __int8)v46[14];
    }
    if ( ((v46[10] ^ (unsigned __int8)(*(_BYTE *)(HeapHandle + 138) & (*(_DWORD *)(HeapHandle + 124) >> 17))) & 8) == 0 )
    {
LABEL_93:
      RtlpLogHeapAllocateEvent(HeapHandle, v14, v6, v50);
    }
  }
  if ( RtlpHpStackLoggingEnabled(HeapHandle) && v14 && (v5 & 0x10000000) == 0 )
  {
    RtlpHpStackTraceAddStack(v25, v14);
  }
  return v14;
}
