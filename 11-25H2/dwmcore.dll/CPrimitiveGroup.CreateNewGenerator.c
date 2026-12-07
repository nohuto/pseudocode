/*
 * XREFs of ?CreateNewGenerator@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 * Callers:
 *     ?EnsureDrawListGenerator@CPrimitiveGroup@@AEAAJXZ
 * Callees:
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??2CD2DSharedBuffer@@KAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILCOMBaseT@UID2D1PrivateCompositorBuffer@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroup::CreateNewGenerator(
        CPrimitiveGroup *this,
        struct CPrimitiveGroupDrawListGenerator **a2)
{
  CPrimitiveGroupDrawListGenerator *v2; // r15
  __int64 v4; // rsi
  int v5; // r14d
  __int64 v6; // r12
  char *v7; // rax
  char *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r14
  int v11; // r12d
  __int64 v12; // r13
  char *v13; // rax
  char *v14; // rsi
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int *v17; // r12
  unsigned int v18; // edx
  _QWORD *v19; // r13
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  signed __int32 v24; // eax
  unsigned int v25; // r14d
  signed __int32 v26; // eax
  __int64 v27; // r9
  __int64 v28; // rcx
  unsigned int *v29; // r10
  unsigned int v30; // r9d
  unsigned int v31; // eax
  __int64 i; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  signed __int32 v36; // eax
  __int64 (__fastcall *v37)(CD2DSharedBuffer *); // rax
  __int64 (__fastcall *v38)(CD2DSharedBuffer *); // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  _QWORD v42[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v43; // [rsp+40h] [rbp-20h] BYREF
  __int128 v44; // [rsp+50h] [rbp-10h] BYREF
  CPrimitiveGroupDrawListGenerator *v45; // [rsp+A0h] [rbp+40h] BYREF
  struct CPrimitiveGroupDrawListGenerator **v46; // [rsp+A8h] [rbp+48h]

  v46 = a2;
  v2 = 0LL;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 49);
  v5 = *((_DWORD *)this + 120);
  v6 = *((_QWORD *)this + 59);
  v45 = 0LL;
  v7 = (char *)CD2DSharedBuffer::operator new();
  v8 = v7;
  if ( !v7 )
  {
    v25 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Eu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x254u, 0LL);
    goto LABEL_31;
  }
  CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)v7);
  *(_QWORD *)(v9 + 16) = v6;
  *(_QWORD *)v9 = &CD2DSharedBuffer::`vftable';
  *(_DWORD *)(v9 + 24) = v5;
  *(_QWORD *)(v9 + 32) = v4;
  if ( v4 )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v4 + 8));
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v8 + 8));
  v10 = *((_QWORD *)this + 49);
  v11 = *((_DWORD *)this + 124);
  v12 = *((_QWORD *)this + 61);
  v13 = (char *)CD2DSharedBuffer::operator new();
  v14 = v13;
  if ( v13 )
  {
    CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)v13);
    *(_QWORD *)(v15 + 16) = v12;
    *(_QWORD *)v15 = &CD2DSharedBuffer::`vftable';
    *(_DWORD *)(v15 + 24) = v11;
    *(_QWORD *)(v15 + 32) = v10;
    if ( v10 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v10 + 8));
    }
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v14 + 8));
    v16 = *((_DWORD *)this + 40);
    v17 = (unsigned int *)((char *)this + 412);
    v18 = *((_DWORD *)this + 103);
    v19 = (_QWORD *)((char *)this + 264);
    v20 = *((_DWORD *)this + 102);
    v21 = *((_DWORD *)this + 56);
    if ( v20 >= v16 )
    {
      v20 = *((_DWORD *)this + 40);
    }
    v22 = v16 - v20;
    *((_DWORD *)this + 102) = v20;
    if ( v18 >= v22 )
    {
      v18 = v22;
    }
    v23 = *((_DWORD *)this + 104);
    *v17 = v18;
    if ( v23 >= v21 )
    {
      v23 = v21;
    }
    *((_DWORD *)this + 104) = v23;
    v24 = DynArrayImpl<0>::Grow((__int64)this + 264, 8u, v18 + v20, 1, 0LL);
    v25 = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x261u, 0LL);
    }
    else
    {
      *((_DWORD *)this + 72) = *((_DWORD *)this + 102) + *v17;
      v26 = DynArrayImpl<0>::Grow((__int64)this + 328, 8u, *((_DWORD *)this + 104), 1, 0LL);
      v25 = v26;
      if ( v26 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x264u, 0LL);
      }
      else
      {
        v27 = 0LL;
        *((_DWORD *)this + 88) = *((_DWORD *)this + 104);
        if ( *((_DWORD *)this + 102) )
        {
          do
          {
            v28 = *(_QWORD *)(*((_QWORD *)this + 17) + 8 * v27);
            *(_QWORD *)(*v19 + 8 * v27) = (v28 + 72) & -(__int64)(v28 != 0);
            v27 = (unsigned int)(v27 + 1);
          }
          while ( (unsigned int)v27 < *((_DWORD *)this + 102) );
          v19 = (_QWORD *)((char *)this + 264);
          v29 = (unsigned int *)((char *)this + 412);
        }
        else
        {
          v29 = (unsigned int *)((char *)this + 412);
        }
        v30 = 0;
        if ( *v17 )
        {
          do
          {
            v40 = v30 + *((_DWORD *)this + 102);
            v41 = *(_QWORD *)(*((_QWORD *)this + 17) + 8 * v40);
            ++v30;
            *(_QWORD *)(*v19 + 8 * v40) = (v41 + 72) & -(__int64)(v41 != 0);
          }
          while ( v30 < *v29 );
        }
        v31 = *((_DWORD *)this + 104);
        for ( i = 0LL; (unsigned int)i < v31; v31 = *((_DWORD *)this + 104) )
        {
          *(_QWORD *)(*((_QWORD *)this + 41) + 8 * i) = *(_QWORD *)(*((_QWORD *)this + 25) + 8 * i);
          i = (unsigned int)(i + 1);
        }
        v33 = *((_QWORD *)this + 33);
        v34 = v31;
        v35 = *((_QWORD *)this + 41);
        v42[0] = v34;
        v42[1] = v35;
        if ( !v35 && v34
          || (v34 = *((unsigned int *)this + 102),
              i = *((unsigned int *)this + 103),
              *(_QWORD *)&v43 = i,
              (*((_QWORD *)&v43 + 1) = v33 + 8 * v34) == 0LL)
          && i
          || (*(_QWORD *)&v44 = v34, (*((_QWORD *)&v44 + 1) = v33) == 0LL) && v34 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
            v34,
            v33,
            i);
        }
        v36 = CPrimitiveGroupDrawListGenerator::Create(
                (struct ID2D1PrivateCompositorBuffer *)v8,
                (struct ID2D1PrivateCompositorBuffer *)v14,
                &v44,
                &v43,
                (unsigned int *)v42,
                &v45);
        v25 = v36;
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x293u, 0LL);
          v2 = v45;
        }
        else
        {
          *v46 = v45;
        }
        if ( !v8 )
        {
          goto LABEL_28;
        }
      }
    }
  }
  else
  {
    v25 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Eu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x25Au, 0LL);
    v14 = 0LL;
  }
  v37 = *(__int64 (__fastcall **)(CD2DSharedBuffer *))(*(_QWORD *)v8 + 16LL);
  if ( v37 == CMILCOMBaseT<ID2D1PrivateCompositorBuffer,ID2D1PrivateCompositorBuffer,CMilObjectDeleter>::Release )
  {
    CMILCOMBaseT<ID2D1PrivateCompositorBuffer,ID2D1PrivateCompositorBuffer,CMilObjectDeleter>::Release((CD2DSharedBuffer *)v8);
  }
  else
  {
    v37((CD2DSharedBuffer *)v8);
  }
LABEL_28:
  if ( v14 )
  {
    v38 = *(__int64 (__fastcall **)(CD2DSharedBuffer *))(*(_QWORD *)v14 + 16LL);
    if ( v38 == CMILCOMBaseT<ID2D1PrivateCompositorBuffer,ID2D1PrivateCompositorBuffer,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<ID2D1PrivateCompositorBuffer,ID2D1PrivateCompositorBuffer,CMilObjectDeleter>::Release((CD2DSharedBuffer *)v14);
    }
    else
    {
      v38((CD2DSharedBuffer *)v14);
    }
  }
LABEL_31:
  if ( v2 )
  {
    (*(void (__fastcall **)(CPrimitiveGroupDrawListGenerator *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  return v25;
}
