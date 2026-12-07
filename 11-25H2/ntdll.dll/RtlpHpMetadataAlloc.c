/*
 * XREFs of RtlpHpMetadataAlloc
 * Callers:
 *     RtlpAllocateHeapMetadata
 *     RtlpFlsHeapAlloc
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpHeapAllocate
 *     RtlpHpLargeAlloc
 *     RtlpHpPerHeapStackTraceInitialize
 *     RtlpHpStackDbAllocRoutine
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceEtwCallback
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpTagRunOnceInit
 * Callees:
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegAlloc
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapAllocateEvent
 *     RtlRunOnceExecuteOnce
 */

unsigned __int64 __fastcall RtlpHpMetadataAlloc(unsigned __int64 a1, unsigned __int64 a2, int a3, __int128 *a4)
{
  unsigned __int64 Slow; // rdi
  _RTL_RUN_ONCE *v8; // rbx
  __int64 Value; // rsi
  int v10; // r15d
  _OWORD *v11; // rax
  __int64 v13; // rcx
  __int64 v14; // r14
  unsigned int v15; // ecx
  unsigned int v16; // ebp
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // r8d
  unsigned __int16 *v20; // rbp
  signed __int64 i; // rbx
  signed __int64 v22; // rax
  struct _TEB *v23; // r9
  unsigned __int64 v24; // r11
  __int64 v25; // rcx
  int v26; // r10d
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rdx
  volatile signed __int64 *v31; // r8
  __int64 v32; // rcx
  signed __int64 v33; // r9
  __int64 v37; // rdx
  signed __int64 v38; // rcx
  signed __int64 v39; // rax
  unsigned int v40; // edx
  unsigned int v41; // ecx
  unsigned __int64 v42; // rdx
  __int16 v43; // cx
  _OWORD *HeapBackend; // rax
  unsigned __int64 v45; // rcx
  signed __int64 v46; // rax
  char v47; // dl
  __int64 v48; // r8
  unsigned __int64 v49; // rdx
  signed __int64 v50; // rtt
  __int64 v51; // r10
  signed __int64 v52; // rax
  signed __int64 v53; // r9
  signed __int64 v54; // r8
  unsigned int v57; // eax
  unsigned __int64 v58; // rax
  unsigned int v60; // eax
  void **TlsExpansionSlots; // rdx
  __int64 v63; // rax
  unsigned __int64 v64; // rbx
  struct _TEB *v65; // r9
  int v66; // r10d
  unsigned __int64 v67; // rdi
  int v68; // eax
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rdx
  __int64 v71; // rbp
  bool v72; // cf
  __int64 v73; // rax
  unsigned __int64 v74; // r8
  unsigned __int64 v75; // rdx
  __int16 v76; // r14
  _DWORD *v77; // r8
  int v81; // r8d
  __int16 v82; // cx
  unsigned __int8 v83; // [rsp+30h] [rbp-C8h]
  int v84; // [rsp+34h] [rbp-C4h]
  unsigned int v85; // [rsp+34h] [rbp-C4h]
  unsigned int v86; // [rsp+38h] [rbp-C0h]
  unsigned int v87; // [rsp+38h] [rbp-C0h]
  int v88; // [rsp+40h] [rbp-B8h]
  unsigned __int8 v89; // [rsp+44h] [rbp-B4h]
  int v90; // [rsp+44h] [rbp-B4h]
  int v91; // [rsp+48h] [rbp-B0h]
  unsigned __int16 v92; // [rsp+4Ah] [rbp-AEh]
  signed __int64 v93; // [rsp+50h] [rbp-A8h]
  int v94; // [rsp+58h] [rbp-A0h]
  __int64 v95; // [rsp+60h] [rbp-98h]
  __int64 v96; // [rsp+60h] [rbp-98h]
  __int64 v97; // [rsp+68h] [rbp-90h]
  __int64 v98; // [rsp+78h] [rbp-80h]
  unsigned __int64 v99; // [rsp+90h] [rbp-68h]
  __int128 Parameter; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v101; // [rsp+B0h] [rbp-48h]

  Slow = 0LL;
  v101 = *a4;
  v99 = v101;
  v8 = (_RTL_RUN_ONCE *)&qword_1801D71E8[2 * (unsigned int)dword_180184D08[BYTE1(v101)]];
  BYTE1(v99) = dword_180184D08[BYTE1(v101)];
  Parameter = v99;
  if ( !v8->Value && RtlRunOnceExecuteOnce(v8 + 1, RtlpHpMetadataHeapCreate, &Parameter, 0LL) < 0 )
  {
    return Slow;
  }
  Value = v8->Value;
  v10 = 3;
  switch ( a3 )
  {
    case 2:
      v11 = (_OWORD *)RtlpHpVsContextAllocate(Value + 704, (unsigned int)a2, (unsigned int)a2, 0LL);
LABEL_4:
      Slow = (unsigned __int64)v11;
      break;
    case 0:
      if ( a1 >= *(unsigned __int16 *)(Value + 900) )
      {
        goto LABEL_44;
      }
      v14 = Value + 832;
      v15 = *(unsigned __int16 *)(Value + 908);
      v16 = RtlpLfhBucketIndexMap[(unsigned int)(a1 + 15) >> 4] - 1;
      if ( v15 >= 0x40 )
      {
        TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
        if ( !TlsExpansionSlots )
        {
          goto LABEL_80;
        }
        v17 = (__int64)TlsExpansionSlots[v15 - 64];
      }
      else
      {
        v17 = __readgsqword(8 * v15 + 5248);
      }
      if ( v17 )
      {
LABEL_19:
        v89 = BYTE4(v17);
        v18 = v14 + ((unsigned __int16)v17 << 6);
        v98 = 2LL * v16;
        v19 = *(unsigned __int16 *)(v98 + v18);
        if ( !*(_WORD *)(v98 + v18) )
        {
          if ( !RtlpHpLfhBucketCheckAndUpdate(Value + 832, v16) )
          {
            goto LABEL_44;
          }
          v45 = v14 + ((unsigned __int64)v89 << 8) + 1472;
          v19 = *(unsigned __int16 *)(v98 + v45);
          if ( v18 != v45 )
          {
            *(_WORD *)(v98 + v18) = *(_WORD *)(v98 + v45);
          }
        }
        v20 = (unsigned __int16 *)(v14 + (unsigned int)(v19 << 6));
        if ( !v20[2] )
        {
          v91 = 0;
          _m_prefetchw(v20 + 28);
          for ( i = *((_QWORD *)v20 + 7); ; i = v22 )
          {
            if ( (i & 0xFFF) == 0 )
            {
              goto LABEL_83;
            }
            v22 = _InterlockedCompareExchange64((volatile signed __int64 *)v20 + 7, i - 1, i);
            if ( i == v22 )
            {
              break;
            }
            v91 = 1;
          }
          v23 = NtCurrentTeb();
          v24 = i & 0xFFFFFFFFFFFFF000uLL;
          v25 = 0x100000001LL;
          v26 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
          v94 = qword_1801D2F48 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
          if ( (unsigned int)a1 >= (unsigned __int16)v94 )
          {
            v25 = 1LL;
          }
          v27 = v23->RngState[1];
          v95 = v25;
          v28 = v23->RngState[0];
          v29 = v27 + v28;
          v30 = v28 ^ v27;
          v23->RngState[0] = v30 ^ (v30 << 16) ^ __ROL8__(v28, 24);
          v84 = BYTE4(v29);
          v23->RngState[1] = __ROL8__(v30, 37);
          v86 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
          v83 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
          v31 = (volatile signed __int64 *)(v24 + 64 + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
          v32 = v24 + 64 + 8LL * (unsigned int)(v26 - 8) - 8;
LABEL_27:
          while ( 1 )
          {
            v33 = *v31;
            _RDX = (unsigned int)~*(_DWORD *)v31;
            if ( *(_DWORD *)v31 != -1 )
            {
              break;
            }
            if ( v31 == (volatile signed __int64 *)v32 )
            {
              v31 = (volatile signed __int64 *)(v24 + 64);
            }
            else
            {
              ++v31;
            }
          }
          while ( 1 )
          {
            if ( (qword_1801D2F68 & 4) != 0 )
            {
              _RCX = 1LL << ((unsigned __int16)(v84 * __popcnt(_RDX)) >> 8);
              __asm
              {
                pdep    rdx, rcx, rdx
                tzcnt   rax, rdx
              }
              v37 = v95 << _RAX;
            }
            else
            {
              if ( v31 == (volatile signed __int64 *)v32 || v86 != 32 )
              {
                _BitScanReverse64(&v58, _RDX);
                __asm { tzcnt   rcx, rdx }
                v60 = v58 - _RCX + 1;
                if ( v86 < v60 )
                {
                  v60 = v86;
                }
                v84 = _RCX + ((v84 * v60) >> 8);
                _RDX = __ROR8__(_RDX, v84);
                __asm { tzcnt   rax, rdx }
                LODWORD(_RAX) = v84 + _RAX;
              }
              else
              {
                _RAX = (unsigned int)__ROR4__(_RDX, v84);
                __asm { tzcnt   rax, rax }
                LODWORD(_RAX) = ((_BYTE)v84 + (_BYTE)_RAX) & 0x1F;
              }
              v37 = v95 << _RAX;
            }
            v88 = _RAX;
            v38 = v33;
            v39 = _InterlockedCompareExchange64(v31, v33 | v37, v33);
            v33 = v39;
            if ( v39 == v38 )
            {
              break;
            }
            v32 = v24 + 64 + 8LL * (unsigned int)(v26 - 8) - 8;
            v57 = ~(_DWORD)v39;
            _RDX = v57;
            if ( !v57 )
            {
              if ( v31 == (volatile signed __int64 *)(v24 + 64 + 8LL * (unsigned int)(v26 - 8) - 8) )
              {
                v31 = (volatile signed __int64 *)(v24 + 64);
              }
              else
              {
                ++v31;
              }
              goto LABEL_27;
            }
          }
          v40 = 4 * ((_DWORD)v31 - (v24 + 64)) + v88;
          *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24) = v40 >> 5;
          v85 = v40;
          v41 = HIWORD(v94) + v40 * (unsigned __int16)v94;
          v87 = v41;
          if ( v83 > 1u )
          {
            if ( (int)RtlpHpLfhSubsegmentCommitBlock(Value + 832, i & 0xFFFFFFFFFFFFF000uLL, v41) < 0 )
            {
              v42 = 0LL;
              v24 = i & 0xFFFFFFFFFFFFF000uLL;
              if ( v85 != -1 )
              {
                _InterlockedAnd64(
                  (volatile signed __int64 *)((i & 0xFFFFFFFFFFFFF000uLL) + 8LL * (v85 >> 5) + 64),
                  __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v85 & 0x1F));
                goto LABEL_55;
              }
LABEL_40:
              Slow = v42;
              if ( v42 )
              {
LABEL_41:
                if ( v91 )
                {
                  RtlpHpLfhBucketUpdateAffinityMapping(
                    v14,
                    (volatile signed __int8 *)(v14 + ((unsigned __int64)v20[1] << 6)));
                }
                goto LABEL_43;
              }
LABEL_55:
              v46 = *(_QWORD *)(v24 + 16);
              do
              {
                v93 = v46;
                v47 = BYTE6(v46);
                v48 = Value + 832;
                v90 = HIDWORD(v46);
                if ( BYTE6(v46) == 1 )
                {
                  v47 = 2;
                }
                WORD1(v93) = WORD1(v46) + 1;
                BYTE6(v93) = v47;
                v49 = (unsigned __int64)*(unsigned __int16 *)(v24 + 44) << 6;
                v50 = v46;
                v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 16), v93, v46);
              }
              while ( v50 != v46 );
              if ( !*(_BYTE *)(v49 + v14 + 92) )
              {
                *(_BYTE *)(v49 + v14 + 92) = 1;
                if ( !(_DWORD)qword_1801D3300 )
                {
                  RtlpHpGCTimerSchedule();
                  v24 = i & 0xFFFFFFFFFFFFF000uLL;
                  v48 = Value + 832;
                }
              }
              v14 = v48;
              if ( BYTE2(v90) == 1 )
              {
                v51 = v48 + ((unsigned __int16)v90 << 6);
                _m_prefetchw((const void *)(v51 + 8));
                v52 = *(_QWORD *)(v51 + 8);
                v97 = *(_DWORD *)(v24 + 24) & 0xFFF;
                *(_QWORD *)(v24 + 24) = (v52 - (v52 & 0xFFF)) | (unsigned int)v97;
                v53 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(v51 + 8),
                        v52 ^ (v52 ^ i) & 0xFFFFFFFFFFFFF000uLL,
                        v52);
                if ( v52 != v53 )
                {
                  do
                  {
                    v54 = v53;
                    *(_QWORD *)(v24 + 24) = (v53 - (v53 & 0xFFF)) | v97;
                    v53 = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(v51 + 8),
                            v53 ^ (v53 ^ i) & 0xFFFFFFFFFFFFF000uLL,
                            v53);
                  }
                  while ( v53 != v54 );
                }
              }
              goto LABEL_41;
            }
          }
          else
          {
            if ( v40 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
            {
              goto LABEL_36;
            }
            RtlpHpLfhSubsegmentPrefetch(Value + 832, i & 0xFFFFFFFFFFFFF000uLL, v41, (unsigned __int16)v94);
          }
          v41 = v87;
          v24 = i & 0xFFFFFFFFFFFFF000uLL;
LABEL_36:
          v42 = v24 + v41;
          if ( (unsigned int)a1 < (unsigned __int16)v94 )
          {
            v43 = v94 - a1;
            if ( (unsigned __int16)v94 - (_DWORD)a1 == 1 )
            {
              v43 = 0x8000;
            }
            *(_WORD *)((unsigned __int16)v94 + v42 - 2) = v43;
          }
          goto LABEL_40;
        }
        v63 = *((_QWORD *)v20 + 7);
        if ( (v63 & 0xFFF) != 0 )
        {
          v64 = v63 & 0xFFFFFFFFFFFFF000uLL;
          *((_QWORD *)v20 + 7) = v63 - 1;
          v65 = NtCurrentTeb();
          v66 = *(unsigned __int8 *)((v63 & 0xFFFFFFFFFFFFF000uLL) + 0x18);
          v67 = (v63 & 0xFFFFFFFFFFFFF000uLL) + 64;
          v68 = qword_1801D2F48 ^ *(_DWORD *)((v63 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v63 & 0xFFFFFFFFFFFFF000uLL) >> 12);
          v69 = v65->RngState[0];
          v70 = v65->RngState[1];
          v71 = (unsigned __int16)v68;
          v92 = HIWORD(v68);
          v72 = (unsigned int)a1 < (unsigned __int16)v68;
          v73 = 0x100000001LL;
          if ( !v72 )
          {
            v73 = 1LL;
          }
          v74 = v70 + v69;
          v75 = v69 ^ v70;
          v96 = v73;
          v76 = BYTE4(v74);
          v65->RngState[1] = __ROL8__(v75, 37);
          v65->RngState[0] = v75 ^ (v75 << 16) ^ __ROL8__(v69, 24);
          v77 = (_DWORD *)(v67 + 8LL * *(unsigned __int8 *)(v64 + 36));
          while ( *v77 == -1 )
          {
            if ( v77 == (_DWORD *)(v67 + 8 * ((unsigned int)(v66 - 8) - 1LL)) )
            {
              v77 = (_DWORD *)v67;
            }
            else
            {
              v77 += 2;
            }
          }
          _RAX = 1LL << ((unsigned __int16)(v76 * __popcnt((unsigned int)~*v77)) >> 8);
          __asm
          {
            pdep    rcx, rax, rcx
            tzcnt   rdx, rcx
          }
          *(_QWORD *)v77 |= v96 << _RDX;
          v81 = (_DWORD)v77 - v67;
          *(_BYTE *)(v64 + 36) = (unsigned int)(_RDX + 4 * v81) >> 5;
          Slow = v64 + (unsigned int)v92 + ((_DWORD)_RDX + 4 * v81) * (_DWORD)v71;
          if ( (unsigned int)a1 < (unsigned int)v71 )
          {
            v82 = v71 - a1;
            if ( (_DWORD)v71 - (_DWORD)a1 == 1 )
            {
              v82 = 0x8000;
            }
            *(_WORD *)(v71 + Slow - 2) = v82;
          }
        }
        else
        {
LABEL_83:
          Slow = RtlpHpLfhSlotAllocateSlow(Value + 832, (__int64)v20, a1, 0);
        }
