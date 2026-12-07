/*
 * XREFs of rimProcessInput
 * Callers:
 *     rimProcessMouseInput
 *     rimStackAttachAndProcessInput
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memmove
 *     rimAllocUserMemInternal
 *     RIMFixUpCompleteFrame
 *     RIMFixUpCompleteFrames
 *     RIMFreeUserMem
 *     rimObsDeliverToNonExclusiveObservers
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimProcessInput(__int64 a1, __int64 a2, __int64 a3, __m128i *a4, int a5)
{
  unsigned int *v5; // r12
  char v8; // r13
  __m128i v9; // xmm1
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // edi
  size_t v14; // rax
  _UNKNOWN **v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int *v18; // r14
  unsigned int *v19; // rdi
  int v20; // edx
  _DWORD *v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  volatile void *v24; // rcx
  size_t v25; // r8
  char *v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  volatile void *v29; // rcx
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  __int64 UserSessionState; // rax
  char v32; // [rsp+41h] [rbp-67h]
  __int64 Source; // [rsp+48h] [rbp-60h] BYREF
  __int64 v34; // [rsp+50h] [rbp-58h] BYREF
  __m128i Size; // [rsp+58h] [rbp-50h] BYREF
  char v36; // [rsp+C8h] [rbp+20h]

  v5 = (unsigned int *)a3;
  Source = 0LL;
  v8 = 0;
  v9 = *a4;
  Size = *a4;
  v10 = *(_DWORD *)(a2 + 48);
  if ( !v10 )
  {
    v13 = 1;
    goto LABEL_6;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v13 = 2;
    goto LABEL_6;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x80u) == 0 )
    {
      v13 = 32;
      goto LABEL_6;
    }
    v20 = *(_DWORD *)(*(_QWORD *)(a2 + 480) + 24LL);
    if ( v20 == 7 )
    {
      v13 = 8;
      goto LABEL_6;
    }
    if ( (unsigned int)(v20 - 5) <= 1 )
    {
      v13 = 4;
      goto LABEL_6;
    }
    if ( (unsigned int)(v20 - 1) <= 3 )
    {
      v13 = 16;
      goto LABEL_6;
    }
    goto LABEL_51;
  }
  if ( v12 != 1 )
  {
LABEL_51:
    v13 = 0;
    goto LABEL_6;
  }
  v13 = (*(_DWORD *)(a2 + 168) & 0x1000) != 0 ? 8 : 16;
LABEL_6:
  v14 = *(unsigned int *)(a1 + 888);
  if ( *(_DWORD *)(a1 + 848) )
  {
    v15 = (_UNKNOWN **)Size.m128i_i64[1];
    if ( Size.m128i_i64[1] > v14 )
    {
      v34 = 0LL;
      rimAllocUserMemInternal((RTL_AVL_TABLE *)a1, Size.m128i_u64[1], (PVOID *)&v34);
      Source = v34;
      if ( v34 )
      {
        v29 = *(volatile void **)(a1 + 880);
        if ( (unsigned __int64)v29 >= MmUserProbeAddress )
        {
          v29 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v29, &Source, 8uLL);
      }
      else
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (LOBYTE(v30) = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          LOBYTE(v30) = 0;
        }
        v36 = (char)v30;
        v15 = &WPP_RECORDER_INITIALIZED;
        v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v30, &WPP_RECORDER_INITIALIZED, a3);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v36,
            v32,
            *(void **)(UserSessionState + 20520),
            4u,
            1u,
            0xEu,
            (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
        }
        Size.m128i_i32[0] = -1073741801;
      }
    }
    if ( Size.m128i_i32[0] < 0 )
    {
      *(_BYTE *)(a1 + 776) = 1;
    }
    else
    {
      v21 = *(_DWORD **)(a1 + 856);
      if ( (unsigned __int64)v21 >= MmUserProbeAddress )
      {
        v21 = (_DWORD *)MmUserProbeAddress;
      }
      *v21 = v13;
      v22 = *(_QWORD *)(a2 + 328);
      if ( !v22 )
      {
        v22 = *(_QWORD *)(a2 + 16);
      }
      v23 = *(_QWORD **)(a1 + 864);
      if ( (unsigned __int64)v23 >= MmUserProbeAddress )
      {
        v23 = (_QWORD *)MmUserProbeAddress;
      }
      *v23 = v22;
      v24 = *(volatile void **)(a1 + 872);
      if ( (unsigned __int64)v24 >= MmUserProbeAddress )
      {
        v24 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v24, &Size, 0x10uLL);
      v25 = Size.m128i_u64[1];
      v26 = **(char ***)(a1 + 880);
      if ( (unsigned __int64)&v26[Size.m128i_i64[1]] > MmUserProbeAddress || &v26[Size.m128i_i64[1]] <= v26 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v26, v5, v25);
      if ( a5 )
      {
        RIMFixUpCompleteFrames(a1, a2, **(unsigned int ***)(a1 + 880), v5, Size.m128i_u32[2]);
      }
      else
      {
        v8 = 1;
      }
    }
  }
  else
  {
    v15 = (_UNKNOWN **)_mm_srli_si128(v9, 8).m128i_u64[0];
    if ( (unsigned __int64)v15 > v14 )
    {
      v28 = Win32AllocPoolZInitImpl(256LL, (SIZE_T)v15, 1701661522LL);
      Source = v28;
      if ( v28 )
      {
        **(_QWORD **)(a1 + 880) = v28;
      }
      else
      {
        Size.m128i_i32[0] = -1073741801;
      }
      v9 = Size;
    }
    *(__m128i *)*(_QWORD *)(a1 + 872) = v9;
    if ( Size.m128i_i32[0] >= 0 )
    {
      **(_DWORD **)(a1 + 856) = v13;
      if ( _bittest((const signed __int32 *)(a2 + 168), 0xDu) )
      {
        v16 = *(_QWORD *)(a2 + 24);
      }
      else
      {
        v16 = *(_QWORD *)(a2 + 328);
        if ( !v16 )
        {
          v16 = *(_QWORD *)(a2 + 16);
        }
      }
      **(_QWORD **)(a1 + 864) = v16;
      memmove(**(void ***)(a1 + 880), v5, Size.m128i_u64[1]);
      v17 = *(_DWORD *)(a2 + 168);
      if ( (v17 & 0x2000) != 0 || (v17 & 0x40) != 0 )
      {
        v27 = *(_DWORD *)(a2 + 48);
        if ( v27 )
        {
          if ( v27 == 1 )
          {
            *(_DWORD *)(a2 + 696) = 0;
          }
        }
        else
        {
          *(_DWORD *)(a2 + 920) = 0;
        }
      }
      if ( a5 )
      {
        v18 = **(unsigned int ***)(a1 + 880);
        v19 = (unsigned int *)((char *)v5 + Size.m128i_u32[2]);
        while ( v5 < v19 )
        {
          RIMFixUpCompleteFrame(a1, a2, (__int64)v18, v5, 0);
          v5 = (unsigned int *)((char *)v5 + *v5);
          v18 = (unsigned int *)((char *)v18 + *v18);
        }
      }
      else
      {
        v8 = 1;
      }
    }
  }
  if ( v8 )
  {
    rimObsDeliverToNonExclusiveObservers((struct RIMDEV *)a2, (__int64)v15, a3);
  }
}
