/*
 * XREFs of ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 * Callers:
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bInitPALOBJ
 *     EngCreatePalette
 *     GreCreatePalette
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     GreDeleteFastMutex
 *     HmgInsertObjectInternal
 *     memset
 *     XEPALOBJ_FreePaletteMemory
 */

__int64 __fastcall PALMEMOBJ::bCreatePalette(
        struct OBJECT **this,
        __int64 a2,
        __int64 a3,
        const unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        int a9)
{
  int v9; // ebx
  int v10; // r13d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r12d
  unsigned int v17; // r15d
  unsigned int v18; // ebx
  unsigned int v19; // esi
  unsigned int v20; // edi
  SIZE_T v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  struct OBJECT *v25; // rax
  __int64 UserSessionState; // rax
  SIZE_T v27; // rcx
  __int64 v28; // r12
  int v29; // eax
  __int64 v30; // rcx
  _DWORD *v31; // r8
  int j; // edx
  int v33; // ecx
  int v34; // eax
  unsigned int v35; // ecx
  int v36; // eax
  int v37; // r9d
  unsigned int v38; // eax
  _DWORD *v39; // r10
  int k; // edx
  int v41; // ecx
  int v42; // eax
  unsigned int v43; // ecx
  int v44; // eax
  int v45; // r8d
  _DWORD *v46; // r9
  int m; // edx
  int v48; // ecx
  int v49; // eax
  unsigned int v50; // ecx
  int v51; // eax
  int v52; // esi
  int v53; // r8d
  struct OBJECT *v54; // rax
  int v55; // ecx
  int v56; // ecx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  struct OBJECT *v60; // rbx
  unsigned __int64 inserted; // rax
  int v62; // edx
  char *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  struct OBJECT *v68; // rbx
  __int64 v69; // rcx
  _DWORD *v70; // rdx
  int v71; // r13d
  _DWORD *v72; // r9
  const unsigned int *v73; // rcx
  _QWORD *Pool2; // rax
  unsigned int n; // r8d
  int v76; // eax
  unsigned __int64 v77; // rdx
  _DWORD *i; // rax
  int v79; // r13d
  unsigned __int64 Buffer; // [rsp+20h] [rbp-138h]
  PVOID Buffera; // [rsp+20h] [rbp-138h]
  __int64 Bufferb; // [rsp+20h] [rbp-138h]
  __int64 v83; // [rsp+28h] [rbp-130h]
  __int64 v84; // [rsp+48h] [rbp-110h]
  _BYTE v85[32]; // [rsp+58h] [rbp-100h] BYREF
  struct OBJECT *v86; // [rsp+78h] [rbp-E0h]
  __m128i BackTrace[13]; // [rsp+80h] [rbp-D8h] BYREF
  char v88; // [rsp+168h] [rbp+10h]
  unsigned int v89; // [rsp+170h] [rbp+18h]

  v89 = a3;
  v9 = a3;
  v10 = a2;
  v13 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  v84 = v13;
  v16 = 4;
  if ( v10 == 16 )
  {
    goto LABEL_2;
  }
  if ( v10 != 1 )
  {
    if ( v10 == 2 )
    {
      v17 = a8 & 0x3100300;
      v89 = 0;
      v18 = a5;
      if ( !a5 )
      {
        return 0LL;
      }
      v20 = a7;
      if ( !a7 )
      {
        return 0LL;
      }
      v19 = a6;
      if ( !a6 )
      {
        return 0LL;
      }
      v16 = 52;
      goto LABEL_4;
    }
    if ( v10 != 4 && v10 != 8 )
    {
      return 0LL;
    }
LABEL_2:
    v17 = a8 & 0x3100100 | 0x200;
    v89 = 0;
    if ( v10 == 16 )
    {
LABEL_3:
      v18 = a5;
      v19 = a6;
      v20 = a7;
      goto LABEL_4;
    }
    if ( v10 == 4 )
    {
      v18 = 255;
      v19 = 65280;
      v20 = 16711680;
    }
    else
    {
      v18 = 16711680;
      v19 = 65280;
      v20 = 255;
    }
    v16 = 52;
LABEL_4:
    v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v13, v12, v14, v15) + 88) + 4272LL) + 8LL);
    if ( v22 )
    {
      v25 = (struct OBJECT *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v22 + 48));
    }
    else
    {
      v25 = 0LL;
    }
    *this = v25;
    if ( !v25 )
    {
      return 0LL;
    }
    if ( v16 )
    {
      UserSessionState = W32GetUserSessionState(v22, v21);
      v27 = v16;
      Buffer = v16;
      v28 = UserSessionState + 59520;
      v29 = *(_DWORD *)(UserSessionState + 59520);
      switch ( v29 )
      {
        case 0:
          goto LABEL_9;
        case 1:
          if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                 (NSInstrumentation::CLeakTrackingAllocator *)v28,
                 0x6C706147u) )
          {
            v21 = Buffer + 16;
            if ( Buffer + 16 >= Buffer )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'lpaG');
              Buffera = Pool2;
              if ( !Pool2
                || (_InterlockedIncrement64((volatile signed __int64 *)(v28 + 112)),
                    *Pool2 = 1819304263LL,
                    v30 = (__int64)(Pool2 + 2),
                    Buffera = Pool2 + 2,
                    Pool2 == (_QWORD *)-16LL) )
              {
                NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                  *(volatile signed __int32 **)(v28 + 8),
                  0x6C706147uLL);
                v30 = (__int64)Buffera;
              }
              goto LABEL_11;
            }
          }
          break;
        case 2:
          if ( (*(_DWORD *)(v28 + 80) & 0x6C706147) != 0x6C706147 )
          {
LABEL_9:
            v30 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v27, 'lpaG');
            if ( v30 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v28 + 112));
            }
            goto LABEL_11;
          }
          v77 = 0LL;
          for ( i = (_DWORD *)(v28 + 48); ; ++i )
          {
            v83 = v77;
            if ( v77 >= *(unsigned int *)(v28 + 84) )
            {
              goto LABEL_9;
            }
            if ( *i == 1819304263 )
            {
              break;
            }
            ++v77;
          }
          v88 = 0;
          if ( v27 < 0x1000 || (v27 & 0xFFF) != 0 )
          {
            v88 = 1;
            v27 += 16LL;
          }
          Bufferb = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v27, 'lpaG');
          if ( Bufferb )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v28 + 128));
            memset(BackTrace, 0, 0xA0uLL);
            RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
            if ( v88 && (unsigned __int64)(Bufferb & 0xFFF) + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     v28,
                     (unsigned __int64 *)Bufferb,
                     v83,
                     BackTrace) )
              {
                v30 = Bufferb + 16;
                goto LABEL_11;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        v28,
                        Bufferb,
                        v83,
                        BackTrace) )
            {
              v30 = Bufferb;
              goto LABEL_11;
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v28 + 136));
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Bufferb);
          }
          break;
      }
    }
    v30 = 0LL;
