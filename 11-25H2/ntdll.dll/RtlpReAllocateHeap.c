/*
 * XREFs of RtlpReAllocateHeap
 * Callers:
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     DbgPrint
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlDebugReAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCreateSplitBlock
 *     RtlpGetExtraStuffPointer
 *     RtlpGrowBlockInPlace
 *     RtlpHeapExceptionFilter
 *     RtlpLogHeapFailure
 *     RtlpLogHeapReallocateEvent
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUpdateHeapRates
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

char *__fastcall RtlpReAllocateHeap(unsigned __int64 a1, int a2, char *a3, SIZE_T a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  _DWORD *v13; // r8
  __int64 **v14; // rcx
  char *v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  char v20; // cl
  char *v21; // r13
  unsigned __int64 v22; // rdi
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int64 v27; // rdi
  size_t v28; // rcx
  __int16 *v29; // rax
  char v30; // r9
  __int64 v31; // rdi
  int v32; // ecx
  __int64 v33; // rdx
  _OWORD *ExtraStuffPointer; // rdx
  __int64 v35; // rax
  __int64 v36; // rdx
  struct _TEB *v37; // rdi
  int v38; // eax
  __int64 v39; // rcx
  struct _TEB *v40; // rdi
  _BYTE *v41; // rcx
  char *v43; // rdx
  unsigned __int64 v44; // rdi
  unsigned int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // r8
  unsigned __int64 v48; // rdx
  size_t v49; // rdi
  _BYTE *v50; // rcx
  unsigned __int64 v51; // rcx
  __int64 v52; // rax
  struct _TEB *v53; // rdi
  NTSTATUS v54; // ecx
  char v55; // [rsp+40h] [rbp-128h]
  unsigned __int64 v56; // [rsp+48h] [rbp-120h]
  unsigned __int64 v57; // [rsp+50h] [rbp-118h]
  unsigned __int64 v58; // [rsp+58h] [rbp-110h]
  __int64 v59; // [rsp+58h] [rbp-110h]
  unsigned __int64 v60; // [rsp+60h] [rbp-108h]
  unsigned __int64 v61; // [rsp+68h] [rbp-100h]
  PVOID Heap; // [rsp+78h] [rbp-F0h]
  _BYTE *v63; // [rsp+80h] [rbp-E8h]
  ULONG_PTR v64; // [rsp+90h] [rbp-D8h] BYREF
  unsigned __int64 v65; // [rsp+98h] [rbp-D0h]
  _OWORD *v66; // [rsp+A0h] [rbp-C8h]
  char *v67; // [rsp+A8h] [rbp-C0h]
  NTSTATUS v68; // [rsp+B0h] [rbp-B8h]
  unsigned __int64 v69; // [rsp+B8h] [rbp-B0h]
  PVOID v70; // [rsp+C0h] [rbp-A8h] BYREF
  _WORD *v71; // [rsp+C8h] [rbp-A0h]
  unsigned __int64 v72; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v73; // [rsp+D8h] [rbp-90h]
  __int64 v74; // [rsp+E0h] [rbp-88h]
  unsigned int NtGlobalFlag; // [rsp+E8h] [rbp-80h]
  unsigned int v76; // [rsp+ECh] [rbp-7Ch]
  __int64 v77; // [rsp+F0h] [rbp-78h]
  __int64 v78; // [rsp+F8h] [rbp-70h]
  __int128 v79; // [rsp+100h] [rbp-68h]
  __int128 v80; // [rsp+110h] [rbp-58h]
  _OWORD *v81; // [rsp+120h] [rbp-48h]
  __int64 v82; // [rsp+128h] [rbp-40h]
  ULONG Flagsa; // [rsp+178h] [rbp+10h]
  char *Src; // [rsp+180h] [rbp+18h]

  Src = a3;
  v63 = 0LL;
  v55 = 0;
  v70 = 0LL;
  v64 = 0LL;
  v74 = 0LL;
  if ( !a3 )
  {
    v53 = NtCurrentTeb();
    v53->LastStatusValue = 0;
    v54 = 0;
LABEL_193:
    v53->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v54);
    return 0LL;
  }
  v7 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  v8 = v7;
  if ( *(_BYTE *)(v7 + 15) == 5 )
  {
    v8 = v7 - 16LL * *(unsigned __int8 *)(v7 + 14);
    v56 = v8;
  }
  else
  {
    v56 = v7;
  }
  if ( *(_BYTE *)(a1 + 418) == 2 )
  {
    v9 = *(_QWORD *)(a1 + 408);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v43 = (char *)(v8 + 15);
    if ( *(char *)(v8 + 15) < 0 )
    {
      if ( (a2 & 0x10) == 0 )
      {
        v44 = v8 >> 4;
        v45 = RtlpLFHKey ^ (v8 >> 4) ^ *(_DWORD *)(v8 + 8) ^ a1;
        if ( (_WORD)v45 )
        {
          v46 = 0LL;
        }
        else
        {
          v46 = *(_QWORD *)(v8 - (v45 >> 12));
        }
        v47 = *(unsigned __int16 *)(v46 + 36);
        if ( *v43 == 5 )
        {
          v48 = *(unsigned __int16 *)(v56 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
          goto LABEL_166;
        }
        if ( (*v43 & 0x40) != 0 )
        {
          v48 = *(unsigned __int16 *)(v56 + 16LL * (*v43 & 0x3F) + 12);
          goto LABEL_166;
        }
        if ( (*v43 & 0x3F) != 0x3F )
        {
          v48 = *v43 & 0x3F;
LABEL_166:
          v49 = 16 * v47 - v48;
          v59 = v49;
          Heap = RtlAllocateHeap((HANDLE)a1, a2 & 0xC003FFFF, a4);
          if ( Heap )
          {
            if ( a4 < v49 )
            {
              v49 = a4;
            }
            memmove(Heap, Src, v49);
            RtlFreeHeap((HANDLE)a1, a2 & 0xC003FFFF, Src);
          }
          if ( RtlGetCurrentServiceSessionId() )
          {
            v50 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v50 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v50 && (NtCurrentPeb()->TracingFlags & 1) != 0 && Heap )
          {
            RtlpLogHeapReallocateEvent(a1, (__int64)Heap, (__int64)Src, v59, a4, 2);
          }
          return (char *)Heap;
        }
        v51 = v56;
        if ( *v43 >= 0 )
        {
          if ( !*(_DWORD *)(a1 + 124) )
          {
            LOWORD(v52) = *(_WORD *)(v56 + 8);
            goto LABEL_181;
          }
          LODWORD(v52) = *(_DWORD *)(v56 + 8);
          if ( ((unsigned int)v52 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LODWORD(v52) = *(_DWORD *)(a1 + 136) ^ v52;
          }
        }
        else
        {
          if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(v44 ^ *(_WORD *)(v56 + 8) ^ a1) )
          {
            v52 = 0LL;
          }
          else
          {
            v52 = *(_QWORD *)(v56
                            - (((unsigned int)RtlpLFHKey ^ (unsigned int)v44 ^ *(_DWORD *)(v56 + 8) ^ (unsigned int)a1) >> 12));
          }
          LOWORD(v52) = *(_WORD *)(v52 + 36);
        }
        v51 = v56;
LABEL_181:
        v48 = *(_QWORD *)(v51 + 16LL * (unsigned __int16)v52);
        goto LABEL_166;
      }
      return 0LL;
    }
  }
  if ( v8 == a1 )
  {
    RtlpLogHeapFailure(9, a1, v8, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v10 = *(_DWORD *)(a1 + 116) | a2;
  Flagsa = v10;
  if ( (v10 & 0x61000000) != 0 && (v10 & 0x10000000) == 0 )
  {
    return RtlDebugReAllocateHeap(a1, v10, Src, a4);
  }
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v53 = NtCurrentTeb();
    v53->LastStatusValue = -1073741801;
    v54 = STATUS_NO_MEMORY;
    goto LABEL_193;
  }
  v11 = a4;
  if ( !a4 )
  {
    v11 = 1LL;
  }
  v12 = *(_QWORD *)(a1 + 264) & (*(_QWORD *)(a1 + 256) + v11);
  if ( v12 < 0x20 )
  {
    v12 = 32LL;
  }
  v57 = v12;
  v58 = 0LL;
  if ( (Flagsa & 1) == 0 )
  {
    if ( RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
    {
      ++*(_DWORD *)(a1 + 624);
    }
    else
    {
      if ( byte_1801D7928 )
      {
        v40 = NtCurrentTeb();
        v40->LastStatusValue = -1073741420;
        v40->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_POSSIBLE_DEADLOCK);
        goto LABEL_150;
      }
      RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      RtlpUpdateHeapRates(a1, 1);
    }
    v55 = 1;
    Flagsa ^= 1u;
  }
  _m_prefetchw((const void *)v7);
  if ( *(_BYTE *)(v7 + 15) == 5 )
  {
    v7 -= 16LL * *(unsigned __int8 *)(v7 + 14);
  }
  v65 = v7;
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( *(_BYTE *)(v7 + 11) != (*(_BYTE *)(v7 + 8) ^ (unsigned __int8)(*(_BYTE *)(v7 + 9) ^ *(_BYTE *)(v7 + 10))) )
    {
      RtlpAnalyzeHeapFailure(a1, v7);
    }
  }
  v63 = (_BYTE *)v7;
  v13 = (_DWORD *)(v7 + 8);
  v71 = (_WORD *)(v7 + 8);
  v14 = *(__int64 ***)(a1 + 312);
  do
  {
    if ( *(unsigned __int16 *)(v7 + 8) < (unsigned __int64)*((unsigned int *)v14 + 2) )
    {
      break;
    }
    v14 = (__int64 **)*v14;
  }
  while ( v14 );
  if ( (Flagsa & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) || (*(_BYTE *)(v7 + 10) & 2) != 0 )
  {
    v57 += 16LL;
  }
  v15 = (char *)(v7 + 15);
  v67 = (char *)(v7 + 15);
  if ( (*(_BYTE *)(v7 + 15) & 0x3F) == 0 )
  {
    v37 = NtCurrentTeb();
    v37->LastStatusValue = -1073741811;
    v37->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    goto LABEL_150;
  }
  if ( *v15 == 4 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      v79 = 0LL;
      v38 = *(_DWORD *)(v7 + 8);
      DWORD2(v79) = v38;
      if ( (v38 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v38 ^= *(_DWORD *)(a1 + 136);
        DWORD2(v79) = v38;
      }
    }
    else
    {
      LOWORD(v38) = *(_WORD *)(v7 + 8);
    }
    v58 = *(_QWORD *)(v7 - 48 + 32) - (unsigned __int16)v38;
    v61 = (v58 + *(unsigned __int16 *)v13) >> 4;
    v57 = (v57 + 4151) & 0xFFFFFFFFFFFFF000uLL;
  }
  else
  {
    v61 = *(unsigned __int16 *)(v7 + 8);
    if ( *v15 == 5 )
    {
      v16 = *(unsigned __int16 *)(v7 + 12) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
    }
    else if ( (*v15 & 0x40) != 0 )
    {
      v16 = *(unsigned __int16 *)(v7 + 16LL * (*v15 & 0x3F) + 12);
    }
    else if ( (*v15 & 0x3F) == 0x3F )
    {
      if ( *v15 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v80 = 0LL;
          LODWORD(v18) = *v13;
          DWORD2(v80) = v18;
          if ( ((unsigned int)v18 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LODWORD(v18) = *(_DWORD *)(a1 + 136) ^ v18;
            DWORD2(v80) = v18;
          }
        }
        else
        {
          LOWORD(v18) = *(_WORD *)v13;
        }
      }
      else
      {
        if ( *(_WORD *)v13 ^ (unsigned __int16)(RtlpLFHKey ^ a1 ^ (v7 >> 4)) )
        {
          v18 = 0LL;
        }
        else
        {
          v18 = *(_QWORD *)(v7 - ((*v13 ^ (unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ (unsigned int)(v7 >> 4)) >> 12));
        }
        LOWORD(v18) = *(_WORD *)(v18 + 36);
      }
      v16 = *(_QWORD *)(v7 + 16LL * (unsigned __int16)v18);
    }
    else
    {
      v16 = *v15 & 0x3F;
    }
    v69 = v16;
    v58 = 16 * v61 - v16;
    if ( v61 < *(unsigned __int16 *)(a1 + 432)
      && ((unsigned __int8)(1 << (v61 & 7)) & *(_BYTE *)((v61 >> 3) + a1 + 434)) == 0 )
    {
      v25 = *(_QWORD *)(a1 + 424);
      v26 = *(_WORD *)(v25 + 2 * v61);
      if ( v26 > 1u )
      {
        *(_WORD *)(v25 + 2 * v61) = v26 - 1;
      }
    }
  }
  v17 = v57 >> 4;
  v60 = v57 >> 4;
  if ( v57 >> 4 <= v61 )
  {
    if ( v17 + 1 == v61 )
    {
      v60 = v17 + 1;
      v57 += 16LL;
      ++v17;
    }
    if ( *v15 == 4 )
    {
      *(_WORD *)v13 = v57 - a4;
    }
    else if ( (*(_BYTE *)(v7 + 10) & 2) != 0 )
    {
      v81 = (_OWORD *)(v7 + 16LL * *(unsigned __int16 *)v13 - 16);
      v66 = (_OWORD *)(v7 + 16 * v17 - 16);
      *v66 = *v81;
      NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
      if ( (NtGlobalFlag & 0x800) != 0 )
      {
        *((_WORD *)v66 + 1) = RtlpUpdateTagEntry(a1, *((_WORD *)v66 + 1), v61, v60, 4);
      }
    }
    else
    {
      v76 = NtCurrentPeb()->NtGlobalFlag;
      if ( (v76 & 0x800) != 0 )
      {
        *(_BYTE *)(v7 + 11) = RtlpUpdateTagEntry(a1, *(unsigned __int8 *)(v7 + 11), *(unsigned __int16 *)v13, v60, 4);
      }
    }
    if ( a4 <= v58 )
    {
      goto LABEL_51;
    }
    if ( (Flagsa & 8) != 0 )
    {
      memset_thunk_772440563353939046(&Src[v58], 0, a4 - v58);
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
      {
        goto LABEL_51;
      }
      v22 = v58 & 3;
      v72 = v22;
      if ( (v58 & 3) != 0 )
      {
        v22 = 4 - v22;
        v72 = v22;
      }
      if ( a4 <= v22 + v58 )
      {
        goto LABEL_51;
      }
      if ( ((a4 - v22 - v58) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      {
        goto LABEL_51;
      }
      v23 = v22 + v58 + v7 + 16;
      v77 = v23;
      v24 = ((a4 - v22 - v58) & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
      v73 = v24;
      if ( !v24 )
      {
        goto LABEL_51;
      }
      if ( (v23 & 4) == 0 )
      {
        goto LABEL_80;
      }
      *(_DWORD *)v23 = -1163005939;
      v73 = --v24;
      if ( v24 )
      {
        v23 += 4LL;
        v77 = v23;
LABEL_80:
        memset64((void *)v23, 0xBAADF00DBAADF00DuLL, v24 >> 1);
        if ( (v24 & 1) != 0 )
        {
          *(_DWORD *)(v23 + 4 * v24 - 4) = -1163005939;
        }
      }
    }
LABEL_51:
    if ( (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
    {
      *(__m128i *)(v7 + a4 + 16) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
    }
    if ( v60 != v61 )
    {
      v30 = *(_BYTE *)(v7 + 10) & 0xFE;
      if ( *v67 == 4 )
      {
        LODWORD(v71) = NtCurrentPeb()->NtGlobalFlag;
        v39 = (unsigned int)v71;
        if ( ((unsigned __int16)v71 & 0x800) != 0 )
        {
          *(_WORD *)(v7 - 30) = RtlpUpdateTagEntry(a1, *(_WORD *)(v7 - 30), v61, v60, 5);
        }
        v70 = (PVOID)(v7 + v57 - 48);
        v64 = 16 * v61 - v57;
        v68 = RtlpSecMemFreeVirtualMemory(v39, &v70, &v64, 0x4000u);
        if ( v68 >= 0 )
        {
          *(_QWORD *)(v7 - 16) -= v64;
          *(_QWORD *)(a1 + 600) -= v64;
        }
        else
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint("Unable to release memory at %p for %Ix bytes - Status == %x\n", v70, v64, v68);
          RtlpBreakPointHeap();
        }
      }
      else
      {
        v31 = (unsigned __int16)*v71 - (unsigned __int64)(unsigned __int16)v60;
        v82 = v31;
        *v71 = v60;
        v32 = *(_DWORD *)(a1 + 112) & 0x40;
        if ( *(_BYTE *)(v7 + 14) )
        {
          v33 = (v7 & 0xFFFFFFFFFFFF0000uLL) - ((unsigned __int64)*(unsigned __int8 *)(v7 + 14) << 16) + 0x10000;
        }
        else
        {
          v33 = a1;
        }
        v78 = v33;
        RtlpCreateSplitBlock(a1, v33, v7 + 16 * v60, v30, v32 != 0, v60, v31);
      }
    }
    if ( *v67 != 4 )
    {
      v19 = v57 - a4;
      v67 = (char *)(v57 - a4);
      if ( v57 - a4 >= 0x3F )
      {
        *(_QWORD *)(v7 + 16 * v60) = v19;
        *(_BYTE *)(v65 + 15) = 63;
      }
      else
      {
        *(_BYTE *)(v65 + 15) = v19;
      }
    }
    goto LABEL_150;
  }
  if ( *v15 != 4 )
  {
    if ( RtlpGrowBlockInPlace(a1, Flagsa, v7, a4, v57 >> 4) )
    {
      goto LABEL_150;
    }
    v15 = v67;
  }
  if ( (Flagsa & 0x10) == 0 )
  {
    Flagsa &= 0xC003FFFF;
    v20 = *(_BYTE *)(v7 + 10);
    if ( (v20 & 2) != 0 )
    {
      Flagsa = (16 * (v20 & 0xE0 | 0x10)) | Flagsa & 0xFFFFF1FF;
      if ( *v15 == 4 )
      {
        v29 = (__int16 *)(v7 - 30);
      }
      else
      {
        v29 = (__int16 *)(v7 + 16LL * *(unsigned __int16 *)(v7 + 8) - 14);
      }
      if ( *v29 > 0 )
      {
        Flagsa |= (unsigned __int16)*v29 << 18;
      }
    }
    else if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 && *(_BYTE *)(v7 + 11) )
    {
      Flagsa |= *(unsigned __int8 *)(v7 + 11) << 18;
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(v7 + 11) = *(_BYTE *)(v7 + 8) ^ *(_BYTE *)(v7 + 9) ^ *(_BYTE *)(v7 + 10);
      *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    v63 = 0LL;
    v21 = (char *)RtlAllocateHeap((HANDLE)a1, Flagsa, a4);
    if ( !v21 )
    {
      goto LABEL_68;
    }
    v27 = (unsigned __int64)(v21 - 16);
    _m_prefetchw(v21 - 16);
    if ( *(v21 - 1) == 5 )
    {
      v27 -= 16LL * *(unsigned __int8 *)(v27 + 14);
    }
    v65 = v27;
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v27 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v27 + 11) != (*(_BYTE *)(v27 + 8) ^ (unsigned __int8)(*(_BYTE *)(v27 + 9) ^ *(_BYTE *)(v27 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v27);
      }
    }
    if ( (*(_BYTE *)(v27 + 10) & 2) != 0 )
    {
      ExtraStuffPointer = (_OWORD *)RtlpGetExtraStuffPointer(v27);
      v66 = ExtraStuffPointer;
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(a1 + 136);
        if ( *(_BYTE *)(v7 + 11) != (*(_BYTE *)(v7 + 8) ^ (unsigned __int8)(*(_BYTE *)(v7 + 9) ^ *(_BYTE *)(v7 + 10))) )
        {
          RtlpAnalyzeHeapFailure(a1, v7);
          ExtraStuffPointer = v66;
        }
      }
      if ( (*(_BYTE *)(v7 + 10) & 2) != 0 )
      {
        v35 = RtlpGetExtraStuffPointer(v7);
        *(_QWORD *)(v36 + 8) = *(_QWORD *)(v35 + 8);
      }
      else
      {
        *ExtraStuffPointer = 0LL;
      }
      if ( !*(_DWORD *)(a1 + 124) )
      {
        goto LABEL_98;
      }
      *(_BYTE *)(v7 + 11) = *(_BYTE *)(v7 + 8) ^ *(_BYTE *)(v7 + 9) ^ *(_BYTE *)(v7 + 10);
      *(_DWORD *)(v7 + 8) ^= *(_DWORD *)(a1 + 136);
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(v27 + 11) = *(_BYTE *)(v27 + 8) ^ *(_BYTE *)(v27 + 9) ^ *(_BYTE *)(v27 + 10);
      *(_DWORD *)(v27 + 8) ^= *(_DWORD *)(a1 + 136);
    }
LABEL_98:
    v63 = 0LL;
    if ( v55 )
    {
      RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
      v55 = 0;
      Flagsa &= ~1u;
    }
    v28 = v58;
    if ( a4 < v58 )
    {
      v28 = a4;
    }
    memmove(v21, Src, v28);
    RtlFreeHeap((HANDLE)a1, Flagsa, Src);
LABEL_68:
    v74 = (__int64)Src;
    Src = v21;
    goto LABEL_150;
  }
  Src = 0LL;
LABEL_150:
  if ( v63 && *(_DWORD *)(a1 + 124) )
  {
    v63[11] = v63[8] ^ v63[9] ^ v63[10];
    *((_DWORD *)v63 + 2) ^= *(_DWORD *)(a1 + 136);
  }
  if ( v55 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v41 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v41 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v41 && (NtCurrentPeb()->TracingFlags & 1) != 0 && Src && (Flagsa & 0x800000) == 0 )
  {
    RtlpLogHeapReallocateEvent(a1, (__int64)Src, v74, v58, a4, 3);
  }
  return Src;
}