LABEL_43:
        if ( Slow != -1LL )
        {
          v10 = 2;
          break;
        }
LABEL_44:
        if ( a1 <= 0x20000 )
        {
          HeapBackend = (_OWORD *)RtlpHpVsContextAllocate(Value + 704, (unsigned int)a1, (unsigned int)a1, 0LL);
        }
        else if ( a1 <= *(unsigned int *)(Value + 528) )
        {
          HeapBackend = RtlpHpAllocateHeapBackend(Value, a1, a1, 0);
        }
        else
        {
          HeapBackend = RtlpHpLargeAlloc(Value, a1, a1, 0);
        }
        Slow = (unsigned __int64)HeapBackend;
        break;
      }
LABEL_80:
      v17 = RtlpHpLfhThreadDataInitializeSet(Value + 832);
      goto LABEL_19;
    case 1:
      v13 = Value + 320;
      if ( a1 > *(unsigned int *)(Value + 336) )
      {
        v13 = Value + 512;
      }
      v11 = RtlpHpSegAlloc(v13, a1, a1, a2, a2 < a1 ? 0x4000000 : 0);
      goto LABEL_4;
  }
  if ( *(char *)(Value + 20) < 0 )
  {
    RtlpLogHeapAllocateEvent(Value, Slow, a1, v10);
  }
  return Slow;
}
