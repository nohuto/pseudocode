/*
 * XREFs of MagGetLensContextInformation
 * Callers:
 *     NtUserMagGetContextInformation
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     _GetMagnificationInputTransform
 *     _GetMagnificationMonitorInputTransform
 *     DwmSyncMagnUpdateWindowSharedTextures
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 *     MagpFindThreadContext
 *     MagpTransformPointerFeedback
 */

__int64 __fastcall MagGetLensContextInformation(_QWORD *a1, __int64 a2, struct tagWND *a3, int a4, __int64 a5, int *a6)
{
  unsigned int updated; // ebx
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  __int64 v11; // r8
  struct _MAG_THREAD_CONTEXT *v12; // rbp
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  unsigned int *v19; // rax
  unsigned int *v20; // r10
  int v21; // ecx
  __int64 v22; // r8
  unsigned int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  struct _MAG_LENS_CONTEXT *v27; // rax
  struct _MAG_LENS_CONTEXT *v28; // r8
  int v29; // edx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // r11
  __int64 v34; // rdx
  struct _MAG_LENS_CONTEXT *v35; // rdx
  int v36; // eax
  int MagnificationMonitorInputTransform; // eax
  struct _MAG_LENS_CONTEXT *v38; // rdx
  __int128 v39; // xmm1
  struct _MAG_LENS_CONTEXT *v40; // rax
  struct _MAG_LENS_CONTEXT *v41; // rax
  __int64 v42; // rdx
  struct _MAG_LENS_CONTEXT *v43; // r14
  unsigned int v44; // eax
  _DWORD *v45; // r15
  int v46; // ebx
  __int64 v47; // r12
  __int64 v48; // rdx
  __int64 v49; // rcx
  void *v50; // r13
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  HANDLE *Handle; // rdi
  void *v55; // rsi
  void *v56; // rcx
  int v57; // edi
  int v58; // edi
  int v59; // edi
  int v60; // edi
  __int64 v61; // r8
  __int64 v62; // r9
  unsigned int v63; // r10d
  __int64 v64; // rax
  _QWORD *i; // rcx
  struct _MAG_LENS_CONTEXT *v66; // rax
  struct _MAG_LENS_CONTEXT *LensContext; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-38h] BYREF

  updated = -1073741811;
  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v12 = ThreadContext;
  if ( !ThreadContext )
  {
    if ( !(unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() || a4 != 15 )
    {
      return 3221225635LL;
    }
    goto LABEL_79;
  }
  if ( a4 > 8 )
  {
    v57 = a4 - 9;
    if ( !v57 )
    {
      if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return updated;
      }
      LensContext = MagpFindLensContext(ThreadContext, a3);
      if ( !LensContext )
      {
        return updated;
      }
      *(_DWORD *)a5 = 0;
      if ( (*((_DWORD *)LensContext + 4) & 0x40) != 0 )
      {
        *(_DWORD *)a5 = 1;
      }
      return 0;
    }
    v58 = v57 - 1;
    if ( !v58 )
    {
      if ( !a3 )
      {
        return updated;
      }
      v66 = MagpFindLensContext(ThreadContext, a3);
      if ( !v66 )
      {
        return updated;
      }
      *(_DWORD *)a5 = *((_DWORD *)v66 + 66);
      return 0;
    }
    v59 = v58 - 1;
    if ( !v59 )
    {
      if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        return updated;
      }
      v61 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL);
      if ( !v61 )
      {
        return updated;
      }
      v62 = *(_QWORD *)a5;
      if ( !*(_QWORD *)a5 )
      {
        return updated;
      }
      *(_QWORD *)(a5 + 24) = 0LL;
      *(_QWORD *)(a5 + 8) = 0x3FF0000000000000LL;
      *(_QWORD *)(a5 + 16) = 0x3FF0000000000000LL;
      *(_QWORD *)(a5 + 32) = 0LL;
      v63 = *(_DWORD *)(v61 + 256);
      v64 = 0LL;
      if ( v63 )
      {
        for ( i = (_QWORD *)(v61 + 264); *i != v62; i += 3 )
        {
          v64 = (unsigned int)(v64 + 1);
          if ( (unsigned int)v64 >= v63 )
          {
            return 0;
          }
        }
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(v61 + 24 * v64 + 272);
        *(_QWORD *)(a5 + 16) = *(_QWORD *)(v61 + 24 * v64 + 272);
        *(double *)(a5 + 24) = (double)*(int *)(v61 + 24 * v64 + 280);
        *(double *)(a5 + 32) = (double)*(int *)(v61 + 24 * v64 + 284);
      }
      return 0;
    }
    v60 = v59 - 3;
    if ( v60 )
    {
      if ( v60 == 1 )
      {
LABEL_79:
        if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
        {
          return (unsigned int)MagpTransformPointerFeedback(a2, (unsigned __int16 *)a5);
        }
        return updated;
      }
      return updated;
    }
    if ( !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
    {
      return updated;
    }
    MagnificationMonitorInputTransform = GetMagnificationMonitorInputTransform(*(_QWORD *)a5, a5);
    return MagnificationMonitorInputTransform == 0 ? 0xC0000001 : 0;
  }
  if ( a4 != 8 )
  {
    v14 = a4 - 2;
    if ( !v14 )
    {
      if ( !a3 )
      {
        return updated;
      }
      if ( a3 != (struct tagWND *)-1LL
        || (v40 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 496LL) + 232LL)) == 0LL )
      {
        v40 = MagpFindLensContext(v12, a3);
        if ( !v40 )
        {
          return updated;
        }
      }
      *(_OWORD *)a5 = *(_OWORD *)((char *)v40 + 72);
      return 0;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      if ( !a3 )
      {
        return updated;
      }
      if ( a3 != (struct tagWND *)-1LL
        || (v38 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 496LL) + 232LL)) == 0LL )
      {
        v38 = MagpFindLensContext(ThreadContext, a3);
        if ( !v38 )
        {
          return updated;
        }
      }
      if ( (*((_DWORD *)v38 + 4) & 2) != 0 )
      {
        *(_OWORD *)a5 = *(_OWORD *)((char *)v38 + 88);
        v39 = *(_OWORD *)((char *)v38 + 104);
      }
      else
      {
        *(_OWORD *)a5 = xmmword_140377E08;
        v39 = xmmword_140377E18;
      }
      *(_OWORD *)(a5 + 16) = v39;
      return 0;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        if ( !a3 )
        {
          return updated;
        }
        if ( a3 != (struct tagWND *)-1LL
          || (v35 = *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)(*((_QWORD *)ThreadContext + 2) + 496LL) + 240LL)) == 0LL )
        {
          v35 = MagpFindLensContext(ThreadContext, a3);
          if ( !v35 )
          {
            return updated;
          }
        }
        if ( (*((_DWORD *)v35 + 4) & 4) != 0 )
        {
          *(_OWORD *)a5 = *(_OWORD *)((char *)v35 + 120);
          *(_OWORD *)(a5 + 16) = *(_OWORD *)((char *)v35 + 136);
          *(_OWORD *)(a5 + 32) = *(_OWORD *)((char *)v35 + 152);
          *(_OWORD *)(a5 + 48) = *(_OWORD *)((char *)v35 + 168);
          *(_OWORD *)(a5 + 64) = *(_OWORD *)((char *)v35 + 184);
          *(_OWORD *)(a5 + 80) = *(_OWORD *)((char *)v35 + 200);
          v36 = *((_DWORD *)v35 + 54);
        }
        else
        {
          *(_OWORD *)a5 = xmmword_14037BF90;
          *(_OWORD *)(a5 + 16) = xmmword_14037BFA0;
          *(_OWORD *)(a5 + 32) = xmmword_14037BFB0;
          *(_OWORD *)(a5 + 48) = xmmword_14037BFC0;
          *(_OWORD *)(a5 + 64) = xmmword_14037BFD0;
          *(_OWORD *)(a5 + 80) = xmmword_14037BFE0;
          v36 = 1065353216;
        }
        *(_DWORD *)(a5 + 96) = v36;
        return 0;
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
        {
          return updated;
        }
        if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          return updated;
        }
        v19 = (unsigned int *)MagpFindLensContext(ThreadContext, a3);
        v20 = v19;
        if ( !v19 )
        {
          return updated;
        }
        v21 = *a6;
        if ( (unsigned int)*a6 >= 0x10 )
        {
          v22 = v19[60];
          *(_DWORD *)a5 = v22;
          *(_DWORD *)(a5 + 4) = v19[61];
          *(_DWORD *)(a5 + 8) = v19[62];
          *(_DWORD *)(a5 + 12) = v19[63];
          if ( (unsigned int)(v21 - 16) >= (unsigned __int64)(24 * v22) )
          {
            v23 = 0;
            if ( (_DWORD)v22 )
            {
              do
              {
                v24 = v23++;
                v25 = 3 * v24;
                v26 = *((_QWORD *)v20 + 32);
                *(_OWORD *)(a5 + 8 * v25 + 16) = *(_OWORD *)(v26 + 8 * v25);
                *(_QWORD *)(a5 + 8 * v25 + 32) = *(_QWORD *)(v26 + 8 * v25 + 16);
                LODWORD(v22) = *(_DWORD *)a5;
              }
              while ( v23 < *(_DWORD *)a5 );
            }
            *a6 = 24 * v22 + 16;
            return 0;
          }
        }
      }
      else
      {
        if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          return updated;
        }
        v27 = MagpFindLensContext(ThreadContext, a3);
        v28 = v27;
        if ( !v27 )
        {
          return updated;
        }
        v29 = *a6;
        if ( (unsigned int)*a6 >= 8 )
        {
          v30 = *((_DWORD *)v27 + 56);
          *(_DWORD *)a5 = v30;
          v31 = *((_DWORD *)v27 + 57);
          *(_DWORD *)(a5 + 4) = v31;
          v32 = (unsigned int)(v31 + v30);
          v33 = (unsigned int)v32;
          if ( (unsigned int)(v29 - 8) >= (unsigned __int64)(8 * v32) )
          {
            if ( (_DWORD)v32 )
            {
              v34 = 0LL;
              do
              {
                *(_QWORD *)(v34 + a5 + 8) = *(_QWORD *)(v34 + *((_QWORD *)v28 + 29));
                v34 += 8LL;
                --v33;
              }
              while ( v33 );
            }
            *a6 = 8 * v32 + 8;
            return 0;
          }
        }
      }
      return (unsigned int)-1073741820;
    }
    MagnificationMonitorInputTransform = GetMagnificationInputTransform(a5);
    return MagnificationMonitorInputTransform == 0 ? 0xC0000001 : 0;
  }
  if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return updated;
  }
  v41 = MagpFindLensContext(ThreadContext, a3);
  v43 = v41;
  if ( !v41 )
  {
    return updated;
  }
  v44 = *((_DWORD *)v41 + 4);
  v45 = (_DWORD *)((char *)v43 + 240);
  v46 = (v44 >> 6) & 1;
  if ( (v44 & 0x20) != 0 || !*v45 )
  {
    *(_DWORD *)a5 = 0;
    *(_DWORD *)(a5 + 8) = 0;
    *(_QWORD *)(a5 + 40) = 0LL;
    *(_DWORD *)(a5 + 4) = *v45;
    *(_DWORD *)(a5 + 12) = *((_DWORD *)v43 + 61);
    *(_DWORD *)(a5 + 16) = *((_DWORD *)v43 + 62);
    *(_DWORD *)(a5 + 20) = *((_DWORD *)v43 + 63);
    return 0;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v42);
  v47 = ReferenceDwmProcess();
  v50 = (void *)ReferenceDwmApiPort(v49, v48);
  UserSessionSwitchLeaveCrit(v52, v51);
  if ( v50 && v47 )
  {
    updated = DwmSyncMagnUpdateWindowSharedTextures(
                v50,
                v47,
                *(_QWORD *)a3,
                ***(_QWORD ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 496LL) + 8LL),
                (__int128 *)v43 + 2,
                *(_QWORD *)(a5 + 24),
                v46,
                a5);
  }
  else
  {
    DereferenceDwmApiPort((__int64)v50);
    updated = -1073741823;
  }
  EnterCrit(1LL, 0LL);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v53);
  DereferenceDwmProcess(v47);
  if ( (updated & 0x80000000) == 0 )
  {
    if ( *(int *)a5 < 0 )
    {
      return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
    }
    if ( *(_DWORD *)(a5 + 4) != *v45
      || *(_DWORD *)(a5 + 12) != *((_DWORD *)v43 + 61)
      || *(_DWORD *)(a5 + 16) != *((_DWORD *)v43 + 62)
      || *(_DWORD *)(a5 + 20) != *((_DWORD *)v43 + 63) )
    {
      v56 = *(void **)(a5 + 40);
      if ( v56 )
      {
        ObfDereferenceObject(v56);
        *(_QWORD *)(a5 + 40) = 0LL;
      }
      return (unsigned int)-1073741811;
    }
    if ( !*(_DWORD *)(a5 + 8) )
    {
      return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
    }
    Handle = (HANDLE *)(a5 + 40);
    v55 = *(void **)(a5 + 40);
    if ( !v55 )
    {
      return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
    }
    *Handle = 0LL;
    updated = ObOpenObjectByPointer(v55, 0x80u, 0LL, 4u, MmSectionObjectType, 1, Handle);
    ObfDereferenceObject(v55);
    if ( (updated & 0x80000000) == 0 )
    {
      return (unsigned int)*a6 < 0x30 ? 0xC0000004 : 0;
    }
  }
  return updated;
}
