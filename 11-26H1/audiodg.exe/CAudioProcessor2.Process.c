/*
 * XREFs of ?Process@CAudioProcessor2@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pj_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioProcessor2::Process(CAudioProcessor2 *this, __int64 *a2, struct AE_CURRENT_POSITION *a3)
{
  int *v5; // rsi
  int v6; // r9d
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // ebp
  __int64 *v12; // r15
  __int64 v13; // r12
  __int64 v14; // r14
  unsigned int v15; // ebx
  __int64 v16; // rdi
  __int64 *v17; // rdi
  __int64 v18; // r13
  unsigned int v19; // r14d
  unsigned __int64 v20; // rbx
  __int64 v21; // rbp
  __int64 v22; // r12
  int v23; // r8d
  __int64 n; // rdx
  unsigned int v25; // ebp
  __int64 v26; // r14
  __int64 ii; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // edi
  __int64 v31; // r14
  __int64 i; // rbp
  __int64 v33; // rcx
  __int64 v34; // rbx
  unsigned int v35; // r15d
  __int64 v36; // rbp
  unsigned int j; // r14d
  unsigned __int64 v38; // rbx
  int v39; // eax
  __int64 k; // r8
  unsigned int v41; // r14d
  __int64 v42; // r12
  __int64 m; // rbp
  __int64 v44; // rbx
  __int64 v45; // rdi
  unsigned int jj; // ebp
  unsigned __int64 v47; // rbx
  int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // r12
  __int64 kk; // rdx
  __int64 v52; // r13
  unsigned int v53; // r10d
  __int64 mm; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int v57; // edi
  __int64 v58; // r14
  __int64 nn; // rbx
  unsigned int v60; // edi
  __int64 v61; // rsi
  __int64 i1; // rbx
  __int64 v63; // [rsp+30h] [rbp-48h]
  __int64 v64; // [rsp+80h] [rbp+8h]
  int v65; // [rsp+80h] [rbp+8h]
  unsigned int v66; // [rsp+80h] [rbp+8h]
  __int64 v68; // [rsp+98h] [rbp+20h]

  v5 = (int *)*((_QWORD *)this + 132);
  if ( v5[12] || v5[8] )
  {
    v6 = *((_DWORD *)this + 20);
    v7 = v5[4];
    v8 = 0LL;
    if ( v5[8] )
    {
      if ( v7 )
      {
        do
        {
          v9 = *(_QWORD *)(*((_QWORD *)v5 + 3) + 8 * v8);
          *(_DWORD *)(v9 + 12) = 0;
          *(_DWORD *)(v9 + 32) = 0;
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < v5[4] );
      }
    }
    else if ( v7 )
    {
      do
      {
        v10 = *(_QWORD *)(*((_QWORD *)v5 + 3) + 8 * v8);
        *(_DWORD *)(v10 + 12) = 2;
        *(_DWORD *)(v10 + 32) = 0;
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < v5[4] );
    }
    if ( v6 )
    {
      v30 = v5[8];
      v31 = *((_QWORD *)v5 + 5);
      for ( i = 0LL; (unsigned int)i < v30; i = (unsigned int)(i + 1) )
      {
        v33 = *(_QWORD *)(v31 + 24 * i + 8);
        v34 = *(_QWORD *)(v31 + 24 * i);
        *(_DWORD *)(v34 + 8) = (int)(*(float *)(v31 + 24 * i + 16) * (double)(int)*a2 / 10000000.0 + 0.5);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 24LL))(v33, v34, 0LL);
        *(_QWORD *)(v34 + 24) = a3->hnsQPCPosition;
      }
      v35 = *v5;
      v17 = (__int64 *)(v5 + 2);
      v36 = *((_QWORD *)v5 + 1);
      for ( j = 0; j < v35; ++j )
      {
        v38 = (unsigned __int64)j << 6;
        if ( *(_DWORD *)(v38 + v36) )
        {
          if ( *(_DWORD *)(v38 + v36 + 16) )
          {
            v39 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v38 + v36 + 32) + 40LL))(
                    *(_QWORD *)(v38 + v36 + 32),
                    *(unsigned int *)(**(_QWORD **)(v38 + v36 + 8) + 8LL));
            for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v38 + v36 + 16); k = (unsigned int)(k + 1) )
            {
              this = *(CAudioProcessor2 **)(v38 + v36 + 24);
              *(_DWORD *)(*((_QWORD *)this + k) + 8LL) = v39;
            }
          }
        }
      }
      v41 = v5[12];
      v12 = (__int64 *)(v5 + 14);
      v42 = *((_QWORD *)v5 + 7);
      for ( m = 0LL; (unsigned int)m < v41; m = (unsigned int)(m + 1) )
      {
        v44 = *(_QWORD *)(v42 + 24 * m);
        *(_QWORD *)v44 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct AE_CURRENT_POSITION *))(**(_QWORD **)(v42 + 24 * m + 8)
                                                                                                 + 24LL))(
                           *(_QWORD *)(v42 + 24 * m + 8),
                           *(unsigned int *)(v44 + 8),
                           a3);
      }
    }
    else
    {
      v11 = v5[12];
      v12 = (__int64 *)(v5 + 14);
      v13 = *((_QWORD *)v5 + 7);
      v14 = 0LL;
      if ( v11 )
      {
        do
        {
          v15 = (int)(*(float *)(v13 + 24 * v14 + 16) * (double)(int)*a2 / 10000000.0 + 0.5);
          v16 = *(_QWORD *)(v13 + 24 * v14);
          *(_QWORD *)v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct AE_CURRENT_POSITION *))(**(_QWORD **)(v13 + 24 * v14 + 8) + 24LL))(
                             *(_QWORD *)(v13 + 24 * v14 + 8),
                             v15,
                             a3);
          *(_DWORD *)(v16 + 8) = v15;
          *(_QWORD *)(v16 + 24) = a3->hnsQPCPosition;
          v14 = (unsigned int)(v14 + 1);
        }
        while ( (unsigned int)v14 < v11 );
        v12 = (__int64 *)(v5 + 14);
      }
      v17 = (__int64 *)(v5 + 2);
      v18 = *((_QWORD *)v5 + 1);
      v19 = *v5;
      while ( (--v19 & 0x80000000) == 0 )
      {
        v20 = (unsigned __int64)v19 << 6;
        v21 = v20 + v18;
        if ( *(_DWORD *)(v20 + v18) && *(_DWORD *)(v21 + 16) )
        {
          v64 = **(_QWORD **)(v21 + 24);
          v22 = *(_QWORD *)(v21 + 32);
          if ( (byte_1400E5EC1 & 4) != 0 )
          {
            McTemplateU0pj_EventWriteTransfer(
              (__int64)this,
              &AudioCore_APO_CalcInputFrames_Start,
              *(_QWORD *)(v21 + 32),
              v18 + (v20 | 0x2C));
          }
          v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 32LL))(v22, *(unsigned int *)(v64 + 8));
          v65 = v23;
          if ( (byte_1400E5EC1 & 4) != 0 )
          {
            McTemplateU0pj_EventWriteTransfer(
              (__int64)this,
              &AudioCore_APO_CalcInputFrames_Stop,
              v22,
              (v20 | 0x2C) + v18);
            v23 = v65;
          }
          for ( n = 0LL; (unsigned int)n < *(_DWORD *)v21; n = (unsigned int)(n + 1) )
          {
            this = *(CAudioProcessor2 **)(*(_QWORD *)(v21 + 8) + 8 * n);
            *((_DWORD *)this + 2) = v23;
          }
        }
      }
      v25 = v5[8];
      v26 = *((_QWORD *)v5 + 5);
      for ( ii = 0LL; (unsigned int)ii < v25; ii = (unsigned int)(ii + 1) )
      {
        v28 = *(_QWORD *)(v26 + 24 * ii);
        v29 = *(_QWORD *)(v26 + 24 * ii + 8);
        *(_DWORD *)(v28 + 16) = 1094930515;
        (*(void (__fastcall **)(__int64, __int64, struct AE_CURRENT_POSITION *))(*(_QWORD *)v29 + 24LL))(v29, v28, a3);
      }
    }
    v66 = *v5;
    v45 = *v17;
    for ( jj = 0; jj < v66; ++jj )
    {
      v47 = (unsigned __int64)jj << 6;
      v48 = *(_DWORD *)(v45 + v47 + 40);
      v49 = 0LL;
      if ( *(_DWORD *)(v45 + v47) )
      {
        do
        {
          this = *(CAudioProcessor2 **)(*(_QWORD *)(v45 + (v47 | 8)) + 8 * v49);
          *((_DWORD *)this + 4) = v48;
          v49 = (unsigned int)(v49 + 1);
        }
        while ( (unsigned int)v49 < *(_DWORD *)(v45 + ((unsigned __int64)jj << 6)) );
      }
      v50 = v47 | 8;
      for ( kk = 0LL; (unsigned int)kk < *(_DWORD *)(v45 + v47 + 16); kk = (unsigned int)(kk + 1) )
      {
        this = *(CAudioProcessor2 **)(*(_QWORD *)(v45 + (v47 | 0x18)) + 8 * kk);
        *((_DWORD *)this + 4) = v48;
      }
      v63 = *(_QWORD *)(v45 + v50);
      v68 = *(_QWORD *)(v45 + (v47 | 0x18));
      v52 = *(_QWORD *)(v45 + v47 + 32);
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pj_EventWriteTransfer(
          (__int64)this,
          &AudioCore_APO_Process_Start,
          *(_QWORD *)(v45 + v47 + 32),
          v45 + (v47 | 0x2C));
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v52 + 24LL))(
        v52,
        *(unsigned int *)(v45 + ((unsigned __int64)jj << 6)),
        v63,
        *(unsigned int *)(v45 + ((unsigned __int64)jj << 6) + 16),
        v68);
      v53 = *(_DWORD *)(v45 + v47 + 16);
      if ( v53 >= *(_DWORD *)(v45 + ((unsigned __int64)jj << 6)) )
      {
        v53 = *(_DWORD *)(v45 + ((unsigned __int64)jj << 6));
      }
      for ( mm = 0LL; (unsigned int)mm < v53; mm = (unsigned int)(mm + 1) )
      {
        v55 = *(_QWORD *)(*(_QWORD *)(v45 + (v47 | 0x18)) + 8 * mm);
        v56 = *(_QWORD *)(*(_QWORD *)(v45 + v50) + 8 * mm);
        *(_QWORD *)(v55 + 24) = *(_QWORD *)(v56 + 24);
        if ( !*(_DWORD *)(v55 + 32) )
        {
          *(_DWORD *)(v55 + 32) = *(_DWORD *)(v56 + 32);
        }
      }
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pj_EventWriteTransfer((__int64)this, &AudioCore_APO_Process_Stop, v52, v45 + (v47 | 0x2C));
      }
    }
    v57 = v5[12];
    v58 = *v12;
    for ( nn = 0LL; (unsigned int)nn < v57; nn = (unsigned int)(nn + 1) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v58 + 24 * nn + 8) + 32LL))(
        *(_QWORD *)(v58 + 24 * nn + 8),
        *(_QWORD *)(v58 + 24 * nn));
    }
    v60 = v5[8];
    v61 = *((_QWORD *)v5 + 5);
    for ( i1 = 0LL; (unsigned int)i1 < v60; i1 = (unsigned int)(i1 + 1) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v61 + 24 * i1 + 8) + 32LL))(
        *(_QWORD *)(v61 + 24 * i1 + 8),
        *(unsigned int *)(*(_QWORD *)(v61 + 24 * i1) + 8LL),
        **(_QWORD **)(v61 + 24 * i1));
    }
  }
}
