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
        int a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        int a9)
{
  __int64 v12; // rcx
  unsigned int v13; // r12d
  unsigned int v14; // r15d
  unsigned int v15; // ebx
  unsigned int v16; // esi
  unsigned int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct OBJECT *v20; // rax
  __int64 UserSessionState; // rax
  SIZE_T v22; // rcx
  __int64 v23; // r12
  int v24; // eax
  __int64 v25; // rcx
  _DWORD *v26; // r8
  int j; // edx
  int v28; // ecx
  int v29; // eax
  unsigned int v30; // ecx
  int v31; // eax
  int v32; // r9d
  unsigned int v33; // eax
  _DWORD *v34; // r10
  int k; // edx
  int v36; // ecx
  int v37; // eax
  unsigned int v38; // ecx
  int v39; // eax
  int v40; // r8d
  _DWORD *v41; // r9
  int m; // edx
  int v43; // ecx
  int v44; // eax
  unsigned int v45; // ecx
  int v46; // eax
  int v47; // esi
  int v48; // r8d
  struct OBJECT *v49; // rax
  int v50; // ecx
  int v51; // ecx
  struct OBJECT *v52; // rbx
  unsigned __int64 inserted; // rax
  int v54; // edx
  char *v56; // rcx
  struct OBJECT *v57; // rbx
  __int64 v58; // rcx
  _DWORD *v59; // rdx
  int v60; // r13d
  _DWORD *v61; // r9
  const unsigned int *v62; // rcx
  _QWORD *Pool2; // rax
  unsigned int n; // r8d
  int v65; // eax
  unsigned __int64 v66; // rdx
  _DWORD *i; // rax
  int v68; // r13d
  unsigned __int64 Buffer; // [rsp+20h] [rbp-138h]
  PVOID Buffera; // [rsp+20h] [rbp-138h]
  __int64 Bufferb; // [rsp+20h] [rbp-138h]
  __int64 v72; // [rsp+28h] [rbp-130h]
  __int64 v73; // [rsp+48h] [rbp-110h]
  _BYTE v74[32]; // [rsp+58h] [rbp-100h] BYREF
  struct OBJECT *v75; // [rsp+78h] [rbp-E0h]
  __m128i BackTrace[13]; // [rsp+80h] [rbp-D8h] BYREF
  char v77; // [rsp+168h] [rbp+10h]
  unsigned int v78; // [rsp+170h] [rbp+18h]

  v78 = a3;
  v12 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v73 = v12;
  v13 = 4;
  if ( a2 == 16 )
  {
    goto LABEL_2;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v14 = a8 & 0x3100300;
      v78 = 0;
      v15 = a5;
      if ( !a5 )
      {
        return 0LL;
      }
      v17 = a7;
      if ( !a7 )
      {
        return 0LL;
      }
      v16 = a6;
      if ( !a6 )
      {
        return 0LL;
      }
      v13 = 52;
      goto LABEL_4;
    }
    if ( a2 != 4 && a2 != 8 )
    {
      return 0LL;
    }
LABEL_2:
    v14 = a8 & 0x3100100 | 0x200;
    v78 = 0;
    if ( a2 == 16 )
    {
LABEL_3:
      v15 = a5;
      v16 = a6;
      v17 = a7;
      goto LABEL_4;
    }
    if ( a2 == 4 )
    {
      v15 = 255;
      v16 = 65280;
      v17 = 16711680;
    }
    else
    {
      v15 = 16711680;
      v16 = 65280;
      v17 = 255;
    }
    v13 = 52;
LABEL_4:
    v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v12) + 88) + 4272LL) + 8LL);
    if ( v19 )
    {
      v20 = (struct OBJECT *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v19 + 48));
    }
    else
    {
      v20 = 0LL;
    }
    *this = v20;
    if ( !v20 )
    {
      return 0LL;
    }
    if ( v13 )
    {
      UserSessionState = W32GetUserSessionState(v19, v18);
      v22 = v13;
      Buffer = v13;
      v23 = UserSessionState + 59520;
      v24 = *(_DWORD *)(UserSessionState + 59520);
      switch ( v24 )
      {
        case 0:
          goto LABEL_9;
        case 1:
          if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                 (NSInstrumentation::CLeakTrackingAllocator *)v23,
                 0x6C706147u)
            && Buffer + 16 >= Buffer )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Buffer + 16, 'lpaG');
            Buffera = Pool2;
            if ( !Pool2
              || (_InterlockedIncrement64((volatile signed __int64 *)(v23 + 112)),
                  *Pool2 = 1819304263LL,
                  v25 = (__int64)(Pool2 + 2),
                  Buffera = Pool2 + 2,
                  Pool2 == (_QWORD *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *(NSInstrumentation::CPointerHashTable **)(v23 + 8),
                0x6C706147uLL);
              v25 = (__int64)Buffera;
            }
            goto LABEL_11;
          }
          break;
        case 2:
          if ( (*(_DWORD *)(v23 + 80) & 0x6C706147) != 0x6C706147 )
          {
LABEL_9:
            v25 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v22, 'lpaG');
            if ( v25 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v23 + 112));
            }
            goto LABEL_11;
          }
          v66 = 0LL;
          for ( i = (_DWORD *)(v23 + 48); ; ++i )
          {
            v72 = v66;
            if ( v66 >= *(unsigned int *)(v23 + 84) )
            {
              goto LABEL_9;
            }
            if ( *i == 1819304263 )
            {
              break;
            }
            ++v66;
          }
          v77 = 0;
          if ( v22 < 0x1000 || (v22 & 0xFFF) != 0 )
          {
            v77 = 1;
            v22 += 16LL;
          }
          Bufferb = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v22, 'lpaG');
          if ( Bufferb )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v23 + 128));
            memset(BackTrace, 0, 0xA0uLL);
            RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
            if ( v77 && (unsigned __int64)(Bufferb & 0xFFF) + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     v23,
                     (unsigned __int64 *)Bufferb,
                     v72,
                     BackTrace) )
              {
                v25 = Bufferb + 16;
                goto LABEL_11;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        v23,
                        Bufferb,
                        v72,
                        BackTrace) )
            {
              v25 = Bufferb;
              goto LABEL_11;
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v23 + 136));
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Bufferb);
          }
          break;
      }
    }
    v25 = 0LL;
