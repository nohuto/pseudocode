/*
 * XREFs of ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 * Callers:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 * Callees:
 *     ??_ECColorBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCKeyframeAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCSpriteVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?ClearAnimationTimeList@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?Create@CBatchSharedMemoryPool@DirectComposition@@SAJPEAVCBatchSharedMemoryPoolSet@2@_NPEAPEAV12@@Z
 *     ?CreateBatch@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCBatch@2@@Z
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCommands@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAA_NPEAPEAVCBatch@3@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommand@?$CSharedResourceMarshaler@VCVisualMarshaler@DirectComposition@@$01@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitReleaseCommand@CVisualTargetMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitReleaseCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CChannelMarshaler@DirectComposition@@QEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetAnimationResource@CAnimationBinding@DirectComposition@@QEAAPEAVCResourceMarshaler@2@XZ
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAAJI@Z
 *     ?RemoveExpiredAnimations@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?WaitForPendingAndProcessReturnedBatches@CApplicationChannel@DirectComposition@@QEAA_N_N@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     McTemplateK0qpqt_EtwWriteTransfer
 *     memmove
 *     strnlen
 */

__int64 __fastcall DirectComposition::CApplicationChannel::BuildBatch(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CBatch **a2,
        struct DirectComposition::CBatch **a3,
        int a4,
        bool a5,
        struct DirectComposition::CApplicationChannel::CMilCommandBatchParser *a6,
        unsigned int *a7,
        unsigned int a8)
{
  struct DirectComposition::CBatch **v9; // r15
  unsigned __int8 v11; // si
  PSLIST_ENTRY i; // rdi
  char v13; // dl
  struct DirectComposition::CBatch *v14; // rcx
  struct DirectComposition::CBatch *v15; // r14
  DirectComposition::CApplicationChannel::CMilCommandBatchParser *v16; // r13
  _ERESOURCE *v17; // rdi
  struct DirectComposition::CBatch **v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DirectComposition::CBatchSharedMemoryPool *v22; // rsi
  __int64 v23; // r15
  struct DirectComposition::CBatchSharedMemoryPool *v24; // rdi
  __int64 *v25; // rax
  struct DirectComposition::CBatchSharedMemoryPool *v26; // rax
  __int64 v27; // rax
  _ERESOURCE *v28; // rdi
  __int64 j; // rdi
  bool v30; // zf
  char v31; // al
  _BYTE *v32; // rdi
  _BYTE *v33; // rsi
  __int64 *v34; // rdi
  __int64 v35; // rdi
  char (__fastcall *v36)(__int64, struct DirectComposition::CBatch **); // rax
  DirectComposition::CApplicationChannel *v37; // rcx
  __int64 v38; // rdx
  __int64 k; // rax
  _SLIST_ENTRY *Next; // rax
  DirectComposition::CResourceMarshaler **v41; // rdi
  _QWORD *v42; // rsi
  int *v43; // rsi
  char v44; // si
  bool v45; // di
  bool v46; // si
  char v47; // al
  char v48; // r8
  __int64 v49; // rax
  __int64 (__fastcall *v50)(__int64 *, struct DirectComposition::CBatch **); // rax
  DirectComposition::CApplicationChannel *v51; // rcx
  DirectComposition::CColorBrushMarshaler *(__fastcall *v52)(DirectComposition::CColorBrushMarshaler *, char); // rax
  DirectComposition::CApplicationChannel *v53; // rdi
  __int64 *v54; // rax
  __int64 v55; // rcx
  struct DirectComposition::CBatch *BatchFragment; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  _WORD *v60; // rax
  unsigned int v61; // esi
  __int64 v62; // rcx
  DirectComposition::CApplicationChannel *v63; // rcx
  char v64; // al
  __int64 v65; // rcx
  const char *v66; // r12
  unsigned int v67; // eax
  unsigned int v68; // r15d
  unsigned int v69; // edi
  DirectComposition::CApplicationChannel *v70; // rax
  char *v71; // rsi
  DirectComposition::CApplicationChannel *v72; // rdx
  __int64 v73; // r15
  void *v74; // rcx
  char v75; // al
  DirectComposition::CApplicationChannel *v76; // rcx
  DirectComposition::CApplicationChannel *v77; // rdi
  __int64 *v78; // rax
  __int64 v79; // rdi
  DirectComposition::CApplicationChannel *v80; // rcx
  __int64 v81; // rax
  __int64 (__fastcall *v82)(__int64 *, struct DirectComposition::CBatch **); // rax
  DirectComposition::CApplicationChannel *v83; // rcx
  DirectComposition::CColorBrushMarshaler *(__fastcall *v84)(DirectComposition::CColorBrushMarshaler *, char); // rax
  __int64 m; // rax
  __int64 v86; // rcx
  __int64 v87; // rdi
  char (__fastcall *v88)(__int64, struct DirectComposition::CBatch **); // rax
  DirectComposition::CApplicationChannel *v89; // rcx
  __int64 v90; // rdx
  __int64 n; // rax
  __int64 ii; // rax
  __int64 v93; // rcx
  __int64 v94; // rdi
  char (__fastcall *v95)(__int64, struct DirectComposition::CBatch **); // rax
  DirectComposition::CApplicationChannel *v96; // rcx
  __int64 v97; // rdx
  __int64 jj; // rax
  __int64 kk; // rax
  __int64 v100; // rcx
  __int64 mm; // rdi
  __int64 nn; // rdi
  __int64 v103; // rdi
  DirectComposition::CResourceMarshaler *v104; // rcx
  char v105; // al
  char v106; // al
  char v107; // al
  _QWORD *v108; // rax
  _QWORD *v109; // rax
  DirectComposition::CApplicationChannel *v110; // rdi
  __int64 *v111; // rax
  __int64 v112; // rdi
  struct DirectComposition::CBatch **v113; // rax
  __int64 v114; // rcx
  signed __int32 v115; // eax
  _DWORD *v116; // rcx
  unsigned int *v117; // rdi
  DirectComposition::CApplicationChannel *v118; // rax
  struct DirectComposition::CBatch *v120; // [rsp+40h] [rbp-30h]
  struct DirectComposition::CBatch *v121; // [rsp+48h] [rbp-28h] BYREF
  struct DirectComposition::CBatchSharedMemoryPool *v122; // [rsp+50h] [rbp-20h] BYREF
  void *v123; // [rsp+58h] [rbp-18h] BYREF
  DirectComposition::CApplicationChannel *v124[2]; // [rsp+60h] [rbp-10h] BYREF
  struct DirectComposition::CBatch *v125; // [rsp+B0h] [rbp+40h] BYREF
  struct DirectComposition::CBatch **v126; // [rsp+B8h] [rbp+48h]
  struct DirectComposition::CBatch **v127; // [rsp+C0h] [rbp+50h]

  v127 = a3;
  v126 = a2;
  v9 = a3;
  v11 = 1;
  if ( *((int *)this + 6) > 2 )
  {
    DirectComposition::CApplicationChannel::ClearAnimationTimeList(this);
  }
  KeResetEvent(*(PRKEVENT *)(*((_QWORD *)this + 30) + 8LL));
  for ( i = ExpInterlockedPopEntrySList((PSLIST_HEADER)this + 13);
        i;
        i = ExpInterlockedPopEntrySList((PSLIST_HEADER)this + 13) )
  {
    --*((_DWORD *)this + 63);
    Next = i[4].Next;
    if ( (unsigned __int64)Next > *((_QWORD *)this + 32) )
    {
      *((_BYTE *)this + 264) |= 2u;
      *((_QWORD *)this + 32) = Next;
    }
    DirectComposition::CBatch::Clear((DirectComposition::CBatch *)i);
    i->Next = (_SLIST_ENTRY *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = i;
  }
  v13 = *((_BYTE *)this + 264);
  if ( (v13 & 2) != 0 )
  {
    DirectComposition::CApplicationChannel::RemoveExpiredAnimations(this);
    *((_BYTE *)this + 264) &= ~2u;
    v13 = *((_BYTE *)this + 264);
  }
  v14 = 0LL;
  v15 = 0LL;
  if ( *((_QWORD *)this + 22)
    || *((_BYTE *)this + 56)
    || (v13 & 0x40) != 0
    || (*((_BYTE *)this + 265) & 3) != 0
    || *((_QWORD *)this + 62)
    || *((_QWORD *)this + 65)
    || *((_QWORD *)this + 58)
    || *((_QWORD *)this + 60)
    || *((_QWORD *)this + 56)
    || *((_QWORD *)this + 64)
    || *((_QWORD *)this + 59)
    || *((_QWORD *)this + 61)
    || *((_QWORD *)this + 57)
    || *((_QWORD *)this + 351) )
  {
    v16 = a6;
    goto LABEL_28;
  }
  v16 = a6;
  if ( *((_QWORD *)a6 + 4) || a7 )
  {
LABEL_28:
    v121 = 0LL;
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
    v15 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
    v120 = v15;
    if ( v15 )
    {
      v121 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
      *((_QWORD *)this + 22) = 0LL;
    }
    else
    {
      v22 = (DirectComposition::CApplicationChannel *)((char *)this + 2648);
      v23 = 0LL;
      while ( 1 )
      {
        v24 = *(struct DirectComposition::CBatchSharedMemoryPool **)v22;
        v122 = 0LL;
        v16 = a6;
        while ( v24 != v22 )
        {
          if ( !*((_BYTE *)v24 + 64) )
          {
            v20 = *((_QWORD *)v24 + 5);
            if ( (unsigned __int64)(4096 - v20) >= 0x228 )
            {
              *((_BYTE *)v24 + 64) = 1;
              v23 = v20;
              v25 = (__int64 *)*((_QWORD *)v24 + 1);
              v122 = v24;
              if ( v25 != (__int64 *)v22 )
              {
                v20 = *(_QWORD *)v24;
                if ( *(struct DirectComposition::CBatchSharedMemoryPool **)(*(_QWORD *)v24 + 8LL) == v24
                  && (struct DirectComposition::CBatchSharedMemoryPool *)*v25 == v24 )
                {
                  *v25 = v20;
                  *(_QWORD *)(v20 + 8) = v25;
                  goto LABEL_39;
                }
                goto LABEL_109;
              }
              goto LABEL_41;
            }
          }
          v24 = *(struct DirectComposition::CBatchSharedMemoryPool **)v24;
        }
        if ( (int)DirectComposition::CBatchSharedMemoryPool::Create(
                    (DirectComposition::CApplicationChannel *)((char *)this + 2648),
                    *((_BYTE *)this + 2672),
                    &v122) >= 0 )
        {
          break;
        }
        DirectComposition::CApplicationChannel::WaitForPendingAndProcessReturnedBatches(this, 0);
      }
      v24 = v122;
      if ( !*((_BYTE *)v122 + 64) )
      {
        v20 = *((_QWORD *)v122 + 5);
        if ( (unsigned __int64)(4096 - v20) >= 0x228 )
        {
          v23 = *((_QWORD *)v122 + 5);
          *((_BYTE *)v122 + 64) = 1;
        }
      }
LABEL_39:
      v26 = *(struct DirectComposition::CBatchSharedMemoryPool **)v22;
      if ( *(struct DirectComposition::CBatchSharedMemoryPool **)(*(_QWORD *)v22 + 8LL) != v22 )
      {
LABEL_109:
        __fastfail(3u);
      }
      *(_QWORD *)v24 = v26;
      *((_QWORD *)v24 + 1) = v22;
      *((_QWORD *)v26 + 1) = v24;
      *(_QWORD *)v22 = v24;
LABEL_41:
      v27 = *((_QWORD *)v24 + 5);
      if ( (unsigned __int64)(4096 - v27) >= 0x28 )
      {
        *((_QWORD *)v24 + 5) = v27 + 40;
      }
      v15 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 24);
      v120 = v15;
      if ( v15 )
      {
        *((_QWORD *)this + 24) = *(_QWORD *)v15;
        v121 = v15;
      }
      else
      {
        do
        {
          if ( (int)DirectComposition::CApplicationChannel::CreateBatch(this, &v121) >= 0 )
          {
            v15 = v121;
            goto LABEL_127;
          }
        }
        while ( *((int *)this + 63) <= 0
             || !DirectComposition::CApplicationChannel::WaitForPendingAndProcessReturnedBatches(this, 0) );
        v15 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 24);
        v121 = v15;
        *((_QWORD *)this + 24) = *(_QWORD *)v15;
LABEL_127:
        v120 = v15;
      }
      if ( !v15 )
      {
        *((_BYTE *)v24 + 64) = 0;
        goto LABEL_48;
      }
      *((_QWORD *)v15 + 17) = v24;
      *((_QWORD *)v15 + 18) = v23;
    }
    *((_DWORD *)v15 + 4) = a4;
    *((_BYTE *)v15 + 32) &= ~1u;
    *(_QWORD *)v15 = 0LL;
    ++*((_DWORD *)this + 63);
    *((_BYTE *)this + 264) |= 8u;
    v28 = (_ERESOURCE *)*((_QWORD *)this + 49);
    if ( v28 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v28, 1u);
      if ( ++*((_DWORD *)this + 62) == 1 )
      {
        KeResetEvent(*(PRKEVENT *)(*((_QWORD *)this + 48) + 8LL));
      }
      ExReleaseResourceLite(*((PERESOURCE *)this + 49));
      KeLeaveCriticalRegion();
    }
