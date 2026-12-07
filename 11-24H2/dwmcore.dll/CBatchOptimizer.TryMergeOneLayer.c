/*
 * XREFs of ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 * Callers:
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?AppendLayer@CBatchOptimizer@@AEAAXXZ
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 * Callees:
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCRenderingEffect@@@Z
 *     ?ConsolidateAdjacentHomogeneousLayers@CBatchOptimizer@@AEAAXH@Z
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?TryRemoveEmptyStateSettingLayer@CBatchOptimizer@@AEAA_NH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CBatchOptimizer::TryMergeOneLayer(CBatchOptimizer *this)
{
  int v1; // edi
  char *v3; // rdx
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbp
  int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // r13
  int *v12; // rdx
  char *v13; // r14
  __int64 v14; // rdx
  int *v15; // r8
  __int64 v16; // rax
  char *v17; // rcx
  __int64 v18; // r9
  float *v19; // rcx
  int *v20; // rdx
  __int64 v21; // rax
  int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // r15
  volatile signed __int32 *v25; // r12
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(CMILRefCountImpl *); // rax
  int v28; // et0
  char *v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v33; // r8
  int v34; // r11d
  _DWORD *v35; // r9
  __int64 v36; // rax
  __int64 v37; // r12
  int v38; // r8d
  _DWORD *v39; // rdx
  __int64 v40; // rax
  int v41[2]; // [rsp+20h] [rbp-68h]
  __int64 v42; // [rsp+28h] [rbp-60h]
  __int64 v43; // [rsp+30h] [rbp-58h]
  __int64 v44; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v46; // [rsp+90h] [rbp+8h]
  int v47; // [rsp+98h] [rbp+10h]
  int v48; // [rsp+A8h] [rbp+20h]

  v1 = 0;
  if ( *((_DWORD *)this + 130 * *((int *)this + 12) + 26) )
  {
    v3 = (char *)this + 48;
    do
    {
      v4 = *((int *)v3 + 1);
      v3 += 4;
      ++v1;
    }
    while ( *((_DWORD *)this + 130 * v4 + 26) );
  }
  v5 = *((_DWORD *)this + 8);
  v48 = v5;
  v6 = v1;
  v7 = v5 - 1;
  v44 = v7;
  while ( v6 != v7 )
  {
    v8 = 520LL * *((int *)this + v6 + 12);
    if ( *(_DWORD *)((char *)this + v8 + 100) && !*(_QWORD *)((char *)this + v8 + 112) )
    {
      v9 = v1 + 1;
      v10 = v5;
      v11 = v1 + 1;
      v43 = v5;
      while ( 1 )
      {
        v46 = v9;
        if ( v11 == v10 )
        {
          goto LABEL_22;
        }
        v12 = (int *)((char *)this + 4 * v11 + 48);
        v13 = (char *)this + 520 * *v12;
        if ( *((_DWORD *)v13 + 26) )
        {
          do
          {
            v40 = v12[1];
            ++v12;
            ++v9;
            ++v11;
          }
          while ( *((_DWORD *)this + 130 * v40 + 26) );
          goto LABEL_26;
        }
        if ( *((_DWORD *)v13 + 25) != 1
          || *((_QWORD *)v13 + 14)
          || *(_QWORD *)((char *)this + v8 + 80) != *((_QWORD *)v13 + 10) )
        {
          goto LABEL_26;
        }
        v14 = v11 - 1;
        v15 = (int *)((char *)this + 4 * v11 + 44);
        while ( v14 != v1 )
        {
          v16 = 0LL;
          v17 = (char *)this + 520 * *v15;
          v18 = *((int *)v17 + 25);
          v19 = (float *)(v17 + 284);
          while ( v16 != v18 )
          {
            if ( *((float *)v13 + 72) >= *(v19 - 1)
              && v19[1] >= *((float *)v13 + 70)
              && *((float *)v13 + 73) >= *v19
              && v19[2] >= *((float *)v13 + 71) )
            {
              goto LABEL_26;
            }
            ++v16;
            v19 += 4;
          }
          --v14;
          --v15;
        }
        v22 = *((_DWORD *)v13 + 24);
        v47 = v22;
        v23 = (unsigned int)(v22 - 1);
        v42 = *(_QWORD *)&v13[8 * v23 + 120];
        *((_QWORD *)v13 + 12) = (unsigned int)v23;
        v24 = 520LL * *((int *)this + v6 + 12);
        if ( v1 )
        {
          if ( *(_DWORD *)((char *)this + v24 + 100) == 20 )
          {
            break;
          }
        }
        if ( *(_DWORD *)((char *)this + v24 + 96) == 20 )
        {
          break;
        }
LABEL_39:
        v29 = (char *)this + 520 * *((int *)this + v6 + 12);
        v30 = *((unsigned int *)v29 + 24);
        *((_DWORD *)v29 + 24) = v30 + 1;
        *(_QWORD *)&v29[8 * v30 + 120] = v42;
        if ( v1 )
        {
          *(_OWORD *)&v29[16 * *((unsigned int *)v29 + 25) + 280] = *(_OWORD *)(v13 + 280);
        }
        ++*((_DWORD *)v29 + 25);
        if ( v22 == 1 )
        {
          v31 = *((_DWORD *)this + 8) - 1;
          if ( v9 != v31 )
          {
            v33 = v9;
            v34 = *((_DWORD *)this + v9 + 12);
            v35 = (_DWORD *)((char *)this + 4 * v9 + 48);
            do
            {
              ++v33;
              *v35 = v35[1];
              ++v35;
            }
            while ( v33 != v31 );
            *((_DWORD *)this + v31 + 12) = v34;
          }
          --*((_DWORD *)this + 8);
          CBatchOptimizer::ConsolidateAdjacentHomogeneousLayers(this, v9 - 1);
          return 1;
        }
        if ( CBatchOptimizer::TryRemoveEmptyStateSettingLayer(this, v9) )
        {
          return 1;
        }
LABEL_26:
        v10 = v43;
        ++v9;
        ++v11;
      }
      if ( *(_DWORD *)((char *)this + v24 + 100) )
      {
        *(_DWORD *)((char *)this + v24 + 104) = 1;
      }
      if ( v1 )
      {
        CBatchOptimizer::FlushBottomLayer(this);
        v36 = *((int *)this + 12);
        v37 = 0LL;
        *(_OWORD *)((char *)this + 520 * v36 + 80) = *(_OWORD *)((char *)this + v24 + 80);
        wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=(
          (volatile signed __int32 **)this + 65 * v36 + 14,
          *(volatile signed __int32 **)((char *)this + v24 + 112));
        v38 = *((_DWORD *)this + 12);
        if ( v6 )
        {
          v39 = (_DWORD *)((char *)this + 48);
          do
          {
            ++v37;
            *v39 = v39[1];
            ++v39;
          }
          while ( v37 != v6 );
        }
        *((_DWORD *)this + v6 + 12) = v38;
      }
      else
      {
        v25 = *(volatile signed __int32 **)((char *)this + v24 + 112);
        CBatchOptimizer::FlushBottomLayer(this);
        v26 = *(_QWORD *)((char *)this + v24 + 112);
        *(_QWORD *)v41 = v26;
        *(_QWORD *)((char *)this + v24 + 112) = v25;
        if ( v25 )
        {
          v27 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v25;
          if ( v27 == CMILRefCountImpl::AddReference )
          {
            v28 = _InterlockedAdd(v25, 1u);
            if ( !((v28 < 0) ^ __OFSUB__(v27, CMILRefCountImpl::AddReference) | (v28 == 0)) )
            {
              goto LABEL_36;
            }
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          else
          {
            v27((CMILRefCountImpl *)v25);
          }
          v26 = *(_QWORD *)v41;
        }
LABEL_36:
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
        }
      }
      v9 = v46;
      v22 = v47;
      goto LABEL_39;
    }
LABEL_22:
    ++v1;
    v20 = (int *)((char *)this + 4 * ++v6 + 48);
    if ( *((_DWORD *)this + 130 * *v20 + 26) )
    {
      do
      {
        v21 = v20[1];
        ++v20;
        ++v1;
        ++v6;
      }
      while ( *((_DWORD *)this + 130 * v21 + 26) );
    }
    v5 = v48;
    v7 = v44;
  }
  *((_BYTE *)this + 4240) = 0;
  return 0;
}