LABEL_11:
    *((_QWORD *)*this + 16) = v25;
    if ( *((_QWORD *)*this + 16) )
    {
      *((_DWORD *)*this + 6) = v14 | a2;
      *((_DWORD *)*this + 7) = v78;
      *((_DWORD *)*this + 8) = _InterlockedIncrement((volatile signed __int32 *)(v73 + 3672));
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
      if ( a2 == 8 )
      {
LABEL_13:
        **((_DWORD **)*this + 14) = v15;
        *(_DWORD *)(*((_QWORD *)*this + 14) + 4LL) = v16;
        *(_DWORD *)(*((_QWORD *)*this + 14) + 8LL) = v17;
        if ( v15 == 255 && v16 == 65280 && v17 == 16711680 )
        {
          *((_DWORD *)*this + 6) |= 4u;
        }
        else if ( v15 == 63488 && v16 == 2016 && v17 == 31 )
        {
          *((_DWORD *)*this + 6) |= 0x400000u;
        }
        else if ( v15 == 31744 && v16 == 992 && v17 == 31 )
        {
          *((_DWORD *)*this + 6) |= 0x200000u;
        }
        v26 = (_DWORD *)*((_QWORD *)*this + 14);
        for ( j = 0; (v15 & 1) == 0; ++j )
        {
          v15 >>= 1;
        }
        v28 = j;
        do
        {
          v29 = v28;
          v15 >>= 1;
          ++v28;
        }
        while ( (v15 & 1) != 0 );
        v30 = v28 - j;
        v26[9] = v30;
        v31 = v29 - 7;
        if ( v30 <= 8 )
        {
          v31 = j;
        }
        v26[6] = v31;
        v32 = 8;
        if ( v30 > 8 )
        {
          v33 = 0;
        }
        else
        {
          v33 = 8 - v30;
        }
        v26[3] = v33;
        v34 = (_DWORD *)*((_QWORD *)*this + 14);
        for ( k = 0; (v16 & 1) == 0; ++k )
        {
          v16 >>= 1;
        }
        v36 = k;
        do
        {
          v37 = v36;
          v16 >>= 1;
          ++v36;
        }
        while ( (v16 & 1) != 0 );
        v38 = v36 - k;
        v34[10] = v38;
        v39 = v37 - 7;
        if ( v38 <= 8 )
        {
          v39 = k;
        }
        v34[7] = v39;
        v40 = 16;
        if ( v38 <= 8 )
        {
          v32 = 16 - v38;
        }
        v34[4] = v32;
        v41 = (_DWORD *)*((_QWORD *)*this + 14);
        for ( m = 0; (v17 & 1) == 0; ++m )
        {
          v17 >>= 1;
        }
        v43 = m;
        do
        {
          v44 = v43;
          v17 >>= 1;
          ++v43;
        }
        while ( (v17 & 1) != 0 );
        v45 = v43 - m;
        v41[11] = v45;
        v46 = v44 - 7;
        if ( v45 <= 8 )
        {
          v46 = m;
        }
        v41[8] = v46;
        if ( v45 <= 8 )
        {
          v40 = 24 - v45;
        }
        v41[5] = v40;
        goto LABEL_41;
      }
      v60 = a2 - 1;
      if ( v60 )
      {
        v68 = v60 - 1;
        if ( !v68 || v68 == 2 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        v61 = (_DWORD *)*((_QWORD *)*this + 14);
        v62 = a4;
        if ( a4 )
        {
          for ( n = 0; n < v78; ++n )
          {
            v65 = *v62++;
            *v61++ = v65;
          }
          v48 = 4;
          v47 = a9;
LABEL_42:
          v49 = *this;
          if ( *((_DWORD *)*this + 7) )
          {
            v51 = 2;
            v48 = 1;
LABEL_47:
            *((_DWORD *)v49 + 25) = v48;
            *((_DWORD *)*this + 24) = v51;
            HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v74);
            v52 = *this;
            inserted = 0LL;
            if ( !v75 )
            {
              v54 = 11;
              if ( !v47 )
              {
                v54 = 3;
              }
              inserted = HmgInsertObjectInternal(*this, v54, 8u);
              if ( !inserted )
              {
LABEL_133:
                HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v74);
                v56 = (char *)*((_QWORD *)*this + 16);
                if ( v56 )
                {
                  GreDeleteFastMutex(v56);
                }
                v57 = *this;
                v58 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v56) + 88) + 4272LL) + 8LL);
                if ( v58 )
                {
                  *(_OWORD *)v57 = 0LL;
                  *((_OWORD *)v57 + 1) = 0LL;
                  *((_OWORD *)v57 + 2) = 0LL;
                  *((_OWORD *)v57 + 3) = 0LL;
                  *((_OWORD *)v57 + 4) = 0LL;
                  *((_OWORD *)v57 + 5) = 0LL;
                  *((_OWORD *)v57 + 6) = 0LL;
                  *((_OWORD *)v57 + 7) = 0LL;
                  *((_OWORD *)v57 + 8) = 0LL;
                  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v58 + 48), v57);
                }
                *this = 0LL;
                return 0LL;
              }
              v75 = v52;
            }
            if ( inserted )
            {
              HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v74);
              return 1LL;
            }
            goto LABEL_133;
          }
          v50 = *((_DWORD *)v49 + 6);
          if ( (v50 & 2) == 0 )
          {
            if ( (v50 & 8) != 0 )
            {
              v48 = 6;
            }
            else
            {
              v48 = 8 - ((v50 & 0x10) != 0);
            }
            goto LABEL_46;
          }
          v59 = (_DWORD *)*((_QWORD *)v49 + 14);
          if ( v59[2] == 31 )
          {
            if ( v59[1] == 2016 && *v59 == 63488 )
            {
              v48 = 3;
              goto LABEL_46;
            }
            if ( v59[1] == 992 && *v59 == 31744 )
            {
              goto LABEL_46;
            }
          }
          v48 = 5;
LABEL_46:
          v51 = v48;
          goto LABEL_47;
        }
        if ( v78 )
        {
          memset(*((void **)*this + 14), 0, 4LL * v78);
        }
      }
LABEL_41:
      v47 = a9;
      v48 = 4;
      goto LABEL_42;
    }
    XEPALOBJ_FreePaletteMemory((__int64)this);
    return 0LL;
  }
  v13 = 4 * a3 + 4;
  v14 = a8 & 0x3102F00;
  if ( a3 )
  {
    goto LABEL_3;
  }
  return 0LL;
}
