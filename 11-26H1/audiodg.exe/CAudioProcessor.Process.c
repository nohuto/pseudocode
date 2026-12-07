/*
 * XREFs of ?Process@CAudioProcessor@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIAudioEndpointLastBufferControl@@@ATL@@QEAA@XZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Release@?$CComPtrBase@UIAudioEndpointLastBufferControl@@@ATL@@QEAAXXZ
 *     ?SilenceConnections@CAudioProcessor@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioProcessor::Process(CAudioProcessor *this, __int64 *a2, struct AE_CURRENT_POSITION *a3)
{
  CAudioProcessor *v5; // r9
  __int64 v6; // r13
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  _QWORD *k; // rsi
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  int v17; // r14d
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // rdi
  __int64 v22; // rcx
  _QWORD *v23; // rsi
  __int64 v24; // rbx
  unsigned int v25; // eax
  __int64 v26; // r8
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  _QWORD *v34; // rdi
  __int64 v35; // rbx
  _QWORD *v36; // rsi
  int (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v38; // rbx
  __int64 v39; // rcx
  _QWORD *i; // rdi
  __int64 v41; // rbx
  _QWORD *v42; // rax
  _QWORD *v43; // rsi
  __int64 v44; // rbx
  unsigned __int64 v45; // rdi
  int v46; // eax
  unsigned __int64 v47; // r8
  _QWORD *j; // rdi
  __int64 v49; // rbx
  int v50; // eax
  int (__fastcall ***v51)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+40h] [rbp-31h] BYREF
  __int64 *v53; // [rsp+50h] [rbp-21h]
  __int64 v54; // [rsp+58h] [rbp-19h]
  __int64 v55; // [rsp+60h] [rbp-11h]
  __int64 v56; // [rsp+68h] [rbp-9h]

  v5 = this;
  v6 = *((_QWORD *)this + 101);
  v7 = *(_QWORD *)(v6 + 64);
  if ( !v7 && !*(_QWORD *)(v6 + 112) )
  {
    return;
  }
  if ( v7 )
  {
    v8 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)this + 39, 0LL);
    *((_QWORD *)this + 40) = v8;
    v9 = (_QWORD *)*v8;
    if ( *v8 )
    {
      do
      {
        this = (CAudioProcessor *)v9[2];
        v9 = (_QWORD *)*v9;
        *(_DWORD *)(*((_QWORD *)this + 14) + 12LL) = 0;
        *(_DWORD *)(*((_QWORD *)this + 14) + 32LL) = 0;
      }
      while ( v9 );
    }
    _InterlockedExchange64((volatile __int64 *)v5 + 39, *((_QWORD *)v5 + 40));
    *((_QWORD *)v5 + 40) = 0LL;
  }
  else
  {
    CAudioProcessor::SilenceConnections((CAudioProcessor *)((char *)this - 8));
  }
  if ( *((_DWORD *)v5 + 18) )
  {
    for ( i = *(_QWORD **)(v6 + 48); i; *(_QWORD *)(*(_QWORD *)(v41 + 112) + 24LL) = a3->hnsQPCPosition )
    {
      v41 = i[2];
      i = (_QWORD *)*i;
      *(_DWORD *)(*(_QWORD *)(v41 + 112) + 8LL) = (int)(*(float *)(v41 + 52) * (double)(int)*a2 / 10000000.0 + 0.5);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v41 + 128) + 24LL))(
        *(_QWORD *)(v41 + 128),
        *(_QWORD *)(v41 + 112),
        0LL);
    }
    v42 = *(_QWORD **)v6;
    if ( *(_QWORD *)v6 )
    {
      while ( 1 )
      {
        v43 = (_QWORD *)*v42;
        v44 = v42[2];
        v45 = *(_QWORD *)(v44 + 224);
        if ( v45 )
        {
          if ( *(_QWORD *)(v44 + 192) )
          {
            break;
          }
        }
LABEL_68:
        v42 = v43;
        if ( !v43 )
        {
          goto LABEL_69;
        }
      }
      v46 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v44 + 8) + 40LL))(
              *(_QWORD *)(v44 + 8),
              *(unsigned int *)(**(_QWORD **)(v44 + 184) + 8LL));
      v47 = 0LL;
      while ( v47 < *(_QWORD *)(v44 + 224) )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 216) + 8 * v47++) + 8LL) = v46;
        if ( v47 >= v45 )
        {
          goto LABEL_68;
        }
      }
LABEL_59:
      ATL::AtlThrowImpl(-2147024809);
    }
LABEL_69:
    for ( j = *(_QWORD **)(v6 + 96);
          j;
          **(_QWORD **)(v49 + 112) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct AE_CURRENT_POSITION *))(**(_QWORD **)(v49 + 136) + 24LL))(
                                       *(_QWORD *)(v49 + 136),
                                       *(unsigned int *)(*(_QWORD *)(v49 + 112) + 8LL),
                                       a3) )
    {
      v49 = j[2];
      j = (_QWORD *)*j;
    }
  }
  else
  {
    for ( k = *(_QWORD **)(v6 + 96); k; *((_QWORD *)this + 3) = a3->hnsQPCPosition )
    {
      v11 = k[2];
      k = (_QWORD *)*k;
      v12 = (int)(*(float *)(v11 + 52) * (double)(int)*a2 / 10000000.0 + 0.5);
      **(_QWORD **)(v11 + 112) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct AE_CURRENT_POSITION *))(**(_QWORD **)(v11 + 136) + 24LL))(
                                   *(_QWORD *)(v11 + 136),
                                   v12,
                                   a3);
      *(_DWORD *)(*(_QWORD *)(v11 + 112) + 8LL) = v12;
      this = *(CAudioProcessor **)(v11 + 112);
    }
    v13 = *(_QWORD *)(v6 + 8);
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        v15 = *(_QWORD *)(v13 + 16);
        v16 = *(_QWORD *)(v15 + 192);
        if ( v16 )
        {
          if ( *(_QWORD *)(v15 + 224) )
          {
            break;
          }
        }
LABEL_20:
        v13 = v14;
        if ( !v14 )
        {
          goto LABEL_21;
        }
      }
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        v51 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v15 + 8);
        v53 = (__int64 *)&v51;
        v54 = 8LL;
        v55 = v15 + 312;
        v56 = 16LL;
        McGenEventWrite_EventWriteTransfer((__int64)this, &AudioCore_APO_CalcInputFrames_Start, (__int64)a3, 3u, &v52);
      }
      if ( *(_QWORD *)(v15 + 224) )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v15 + 8) + 32LL))(
                *(_QWORD *)(v15 + 8),
                *(unsigned int *)(**(_QWORD **)(v15 + 216) + 8LL));
        if ( (byte_1400E5EC1 & 4) != 0 )
        {
          v51 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v15 + 8);
          v53 = (__int64 *)&v51;
          v54 = 8LL;
          v55 = v15 + 312;
          v56 = 16LL;
          McGenEventWrite_EventWriteTransfer(v15 + 312, &AudioCore_APO_CalcInputFrames_Stop, (__int64)a3, 3u, &v52);
        }
        v18 = 0LL;
        while ( v18 < *(_QWORD *)(v15 + 192) )
        {
          this = *(CAudioProcessor **)(*(_QWORD *)(v15 + 184) + 8 * v18);
          *((_DWORD *)this + 2) = v17;
          if ( ++v18 >= v16 )
          {
            goto LABEL_20;
          }
        }
      }
      goto LABEL_59;
    }
LABEL_21:
    v19 = *(_QWORD **)(v6 + 48);
    while ( v19 )
    {
      v20 = v19[2];
      v19 = (_QWORD *)*v19;
      *(_DWORD *)(*(_QWORD *)(v20 + 112) + 16LL) = 1094930515;
      (*(void (__fastcall **)(_QWORD, _QWORD, struct AE_CURRENT_POSITION *))(**(_QWORD **)(v20 + 128) + 24LL))(
        *(_QWORD *)(v20 + 128),
        *(_QWORD *)(v20 + 112),
        a3);
    }
  }
  v21 = *(_QWORD **)v6;
  if ( *(_QWORD *)v6 )
  {
    while ( 1 )
    {
      v22 = 1094930482LL;
      v23 = (_QWORD *)*v21;
      v24 = v21[2];
      v25 = *(_DWORD *)(v24 + 440);
      if ( v25 >= 0x7FFFFFFF )
      {
        v26 = 1094930505LL;
      }
      else
      {
        v26 = 1094930515LL;
        if ( v25 >= 2 )
        {
          v26 = 1094930482LL;
        }
      }
      if ( *(_QWORD *)(v24 + 192) )
      {
        v27 = 0LL;
        do
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8 * v27);
          *(_DWORD *)(v22 + 16) = v26;
          ++v27;
        }
        while ( v27 < *(_QWORD *)(v24 + 192) );
      }
      if ( *(_QWORD *)(v24 + 224) )
      {
        v28 = 0LL;
        do
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v24 + 216) + 8 * v28);
          *(_DWORD *)(v22 + 16) = v26;
          ++v28;
        }
        while ( v28 < *(_QWORD *)(v24 + 224) );
      }
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        v51 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v24 + 8);
        v53 = (__int64 *)&v51;
        v54 = 8LL;
        v55 = v24 + 312;
        v56 = 16LL;
        McGenEventWrite_EventWriteTransfer(v22, &AudioCore_APO_Process_Start, v26, 3u, &v52);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(v24 + 8) + 24LL))(
        *(_QWORD *)(v24 + 8),
        *(unsigned int *)(v24 + 192),
        *(_QWORD *)(v24 + 184),
        *(unsigned int *)(v24 + 224),
        *(_QWORD *)(v24 + 216));
      v30 = *(_QWORD *)(v24 + 224);
      v31 = 224LL;
      if ( *(_QWORD *)(v24 + 192) < v30 )
      {
        v31 = 192LL;
      }
      v32 = *(_QWORD *)(v24 + v31);
      if ( v32 )
      {
        break;
      }
LABEL_46:
      v21 = v23;
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        v51 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v24 + 8);
        v53 = (__int64 *)&v51;
        v54 = 8LL;
        v55 = v24 + 312;
        v56 = 16LL;
        McGenEventWrite_EventWriteTransfer(v30, &AudioCore_APO_Process_Stop, v29, 3u, &v52);
      }
      if ( !v23 )
      {
        goto LABEL_49;
      }
    }
    v29 = 0LL;
    while ( v29 < *(_QWORD *)(v24 + 192) )
    {
      if ( v29 >= v30 )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 216) + 8 * v29) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 184)
                                                                                                + 8 * v29)
                                                                                    + 24LL);
      v30 = *(_QWORD *)(v24 + 224);
      if ( v29 >= v30 )
      {
        break;
      }
      v33 = *(_QWORD *)(*(_QWORD *)(v24 + 216) + 8 * v29);
      if ( !*(_DWORD *)(v33 + 32) )
      {
        if ( v29 >= *(_QWORD *)(v24 + 192) )
        {
          goto LABEL_59;
        }
        *(_DWORD *)(v33 + 32) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 184) + 8 * v29) + 32LL);
        v30 = *(_QWORD *)(v24 + 224);
      }
      if ( ++v29 >= v32 )
      {
        goto LABEL_46;
      }
    }
    goto LABEL_59;
  }
LABEL_49:
  v34 = *(_QWORD **)(v6 + 96);
  while ( v34 )
  {
    v51 = 0LL;
    v35 = v34[2];
    v34 = (_QWORD *)*v34;
    v36 = (_QWORD *)(v35 + 136);
    if ( *(_DWORD *)(*(_QWORD *)(v35 + 112) + 8LL) >= (unsigned int)(int)(*(float *)(v35 + 52)
                                                                        * (double)(int)*a2
                                                                        / 10000000.0
                                                                        + 0.5)
      || (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v36)(
           *v36,
           &GUID_f8520dd3_8f9d_4437_9861_62f584c33dd6,
           (__int64 *)&v51) < 0
      || !v51
      || (v50 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v51)[3])(v51),
          v37 = v51,
          !v50) )
    {
      v37 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v36;
    }
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v37)[4])(
      v37,
      *(_QWORD *)(v35 + 112));
    if ( v51 )
    {
      ATL::CComPtrBase<IAudioEndpointLastBufferControl>::Release(&v51);
    }
    ATL::CComPtrBase<IAudioEndpointLastBufferControl>::~CComPtrBase<IAudioEndpointLastBufferControl>((__int64 *)&v51);
  }
  v38 = *(_QWORD **)(v6 + 48);
  while ( v38 )
  {
    v39 = v38[2];
    v38 = (_QWORD *)*v38;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v39 + 128) + 32LL))(
      *(_QWORD *)(v39 + 128),
      *(unsigned int *)(*(_QWORD *)(v39 + 112) + 8LL),
      **(_QWORD **)(v39 + 112));
  }
}