LABEL_11:
    *((_QWORD *)*this + 16) = v30;
    if ( *((_QWORD *)*this + 16) )
    {
      *((_DWORD *)*this + 6) = v17 | v10;
      *((_DWORD *)*this + 7) = v89;
      *((_DWORD *)*this + 8) = _InterlockedIncrement((volatile signed __int32 *)(v84 + 3672));
      *((_QWORD *)*this + 5) = 0LL;
      *((_QWORD *)*this + 6) = 0LL;
      *((_DWORD *)*this + 15) = 0;
      *((_DWORD *)*this + 14) = 0;
      *((_QWORD *)*this + 9) = 0LL;
      *((_QWORD *)*this + 10) = 0LL;
      *((_QWORD *)*this + 11) = 0LL;
      *((_DWORD *)*this + 9) = 0;
      *((_QWORD *)*this + 13) = 0LL;
      *((_QWORD *)*this + 15) = *this;
      *((_QWORD *)*this + 14) = *((_QWORD *)*this + 16);
      if ( v10 == 8 )
      {
LABEL_13:
        **((_DWORD **)*this + 14) = v18;
        *(_DWORD *)(*((_QWORD *)*this + 14) + 4LL) = v19;
        *(_DWORD *)(*((_QWORD *)*this + 14) + 8LL) = v20;
        if ( v18 == 255 && v19 == 65280 && v20 == 16711680 )
        {
          *((_DWORD *)*this + 6) |= 4u;
        }
        else if ( v18 == 63488 && v19 == 2016 && v20 == 31 )
        {
          *((_DWORD *)*this + 6) |= 0x400000u;
        }
        else if ( v18 == 31744 && v19 == 992 && v20 == 31 )
        {
          *((_DWORD *)*this + 6) |= 0x200000u;
        }
        v31 = (_DWORD *)*((_QWORD *)*this + 14);
        for ( j = 0; (v18 & 1) == 0; ++j )
        {
          v18 >>= 1;
        }
        v33 = j;
        do
        {
          v34 = v33;
          v18 >>= 1;
          ++v33;
        }
        while ( (v18 & 1) != 0 );
        v35 = v33 - j;
        v31[9] = v35;
        v36 = v34 - 7;
        if ( v35 <= 8 )
        {
          v36 = j;
        }
        v31[6] = v36;
        v37 = 8;
        if ( v35 > 8 )
        {
          v38 = 0;
        }
        else
        {
          v38 = 8 - v35;
        }
        v31[3] = v38;
        v39 = (_DWORD *)*((_QWORD *)*this + 14);
        for ( k = 0; (v19 & 1) == 0; ++k )
        {
          v19 >>= 1;
        }
        v41 = k;
        do
        {
          v42 = v41;
          v19 >>= 1;
          ++v41;
        }
        while ( (v19 & 1) != 0 );
        v43 = v41 - k;
        v39[10] = v43;
        v44 = v42 - 7;
        if ( v43 <= 8 )
        {
          v44 = k;
        }
        v39[7] = v44;
        v45 = 16;
        if ( v43 <= 8 )
        {
          v37 = 16 - v43;
        }
        v39[4] = v37;
        v46 = (_DWORD *)*((_QWORD *)*this + 14);
        for ( m = 0; (v20 & 1) == 0; ++m )
        {
          v20 >>= 1;
        }
        v48 = m;
        do
        {
          v49 = v48;
          v20 >>= 1;
          ++v48;
        }
        while ( (v20 & 1) != 0 );
        v50 = v48 - m;
        v46[11] = v50;
        v51 = v49 - 7;
        if ( v50 <= 8 )
        {
          v51 = m;
        }
        v46[8] = v51;
        if ( v50 <= 8 )
        {
          v45 = 24 - v50;
        }
        v46[5] = v45;
        goto LABEL_41;
      }
      v71 = v10 - 1;
      if ( v71 )
      {
        v79 = v71 - 1;
        if ( !v79 || v79 == 2 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        v72 = (_DWORD *)*((_QWORD *)*this + 14);
        v73 = a4;
        if ( a4 )
        {
          for ( n = 0; n < v89; ++n )
          {
            v76 = *v73++;
            *v72++ = v76;
          }
          v53 = 4;
          v52 = a9;
LABEL_42:
          v54 = *this;
          if ( *((_DWORD *)*this + 7) )
          {
            v56 = 2;
            v53 = 1;
LABEL_47:
            *((_DWORD *)v54 + 25) = v53;
            *((_DWORD *)*this + 24) = v56;
            HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v85);
            v60 = *this;
            inserted = 0LL;
            if ( !v86 )
            {
              v62 = 11;
              if ( !v52 )
              {
                v62 = 3;
              }
              inserted = HmgInsertObjectInternal(*this, v62, 8u);
              if ( !inserted )
              {
LABEL_133:
                HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v85, v57, v58, v59);
                v64 = (char *)*((_QWORD *)*this + 16);
                if ( v64 )
                {
                  GreDeleteFastMutex(v64);
                }
                v68 = *this;
                v69 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v64, v65, v66, v67) + 88) + 4272LL) + 8LL);
                if ( v69 )
                {
                  *(_OWORD *)v68 = 0LL;
                  *((_OWORD *)v68 + 1) = 0LL;
                  *((_OWORD *)v68 + 2) = 0LL;
                  *((_OWORD *)v68 + 3) = 0LL;
                  *((_OWORD *)v68 + 4) = 0LL;
                  *((_OWORD *)v68 + 5) = 0LL;
                  *((_OWORD *)v68 + 6) = 0LL;
                  *((_OWORD *)v68 + 7) = 0LL;
                  *((_OWORD *)v68 + 8) = 0LL;
                  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v69 + 48), v68);
                }
                *this = 0LL;
                return 0LL;
              }
              v86 = v60;
            }
            if ( inserted )
            {
              HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v85, v57, v58, v59);
              return 1LL;
            }
            goto LABEL_133;
          }
          v55 = *((_DWORD *)v54 + 6);
          if ( (v55 & 2) == 0 )
          {
            if ( (v55 & 8) != 0 )
            {
              v53 = 6;
            }
            else
            {
              v53 = 8 - ((v55 & 0x10) != 0);
            }
            goto LABEL_46;
          }
          v70 = (_DWORD *)*((_QWORD *)v54 + 14);
          if ( v70[2] == 31 )
          {
            if ( v70[1] == 2016 && *v70 == 63488 )
            {
              v53 = 3;
              goto LABEL_46;
            }
            if ( v70[1] == 992 && *v70 == 31744 )
            {
              goto LABEL_46;
            }
          }
          v53 = 5;
LABEL_46:
          v56 = v53;
          goto LABEL_47;
        }
        if ( v89 )
        {
          memset(*((void **)*this + 14), 0, 4LL * v89);
        }
      }
LABEL_41:
      v52 = a9;
      v53 = 4;
      goto LABEL_42;
    }
    XEPALOBJ_FreePaletteMemory((__int64)this, v21, v23, v24);
    return 0LL;
  }
  v16 = 4 * v9 + 4;
  v17 = a8 & 0x3102F00;
  if ( v9 )
  {
    goto LABEL_3;
  }
  return 0LL;
}