LABEL_48:
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
    {
      McTemplateK0qpqt_EtwWriteTransfer(v20, v19, v21, *((_DWORD *)this + 7), (char)v15, *((_DWORD *)v15 + 4), 0);
    }
    for ( j = *((_QWORD *)this + 63); j; j = *(_QWORD *)(j + 8) )
    {
      DirectComposition::CResourceMarshaler::AddRef((DirectComposition::CResourceMarshaler *)(*(_QWORD *)j + 16LL));
      *(_DWORD *)(j + 24) |= 2u;
    }
    *((_QWORD *)v15 + 9) = *((_QWORD *)this + 63);
    v30 = *((_DWORD *)this + 677) == 0;
    *((_QWORD *)this + 63) = 0LL;
    v125 = v15;
    if ( !v30 && (*((_BYTE *)this + 48) & 1) != 0 )
    {
      v123 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0xCuLL, &v123) )
      {
        goto LABEL_75;
      }
      v114 = *(_QWORD *)(W32GetDCompSessionState() + 24);
      do
      {
        v115 = _InterlockedIncrement((volatile signed __int32 *)(v114 + 16));
      }
      while ( !v115 );
      v116 = v123;
      *((_DWORD *)this + 677) = v115;
      *v116 = 12;
      v116[1] = 265;
      v116[2] = *((_DWORD *)this + 677);
    }
    if ( (*((_BYTE *)this + 264) & 0x40) != 0 )
    {
      v65 = *((_QWORD *)this + 2);
      v66 = v65 ? (const char *)PsGetProcessImageFileName(v65) : "System";
      v67 = strnlen(v66, 0x80uLL);
      v124[0] = 0LL;
      v68 = v67;
      v69 = (v67 + 16) & 0xFFFFFFFC;
      if ( DirectComposition::CBatch::EnsureBatchBuffer(&v125, v69, (void **)v124) )
      {
        v70 = v124[0];
        v71 = (char *)v124[0] + 12;
        *(_DWORD *)v124[0] = v69;
        *((_DWORD *)v70 + 1) = 45;
        *((_DWORD *)v70 + 2) = v68;
        memmove(v71, v66, v68);
        v71[v68] = 0;
        *((_BYTE *)this + 264) &= ~0x40u;
      }
    }
    v31 = *((_BYTE *)this + 264);
    if ( (v31 & 0x40) == 0 )
    {
      if ( v31 < 0 )
      {
        v60 = (_WORD *)*((_QWORD *)this + 342);
        v61 = 0;
        if ( v60 )
        {
          v62 = 151LL;
          do
          {
            if ( !*v60 )
            {
              break;
            }
            ++v60;
            --v62;
          }
          while ( v62 );
          if ( v62 )
          {
            v61 = 2 * (151 - v62) + 2;
          }
        }
        v124[0] = 0LL;
        if ( DirectComposition::CBatch::EnsureBatchBuffer(&v125, (v61 + 15) & 0xFFFFFFFC, (void **)v124) )
        {
          v63 = v124[0];
          *(_DWORD *)v124[0] = (v61 + 15) & 0xFFFFFFFC;
          *((_DWORD *)v63 + 1) = 43;
          *((_DWORD *)v63 + 2) = v61;
          if ( v61 )
          {
            memmove((char *)v63 + 12, *((const void **)this + 342), v61);
          }
          *((_BYTE *)this + 264) &= ~0x80u;
        }
      }
      if ( *((char *)this + 264) >= 0 )
      {
        v32 = (char *)this + 265;
        v33 = (char *)this + 265;
        if ( (*((_BYTE *)this + 265) & 1) != 0 )
        {
          v124[0] = 0LL;
          if ( DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x1CuLL, (void **)v124) )
          {
            v76 = v124[0];
            v33 = (char *)this + 265;
            *(_DWORD *)v124[0] = 28;
            *(_OWORD *)((char *)v76 + 4) = 0LL;
            *(_QWORD *)((char *)v76 + 20) = 0LL;
            *((_DWORD *)v76 + 1) = 44;
            *(_QWORD *)((char *)v76 + 12) = *((_QWORD *)this + 339);
            *((_BYTE *)v76 + 20) = 0;
            *((_DWORD *)v76 + 6) = *((_DWORD *)this + 688);
            *v32 &= ~1u;
          }
        }
        if ( (*v32 & 2) != 0 )
        {
          v124[0] = 0LL;
          if ( DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x1CuLL, (void **)v124) )
          {
            v80 = v124[0];
            *(_DWORD *)v124[0] = 28;
            *(_OWORD *)((char *)v80 + 4) = 0LL;
            *(_QWORD *)((char *)v80 + 20) = 0LL;
            *((_DWORD *)v80 + 1) = 44;
            *(_QWORD *)((char *)v80 + 12) = *((_QWORD *)this + 340);
            *((_BYTE *)v80 + 20) = 1;
            *((_DWORD *)v80 + 6) = *((_DWORD *)this + 688);
            *v33 &= ~2u;
          }
        }
        if ( (*v33 & 3) == 0 )
        {
          v30 = *((_QWORD *)this + 65) == 0LL;
          v124[0] = 0LL;
          if ( v30 )
          {
            goto LABEL_60;
          }
          do
          {
            if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x14uLL, (void **)v124) )
            {
              break;
            }
            v110 = v124[0];
            *(_DWORD *)v124[0] = 20;
            *(_OWORD *)((char *)v110 + 4) = 0LL;
            *((_DWORD *)v110 + 1) = 13;
            *((_DWORD *)v110 + 2) = *((_DWORD *)DirectComposition::CAnimationBinding::GetAnimationResource(*((DirectComposition::CAnimationBinding **)this + 65))
                                    + 8);
            *((_DWORD *)v110 + 3) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 65) + 16LL) + 32LL);
            *((_DWORD *)v110 + 4) = *(_DWORD *)(*((_QWORD *)this + 65) + 12LL);
            v111 = (__int64 *)*((_QWORD *)this + 65);
            v112 = *v111;
            *v111 = 0LL;
            DirectComposition::CAnimationBinding::DetachAndDelete(*((_DWORD **)this + 65), this);
            *((_QWORD *)this + 65) = v112;
          }
          while ( v112 );
          if ( !*((_QWORD *)this + 65) )
          {
LABEL_60:
            while ( 1 )
            {
              v34 = (__int64 *)*((_QWORD *)this + 62);
              if ( !v34 )
              {
                break;
              }
              *((_QWORD *)this + 62) = v34[1];
              v81 = *v34;
              v34[1] = 0LL;
              v82 = *(__int64 (__fastcall **)(__int64 *, struct DirectComposition::CBatch **))(v81 + 56);
              if ( (char *)v82 == (char *)DirectComposition::CResourceMarshaler::EmitReleaseCommand )
              {
                v124[0] = 0LL;
                if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0xCuLL, (void **)v124) )
                {
                  goto LABEL_134;
                }
                v83 = v124[0];
                *(_DWORD *)v124[0] = 12;
                *(_QWORD *)((char *)v83 + 4) = 0LL;
                *((_DWORD *)v83 + 1) = 41;
                *((_DWORD *)v83 + 2) = *((_DWORD *)v34 + 8);
              }
              else
              {
                if ( (char *)v82 == (char *)DirectComposition::CVisualTargetMarshaler::EmitReleaseCommand )
                {
                  v64 = DirectComposition::CVisualTargetMarshaler::EmitReleaseCommand(
                          (DirectComposition::CVisualTargetMarshaler *)v34,
                          (struct DirectComposition::CBatch ***)&v125);
                }
                else
                {
                  v64 = v82(v34, &v125);
                }
                if ( !v64 )
                {
LABEL_134:
                  v11 = 0;
                  v34[1] = *((_QWORD *)this + 62);
                  *((_QWORD *)this + 62) = v34;
LABEL_85:
                  v14 = v125;
                  v9 = v127;
LABEL_86:
                  if ( v15 )
                  {
                    *((_QWORD *)v15 + 11) = *((_QWORD *)this + 28);
                    *((_QWORD *)this + 28) = 0LL;
                  }
                  if ( v14 )
                  {
                    *(_BYTE *)(*((_QWORD *)v14 + 17) + 64LL) = 0;
                  }
                  goto LABEL_24;
                }
              }
              if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*v34 + 32))(v34) )
              {
                ++*((_DWORD *)v125 + 29);
              }
              v84 = *(DirectComposition::CColorBrushMarshaler *(__fastcall **)(DirectComposition::CColorBrushMarshaler *, char))(*v34 + 96);
              if ( v84 == DirectComposition::CKeyframeAnimationMarshaler::`scalar deleting destructor' )
              {
                DirectComposition::CKeyframeAnimationMarshaler::`scalar deleting destructor'(
                  (DirectComposition::CBaseExpressionMarshaler *)v34,
                  1);
              }
              else if ( v84 == DirectComposition::CSpriteVisualMarshaler::`scalar deleting destructor' )
              {
                DirectComposition::CSpriteVisualMarshaler::`scalar deleting destructor'(
                  (DirectComposition::CVisualMarshaler *)v34,
                  1);
              }
              else if ( v84 == DirectComposition::CColorBrushMarshaler::`vector deleting destructor' )
              {
                DirectComposition::CColorBrushMarshaler::`vector deleting destructor'(
                  (DirectComposition::CColorBrushMarshaler *)v34,
                  1);
              }
              else
              {
                v84((DirectComposition::CColorBrushMarshaler *)v34, 1);
              }
            }
            v35 = *((_QWORD *)this + 58);
            if ( v35 )
            {
              do
              {
                v36 = *(char (__fastcall **)(__int64, struct DirectComposition::CBatch **))(*(_QWORD *)v35 + 48LL);
                if ( (char *)v36 == (char *)DirectComposition::CResourceMarshaler::EmitCreationCommand )
                {
                  v124[0] = 0LL;
                  if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x10uLL, (void **)v124) )
                  {
                    break;
                  }
                  v37 = v124[0];
                  *(_DWORD *)v124[0] = 16;
                  *(_QWORD *)((char *)v37 + 4) = 0LL;
                  *((_DWORD *)v37 + 3) = 0;
                  *((_DWORD *)v37 + 1) = 40;
                  *((_DWORD *)v37 + 2) = *(_DWORD *)(v35 + 32);
                  *((_DWORD *)v37 + 3) = *(_DWORD *)(v35 + 36);
                }
                else
                {
                  if ( v36 == DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand )
                  {
                    v105 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand(
                             v35,
                             &v125);
                  }
                  else if ( v36 == DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand )
                  {
                    v105 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand(
                             v35,
                             &v125);
                  }
                  else
                  {
                    v105 = v36(v35, &v125);
                  }
                  if ( !v105 )
                  {
                    break;
                  }
                }
                *(_DWORD *)(v35 + 16) |= 1u;
                v38 = *(_QWORD *)(v35 + 8);
                if ( (*(_DWORD *)(v35 + 16) & 2) != 0 )
                {
                  for ( k = *(unsigned int *)(v35 + 36); (unsigned int)k < 0xBE; LODWORD(k) = dword_140281DA0[k] )
                  {
                    if ( (_DWORD)k == 156 )
                    {
                      v86 = 472LL;
                      goto LABEL_180;
                    }
                  }
                  for ( m = *(unsigned int *)(v35 + 36); ; LODWORD(m) = dword_140281DA0[m] )
                  {
                    if ( (unsigned int)m >= 0xBE )
                    {
                      v86 = 456LL;
                      goto LABEL_180;
                    }
                    if ( (_DWORD)m == 28 )
                    {
                      break;
                    }
                  }
                  v86 = 488LL;
LABEL_180:
                  *(_QWORD *)(v35 + 8) = *(_QWORD *)((char *)this + v86);
                  *(_QWORD *)((char *)this + v86) = v35;
                }
                else
                {
                  *(_QWORD *)(v35 + 8) = 0LL;
                }
                v35 = v38;
              }
              while ( v38 );
              v15 = v120;
              v16 = a6;
            }
            *((_QWORD *)this + 58) = v35;
            if ( !v35 )
            {
              v87 = *((_QWORD *)this + 60);
              if ( v87 )
              {
                do
                {
                  v88 = *(char (__fastcall **)(__int64, struct DirectComposition::CBatch **))(*(_QWORD *)v87 + 48LL);
                  if ( (char *)v88 == (char *)DirectComposition::CResourceMarshaler::EmitCreationCommand )
                  {
                    v124[0] = 0LL;
                    if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x10uLL, (void **)v124) )
                    {
                      break;
                    }
                    v89 = v124[0];
                    *(_DWORD *)v124[0] = 16;
                    *(_QWORD *)((char *)v89 + 4) = 0LL;
                    *((_DWORD *)v89 + 3) = 0;
                    *((_DWORD *)v89 + 1) = 40;
                    *((_DWORD *)v89 + 2) = *(_DWORD *)(v87 + 32);
                    *((_DWORD *)v89 + 3) = *(_DWORD *)(v87 + 36);
                  }
                  else
                  {
                    if ( v88 == DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand )
                    {
                      v106 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand(
                               v87,
                               &v125);
                    }
                    else if ( v88 == DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand )
                    {
                      v106 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand(
                               v87,
                               &v125);
                    }
                    else
                    {
                      v106 = v88(v87, &v125);
                    }
                    if ( !v106 )
                    {
                      break;
                    }
                  }
                  *(_DWORD *)(v87 + 16) |= 1u;
                  v90 = *(_QWORD *)(v87 + 8);
                  if ( (*(_DWORD *)(v87 + 16) & 2) != 0 )
                  {
                    for ( n = *(unsigned int *)(v87 + 36); (unsigned int)n < 0xBE; LODWORD(n) = dword_140281DA0[n] )
                    {
                      if ( (_DWORD)n == 156 )
                      {
                        v93 = 472LL;
                        goto LABEL_198;
                      }
                    }
                    for ( ii = *(unsigned int *)(v87 + 36); ; LODWORD(ii) = dword_140281DA0[ii] )
                    {
                      if ( (unsigned int)ii >= 0xBE )
                      {
                        v93 = 456LL;
                        goto LABEL_198;
                      }
                      if ( (_DWORD)ii == 28 )
                      {
                        break;
                      }
                    }
                    v93 = 488LL;
LABEL_198:
                    *(_QWORD *)(v87 + 8) = *(_QWORD *)((char *)this + v93);
                    *(_QWORD *)((char *)this + v93) = v87;
                  }
                  else
                  {
                    *(_QWORD *)(v87 + 8) = 0LL;
                  }
                  v87 = v90;
                }
                while ( v90 );
                v15 = v120;
                v16 = a6;
              }
              *((_QWORD *)this + 60) = v87;
              if ( !v87 )
              {
                v94 = *((_QWORD *)this + 56);
                if ( v94 )
                {
                  do
                  {
                    v95 = *(char (__fastcall **)(__int64, struct DirectComposition::CBatch **))(*(_QWORD *)v94 + 48LL);
                    if ( (char *)v95 == (char *)DirectComposition::CResourceMarshaler::EmitCreationCommand )
                    {
                      v124[0] = 0LL;
                      if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x10uLL, (void **)v124) )
                      {
                        break;
                      }
                      v96 = v124[0];
                      *(_DWORD *)v124[0] = 16;
                      *(_QWORD *)((char *)v96 + 4) = 0LL;
                      *((_DWORD *)v96 + 3) = 0;
                      *((_DWORD *)v96 + 1) = 40;
                      *((_DWORD *)v96 + 2) = *(_DWORD *)(v94 + 32);
                      *((_DWORD *)v96 + 3) = *(_DWORD *)(v94 + 36);
                    }
                    else
                    {
                      if ( v95 == DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand )
                      {
                        v107 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::EmitCreationCommand(
                                 v94,
                                 &v125);
                      }
                      else if ( v95 == DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand )
                      {
                        v107 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::EmitCreationCommand(
                                 v94,
                                 &v125);
                      }
                      else
                      {
                        v107 = v95(v94, &v125);
                      }
                      if ( !v107 )
                      {
                        break;
                      }
                    }
                    *(_DWORD *)(v94 + 16) |= 1u;
                    v97 = *(_QWORD *)(v94 + 8);
                    if ( (*(_DWORD *)(v94 + 16) & 2) != 0 )
                    {
                      for ( jj = *(unsigned int *)(v94 + 36); (unsigned int)jj < 0xBE; LODWORD(jj) = dword_140281DA0[jj] )
                      {
                        if ( (_DWORD)jj == 156 )
                        {
                          v100 = 472LL;
                          goto LABEL_216;
                        }
                      }
                      for ( kk = *(unsigned int *)(v94 + 36); ; LODWORD(kk) = dword_140281DA0[kk] )
                      {
                        if ( (unsigned int)kk >= 0xBE )
                        {
                          v100 = 456LL;
                          goto LABEL_216;
                        }
                        if ( (_DWORD)kk == 28 )
                        {
                          break;
                        }
                      }
                      v100 = 488LL;
LABEL_216:
                      *(_QWORD *)(v94 + 8) = *(_QWORD *)((char *)this + v100);
                      *(_QWORD *)((char *)this + v100) = v94;
                    }
                    else
                    {
                      *(_QWORD *)(v94 + 8) = 0LL;
                    }
                    v94 = v97;
                  }
                  while ( v97 );
                  v15 = v120;
                  v16 = a6;
                }
                *((_QWORD *)this + 56) = v94;
                if ( !v94
                  && DirectComposition::CChannelMarshaler::EmitUpdateCommands(
                       (DirectComposition::CApplicationChannel *)((char *)this + 56),
                       &v125) )
                {
                  for ( mm = *((_QWORD *)this + 59); mm; *v108 = 0LL )
                  {
                    if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectComposition::CBatch **))(*(_QWORD *)mm + 64LL))(
                            mm,
                            &v125) )
                    {
                      break;
                    }
                    *(_DWORD *)(mm + 16) &= ~2u;
                    v108 = (_QWORD *)(mm + 8);
                    mm = *(_QWORD *)(mm + 8);
                  }
                  *((_QWORD *)this + 59) = mm;
                  if ( !mm )
                  {
                    for ( nn = *((_QWORD *)this + 61); nn; *v109 = 0LL )
                    {
                      if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectComposition::CBatch **))(*(_QWORD *)nn + 64LL))(
                              nn,
                              &v125) )
                      {
                        break;
                      }
                      *(_DWORD *)(nn + 16) &= ~2u;
                      v109 = (_QWORD *)(nn + 8);
                      nn = *(_QWORD *)(nn + 8);
                    }
                    *((_QWORD *)this + 61) = nn;
                    if ( !nn )
                    {
                      while ( 1 )
                      {
                        v103 = *((_QWORD *)this + 57);
                        if ( !v103 )
                        {
                          break;
                        }
                        v104 = (DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 57);
                        *((_QWORD *)this + 57) = *(_QWORD *)(v103 + 8);
                        *(_QWORD *)(v103 + 8) = 0LL;
                        DirectComposition::CResourceMarshaler::AddRef(v104);
                        if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectComposition::CBatch **))(*(_QWORD *)v103 + 64LL))(
                                v103,
                                &v125) )
                        {
                          *(_QWORD *)(v103 + 8) = *((_QWORD *)this + 57);
                          *((_QWORD *)this + 57) = v103;
                          DirectComposition::CApplicationChannel::ReleaseResource(
                            this,
                            (DirectComposition::CResourceMarshaler *)v103);
                          goto LABEL_75;
                        }
                        *(_DWORD *)(v103 + 16) &= ~2u;
                        DirectComposition::CApplicationChannel::ReleaseResource(
                          this,
                          (DirectComposition::CResourceMarshaler *)v103);
                      }
                      v41 = (DirectComposition::CResourceMarshaler **)((char *)this + 2808);
                      v42 = (_QWORD *)((char *)this + 2808);
                      if ( *((_QWORD *)this + 351) )
                      {
                        v124[0] = 0LL;
                        if ( DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x34uLL, (void **)v124) )
                        {
                          v72 = v124[0];
                          *(_DWORD *)v124[0] = 52;
                          *((_DWORD *)v72 + 1) = 48;
                          *((_DWORD *)v72 + 11) = *((_DWORD *)*v41 + 8);
                          *((_DWORD *)v72 + 2) = *((_DWORD *)this + 704);
                          *((_DWORD *)v72 + 3) = *((_DWORD *)this + 705);
                          *((_DWORD *)v72 + 4) = *((_DWORD *)this + 706);
                          *((_DWORD *)v72 + 5) = *((_DWORD *)this + 707);
                          *((_DWORD *)v72 + 6) = *((_DWORD *)this + 708);
                          *(_QWORD *)((char *)v72 + 28) = *((_QWORD *)this + 355);
                          *(_QWORD *)((char *)v72 + 36) = *((_QWORD *)this + 356);
                          DirectComposition::CApplicationChannel::ReleaseResource(this, *v41);
                          v73 = *((_QWORD *)this + 350);
                          *v41 = 0LL;
                          if ( v73 )
                          {
                            v74 = *(void **)(v73 + 8);
                            if ( v74 )
                            {
                              ObfDereferenceObject(v74);
                              v42 = (_QWORD *)((char *)this + 2808);
                            }
                            GreDeleteFastMutex((char *)v73);
                          }
                          *((_QWORD *)this + 350) = 0LL;
                        }
                      }
                      if ( !*v42
                        && DirectComposition::CApplicationChannel::CMilCommandBatchParser::EmitCommands(v16, &v125) )
                      {
                        v30 = *((_QWORD *)this + 65) == 0LL;
                        v124[0] = 0LL;
                        if ( v30 )
                        {
                          goto LABEL_80;
                        }
                        do
                        {
                          if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x14uLL, (void **)v124) )
                          {
                            break;
                          }
                          v77 = v124[0];
                          *(_DWORD *)v124[0] = 20;
                          *(_OWORD *)((char *)v77 + 4) = 0LL;
                          *((_DWORD *)v77 + 1) = 13;
                          *((_DWORD *)v77 + 2) = *((_DWORD *)DirectComposition::CAnimationBinding::GetAnimationResource(*((DirectComposition::CAnimationBinding **)this + 65))
                                                 + 8);
                          *((_DWORD *)v77 + 3) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 65) + 16LL) + 32LL);
                          *((_DWORD *)v77 + 4) = *(_DWORD *)(*((_QWORD *)this + 65) + 12LL);
                          v78 = (__int64 *)*((_QWORD *)this + 65);
                          v79 = *v78;
                          *v78 = 0LL;
                          DirectComposition::CAnimationBinding::DetachAndDelete(*((_DWORD **)this + 65), this);
                          *((_QWORD *)this + 65) = v79;
                        }
                        while ( v79 );
                        if ( !*((_QWORD *)this + 65) )
                        {
LABEL_80:
                          v30 = *((_QWORD *)this + 64) == 0LL;
                          v124[0] = 0LL;
                          if ( v30 )
                          {
                            goto LABEL_81;
                          }
                          do
                          {
                            if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0x14uLL, (void **)v124) )
                            {
                              break;
                            }
                            v53 = v124[0];
                            *(_DWORD *)v124[0] = 20;
                            *(_OWORD *)((char *)v53 + 4) = 0LL;
                            *((_DWORD *)v53 + 1) = 12;
                            *((_DWORD *)v53 + 2) = *((_DWORD *)DirectComposition::CAnimationBinding::GetAnimationResource(*((DirectComposition::CAnimationBinding **)this + 64))
                                                   + 8);
                            *((_DWORD *)v53 + 3) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 64) + 16LL) + 32LL);
                            *((_DWORD *)v53 + 4) = *(_DWORD *)(*((_QWORD *)this + 64) + 12LL);
                            *(_DWORD *)(*((_QWORD *)this + 64) + 8LL) = *(_DWORD *)(*((_QWORD *)this + 64) + 8LL) & 0xFFFFFFFC | 1;
                            v54 = (__int64 *)*((_QWORD *)this + 64);
                            v55 = *v54;
                            *v54 = 0LL;
                            *((_QWORD *)this + 64) = v55;
                          }
                          while ( v55 );
                          if ( !*((_QWORD *)this + 64) )
                          {
LABEL_81:
                            while ( 1 )
                            {
                              v34 = (__int64 *)*((_QWORD *)this + 62);
                              if ( !v34 )
                              {
                                break;
                              }
                              *((_QWORD *)this + 62) = v34[1];
                              v49 = *v34;
                              v34[1] = 0LL;
                              v50 = *(__int64 (__fastcall **)(__int64 *, struct DirectComposition::CBatch **))(v49 + 56);
                              if ( (char *)v50 == (char *)DirectComposition::CResourceMarshaler::EmitReleaseCommand )
                              {
                                v124[0] = 0LL;
                                if ( !DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0xCuLL, (void **)v124) )
                                {
                                  goto LABEL_134;
                                }
                                v51 = v124[0];
                                *(_DWORD *)v124[0] = 12;
                                *(_QWORD *)((char *)v51 + 4) = 0LL;
                                *((_DWORD *)v51 + 1) = 41;
                                *((_DWORD *)v51 + 2) = *((_DWORD *)v34 + 8);
                              }
                              else
                              {
                                if ( (char *)v50 == (char *)DirectComposition::CVisualTargetMarshaler::EmitReleaseCommand )
                                {
                                  v75 = DirectComposition::CVisualTargetMarshaler::EmitReleaseCommand(
                                          (DirectComposition::CVisualTargetMarshaler *)v34,
                                          (struct DirectComposition::CBatch ***)&v125);
                                }
                                else
                                {
                                  v75 = v50(v34, &v125);
                                }
                                if ( !v75 )
                                {
                                  goto LABEL_134;
                                }
                              }
                              if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*v34 + 32))(v34) )
                              {
                                ++*((_DWORD *)v125 + 29);
                              }
                              v52 = *(DirectComposition::CColorBrushMarshaler *(__fastcall **)(DirectComposition::CColorBrushMarshaler *, char))(*v34 + 96);
                              if ( v52 == DirectComposition::CKeyframeAnimationMarshaler::`scalar deleting destructor' )
                              {
                                DirectComposition::CKeyframeAnimationMarshaler::`scalar deleting destructor'(
                                  (DirectComposition::CBaseExpressionMarshaler *)v34,
                                  1);
                              }
                              else if ( v52 == DirectComposition::CSpriteVisualMarshaler::`scalar deleting destructor' )
                              {
                                DirectComposition::CSpriteVisualMarshaler::`scalar deleting destructor'(
                                  (DirectComposition::CVisualMarshaler *)v34,
                                  1);
                              }
                              else if ( v52 == DirectComposition::CColorBrushMarshaler::`vector deleting destructor' )
                              {
                                DirectComposition::CColorBrushMarshaler::`vector deleting destructor'(
                                  (DirectComposition::CColorBrushMarshaler *)v34,
                                  1);
                              }
                              else
                              {
                                v52((DirectComposition::CColorBrushMarshaler *)v34, 1);
                              }
                            }
                            v43 = (int *)a7;
                            if ( !a7 )
                            {
                              goto LABEL_83;
                            }
                            v117 = &a7[a8];
                            if ( a7 < v117 )
                            {
                              do
                              {
                                DirectComposition::CApplicationChannel::ReleaseResource((size_t *)this, *v43++);
                              }
                              while ( v43 < (int *)v117 );
                            }
                            if ( DirectComposition::CApplicationChannel::EmitBindingRemovalCommands(
                                   (DirectComposition::CAnimationBinding **)this,
                                   &v125)
                              && DirectComposition::CApplicationChannel::EmitReleaseCommands(
                                   this,
                                   (struct DirectComposition::CBatch ***)&v125) )
                            {
LABEL_83:
                              v44 = *((_BYTE *)this + 264);
                              v45 = (v44 & 0x10) != 0;
                              v46 = (v44 & 0x20) != 0;
                              if ( !*((_DWORD *)this + 677) || (*((_BYTE *)this + 48) & 1) == 0 || !v45 )
                              {
                                goto LABEL_84;
                              }
                              v124[0] = 0LL;
                              if ( DirectComposition::CBatch::EnsureBatchBuffer(&v125, 0xCuLL, (void **)v124) )
                              {
                                v118 = v124[0];
                                *(_DWORD *)v124[0] = 12;
                                *((_DWORD *)v118 + 1) = 276;
                                *((_BYTE *)v118 + 8) = v45;
                                *((_BYTE *)v118 + 9) = v46;
                                *((_BYTE *)v118 + 10) = 0;
LABEL_84:
                                v11 = 1;
                                goto LABEL_85;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_75:
    v11 = 0;
    goto LABEL_85;
  }
  if ( a5 )
  {
    BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(this, a4, 0, 1, 1);
    v15 = BatchFragment;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
    {
      McTemplateK0qpqt_EtwWriteTransfer(
        v58,
        v57,
        v59,
        *((_DWORD *)this + 7),
        (char)BatchFragment,
        *((_DWORD *)BatchFragment + 4),
        0);
    }
    v14 = v15;
    goto LABEL_86;
  }
  v17 = (_ERESOURCE *)*((_QWORD *)this + 49);
  if ( v17 )
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v17, 1u);
    if ( !*((_DWORD *)this + 62) )
    {
      KeSetEvent(*(PRKEVENT *)(*((_QWORD *)this + 48) + 8LL), 1, 0);
    }
    ExReleaseResourceLite(*((PERESOURCE *)this + 49));
    KeLeaveCriticalRegion();
    v113 = v126;
    *v9 = 0LL;
    *v113 = 0LL;
    goto LABEL_26;
  }
LABEL_24:
  v18 = v126;
  *v9 = v14;
  *v18 = v15;
  if ( v11 )
  {
    if ( v14 )
    {
      v47 = *((_BYTE *)this + 264);
      if ( (v47 & 0x10) != 0 )
      {
        v48 = *((_BYTE *)v14 + 32) | 8;
        *((_BYTE *)v14 + 32) = v48;
        if ( (v47 & 0x20) != 0 )
        {
          *((_BYTE *)v14 + 32) = v48 | 0x10;
        }
        *((_BYTE *)this + 264) &= 0xCFu;
      }
    }
LABEL_26:
    *((_BYTE *)this + 264) &= ~1u;
  }
  return v11;
}
