/*
 * XREFs of ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$RenderLoop@$0A@@CDrawListEntryBatch@@AEAAJAEAVCD3DBatchExecutionContext@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ApplyRenderState@CRenderingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?ComputeOcclusion@CMegaRectCollection@@QEAAXXZ
 *     ?EndAppend@CD3DDynamicAppendBuffer@@QEAAXXZ
 *     ?GetRenderingEffect@CRenderingBatchCommand@@QEBAPEAVCRenderingEffect@@XZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartExecution@CD3DBatchExecutionContext@@QEAAXAEBUWorldToClipSpace@@PEBVClipPlaneInfoRef@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawListEntryBatch::Render(CDrawListEntryBatch *this)
{
  __int64 v1; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  signed __int32 v6; // r15d
  struct CRenderingEffect *v7; // rbx
  __int64 *v8; // r12
  __int64 *v9; // rax
  __int64 v10; // r12
  __int64 v11; // r14
  void (__fastcall *v12)(void ***, __int64); // rax
  __int64 v13; // rdx
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rbx
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // r14
  unsigned int v23; // eax
  unsigned int v24; // edx
  bool v25; // of
  int v26; // et0
  unsigned int v27; // r12d
  unsigned __int64 v28; // rbx
  int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // edx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  __int64 result; // rax
  signed __int32 v37; // ebx
  unsigned int v38; // eax
  void *v39; // r13
  __int64 v40; // rcx
  __int64 v41; // rax
  signed __int32 v42; // ebx
  unsigned int v43; // eax
  HANDLE ProcessHeap; // rax
  __int64 v45; // r14
  void (__fastcall *v46)(void ***, __int64); // rax
  __int64 v47; // rdx
  __int64 v48; // r14
  __int64 v49; // rcx
  struct CRenderingEffect *RenderingEffect; // r14
  struct CRenderingEffect *v51; // r15
  signed __int32 v52; // eax
  signed __int32 v53; // r15d
  __int64 v54; // r13
  int v55; // r9d
  int v56; // eax
  __int64 v57; // r8
  bool v58; // sf
  __int64 v59; // r13
  char *v60; // r12
  signed __int32 v61; // eax
  __int64 v62; // rax
  unsigned int i; // r14d
  signed __int32 v64; // eax
  char v65; // al
  __int64 v66; // rax
  int v67; // ecx
  int v68; // ecx
  signed __int32 v69; // eax
  int v70; // ecx
  void **v71; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v72; // [rsp+50h] [rbp-B8h]
  __int64 v73; // [rsp+58h] [rbp-B0h]
  __int64 v74; // [rsp+60h] [rbp-A8h]
  __int64 v75; // [rsp+68h] [rbp-A0h]
  __int64 v76; // [rsp+70h] [rbp-98h]
  __int64 v77; // [rsp+78h] [rbp-90h]
  int v78; // [rsp+80h] [rbp-88h]
  int v79; // [rsp+84h] [rbp-84h] BYREF
  unsigned __int64 v80; // [rsp+88h] [rbp-80h]
  __int16 v81; // [rsp+90h] [rbp-78h]
  char v82; // [rsp+92h] [rbp-76h]
  __int64 v83; // [rsp+94h] [rbp-74h]
  __int128 v84; // [rsp+9Ch] [rbp-6Ch]
  char *v85; // [rsp+B0h] [rbp-58h]
  char *v86; // [rsp+B8h] [rbp-50h]
  char *v87; // [rsp+C0h] [rbp-48h]
  int v88; // [rsp+C8h] [rbp-40h]
  __int64 v89; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v90; // [rsp+E0h] [rbp-28h]
  void *retaddr; // [rsp+130h] [rbp+28h]
  void *v92; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v93; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v94; // [rsp+148h] [rbp+40h]
  __int64 v95; // [rsp+150h] [rbp+48h] BYREF

  v1 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(v1 + 168) )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  *(_QWORD *)(v1 + 168) = this;
  v72 = *((_QWORD *)this + 2);
  v71 = &CD3DBatchExecutionContext::`vftable';
  v73 = *(_QWORD *)(v72 + 552);
  v3 = *((_QWORD *)this + 15);
  ++dword_1803F9638;
  v74 = v3;
  *(_WORD *)((char *)&v92 + 1) = 0;
  BYTE3(v92) = 0;
  LOBYTE(v92) = 0;
  HIDWORD(v92) = -1;
  v80 = (unsigned __int64)v92;
  v85 = (char *)this + 48;
  v86 = (char *)this + 80;
  v87 = (char *)this + 104;
  LODWORD(v75) = 0;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 24;
  v79 = 0x80000000;
  v81 = 0;
  v82 = 2;
  v83 = 0LL;
  v84 = 0uLL;
  v88 = 0;
  if ( CCommonRegistryData::EnableMegaRects )
  {
    CMegaRectCollection::ComputeOcclusion((CDrawListEntryBatch *)((char *)this + 128));
  }
  CD3DBatchExecutionContext::StartExecution(
    (CD3DBatchExecutionContext *)&v71,
    (CDrawListEntryBatch *)((char *)this + 64),
    *((const struct ClipPlaneInfoRef **)this + 3));
  v4 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(v4 + 160) )
  {
    v5 = *(_QWORD *)(v4 + 24);
    v6 = 0;
    v7 = 0LL;
    v8 = (__int64 *)(v5 + 8LL * *((unsigned int *)this + 10));
    v9 = (__int64 *)(v5 + 8LL * *((unsigned int *)this + 11));
    v90 = v9;
    while ( 1 )
    {
      v92 = v8;
      if ( v8 == v9 )
      {
LABEL_11:
        if ( v7 )
        {
          (*(void (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v7 + 8LL))(v7);
        }
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xF4u, 0LL);
        }
        else
        {
LABEL_14:
          v14 = v74;
          LODWORD(v75) = v75 | 0x1000;
          if ( *(_QWORD *)(v74 + 40) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v74 + 16) + 552LL) + 120LL))(
              *(_QWORD *)(*(_QWORD *)(v74 + 16) + 552LL),
              *(_QWORD *)(v74 + 24),
              0LL);
            *(_QWORD *)(v14 + 40) = 0LL;
            *(_DWORD *)(v14 + 48) = 0;
            if ( v82 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v73 + 104LL))(
                v73,
                DWORD1(v84),
                (unsigned int)v83);
            }
            else
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v14 + 64) + 552LL) + 120LL))(
                *(_QWORD *)(*(_QWORD *)(v14 + 64) + 552LL),
                *(_QWORD *)(v14 + 72),
                0LL);
              *(_QWORD *)(v14 + 88) = 0LL;
              *(_DWORD *)(v14 + 96) = 0;
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v73 + 96LL))(
                v73,
                DWORD2(v84),
                HIDWORD(v83),
                0LL);
            }
            ++v88;
            *(_QWORD *)((char *)&v84 + 4) = 0LL;
            HIDWORD(v84) = 0;
          }
        }
        goto LABEL_18;
      }
      v10 = *v8;
      if ( *(_DWORD *)v10 == 1 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 16LL);
        v12 = (void (__fastcall *)(void ***, __int64))v71[1];
        if ( *(_BYTE *)(v10 + 92) )
        {
          v12(&v71, 24LL);
          LOBYTE(v13) = 2;
          ((void (__fastcall *)(void ***, __int64))v71[3])(&v71, v13);
        }
        else
        {
          v12(&v71, *(unsigned int *)(v10 + 84));
          ((void (__fastcall *)(void ***, _QWORD))v71[3])(&v71, *(unsigned __int8 *)(v11 + 80));
        }
      }
      else
      {
        if ( *(_DWORD *)v10 == 2 )
        {
          ((void (__fastcall *)(void ***, _QWORD))*v71)(&v71, *(_QWORD *)(v10 + 8));
          v60 = (char *)v92;
          goto LABEL_112;
        }
        if ( *(_DWORD *)v10 == 3 )
        {
          if ( *(_DWORD *)(v10 + 16) != 24 )
          {
            ((void (__fastcall *)(void ***))v71[1])(&v71);
          }
          if ( *(_BYTE *)(v10 + 20) != 2 )
          {
            ((void (__fastcall *)(void ***))v71[3])(&v71);
          }
          ((void (__fastcall *)(void ***, __int64))v71[2])(&v71, v10);
        }
        else
        {
          if ( *(_DWORD *)v10 == 4 )
          {
            if ( **(_DWORD **)(v10 + 96) )
            {
              v45 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 16LL);
              v46 = (void (__fastcall *)(void ***, __int64))v71[1];
              if ( *(_BYTE *)(v10 + 92) )
              {
                v46(&v71, 24LL);
                LOBYTE(v47) = 2;
              }
              else
              {
                v46(&v71, *(unsigned int *)(v10 + 84));
                v47 = *(unsigned __int8 *)(v45 + 80);
              }
              ((void (__fastcall *)(void ***, __int64))v71[3])(&v71, v47);
              v65 = 1;
            }
            else
            {
              v65 = 0;
            }
          }
          else
          {
            if ( *(_DWORD *)v10 != 5 )
            {
              ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
            }
            v65 = CRenderingBatchCommand::ApplyRenderState(
                    (CRenderingBatchCommand *)v10,
                    (struct IDrawListStateSink *)&v71);
          }
          if ( !v65 )
          {
            v60 = (char *)v92;
            goto LABEL_112;
          }
        }
      }
      v48 = v74;
      LODWORD(v75) = v75 | 0x80000000;
      if ( *(_QWORD *)(v74 + 40) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v74 + 16) + 552LL) + 120LL))(
          *(_QWORD *)(*(_QWORD *)(v74 + 16) + 552LL),
          *(_QWORD *)(v74 + 24),
          0LL);
        *(_QWORD *)(v48 + 40) = 0LL;
        *(_DWORD *)(v48 + 48) = 0;
        if ( v82 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v73 + 104LL))(
            v73,
            DWORD1(v84),
            (unsigned int)v83);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v48 + 64) + 552LL) + 120LL))(
            *(_QWORD *)(*(_QWORD *)(v48 + 64) + 552LL),
            *(_QWORD *)(v48 + 72),
            0LL);
          *(_QWORD *)(v48 + 88) = 0LL;
          *(_DWORD *)(v48 + 96) = 0;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v73 + 96LL))(
            v73,
            DWORD2(v84),
            HIDWORD(v83),
            0LL);
        }
        ++v88;
        *(_QWORD *)((char *)&v84 + 4) = 0LL;
        HIDWORD(v84) = 0;
      }
      if ( *(_DWORD *)v10 == 1 )
      {
        break;
      }
      if ( *(_DWORD *)v10 != 2 )
      {
        switch ( *(_DWORD *)v10 )
        {
          case 3:
            RenderingEffect = *(struct CRenderingEffect **)(v10 + 8);
            break;
          case 4:
            v66 = *(_QWORD *)(v10 + 8);
            if ( *(_BYTE *)(v10 + 92) )
            {
              RenderingEffect = *(struct CRenderingEffect **)(v66 + 80);
            }
            else
            {
              RenderingEffect = *(struct CRenderingEffect **)(v66 + 24);
            }
            break;
          case 5:
            RenderingEffect = CRenderingBatchCommand::GetRenderingEffect((CRenderingBatchCommand *)v10);
            break;
          default:
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
        goto LABEL_87;
      }
      v51 = v7;
      RenderingEffect = 0LL;
      v7 = 0LL;
LABEL_89:
      if ( v51 )
      {
        (*(void (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v51 + 8LL))(v51);
      }
      if ( v76 && !(_BYTE)v81 )
      {
        v95 = *(_QWORD *)(v74 + 304);
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v73 + 56LL))(v73, 2LL, 1LL, &v95);
        v89 = *(_QWORD *)(v74 + 592);
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v73 + 128LL))(v73, 1LL, 1LL, &v89);
        LOBYTE(v81) = 1;
      }
      v52 = (*(__int64 (__fastcall **)(struct CRenderingEffect *, void ***, int *))(*(_QWORD *)RenderingEffect + 32LL))(
              RenderingEffect,
              &v71,
              &v79);
      v53 = v52;
      if ( v52 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x197u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x12Fu, 0LL);
      }
      else
      {
        v54 = v74;
        if ( *(_BYTE *)(v74 + 120) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**(_QWORD **)(v72 + 552)
                                                                                          + 384LL))(
            *(_QWORD *)(v72 + 552),
            *(_QWORD *)(v74 + 112),
            0LL,
            0LL,
            v74 + 128,
            0,
            0);
          *(_BYTE *)(v54 + 120) = 0;
        }
        if ( v79 >= 0 )
        {
          v55 = v79 & 4;
          v93 = v55 != 0;
          v94 = v93;
          BYTE1(v93) = (v79 & 8) != 0;
          BYTE2(v93) = (v79 & 2) != 0;
          v56 = 2;
          if ( (v79 & 1) != 0 )
          {
            v56 = 4;
          }
          HIDWORD(v93) = v56;
          HIDWORD(v94) = v56;
          if ( v56 != HIDWORD(v80) || (v55 != 0) != (_BYTE)v80 )
          {
            if ( HIDWORD(v93) == 2 )
            {
              v57 = v55 != 0 ? 2 : 0;
            }
            else if ( HIDWORD(v93) == 4 )
            {
              v57 = 3LL;
              if ( (v79 & 4) == 0 )
              {
                v57 = 1LL;
              }
            }
            else
            {
              v57 = 4LL;
            }
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v73 + 136LL))(v73, *(_QWORD *)(v72 + 8 * v57 + 1816));
            v80 = v94;
            HIBYTE(v81) = 1;
          }
        }
      }
      v58 = v53 < 0;
      v6 = 0;
      if ( v58 )
      {
        RenderingEffect = 0LL;
      }
      if ( RenderingEffect )
      {
        v59 = v77;
        if ( v77 )
        {
          for ( i = 0; ; ++i )
          {
            v60 = (char *)v92;
            if ( i >= *(_DWORD *)(v59 + 24) )
            {
              break;
            }
            v64 = (*(__int64 (__fastcall **)(_QWORD, void ***, _QWORD))(**(_QWORD **)(v59 + 8) + 40LL))(
                    *(_QWORD *)(v59 + 8),
                    &v71,
                    *((_QWORD *)v92 + i + 1));
            v6 = v64;
            if ( v64 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v64, 0x53u, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x1C1u, 0LL);
              break;
            }
          }
        }
        else
        {
          v60 = (char *)v92;
          v61 = (*(__int64 (__fastcall **)(struct CRenderingEffect *, void ***, _QWORD))(*(_QWORD *)RenderingEffect
                                                                                       + 40LL))(
                  RenderingEffect,
                  &v71,
                  *(_QWORD *)v92);
          v6 = v61;
          if ( v61 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x1C6u, 0LL);
          }
        }
      }
      else
      {
        v60 = (char *)v92;
      }
      if ( v77 )
      {
        v62 = *(unsigned int *)(v77 + 24);
        ++dword_1803F9640;
        dword_1803F9644 += v62;
        v77 = 0LL;
        v60 += 8 * v62;
      }
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x160u, 0LL);
        goto LABEL_11;
      }
      LODWORD(v75) = 0;
LABEL_112:
      v9 = v90;
      v8 = (__int64 *)(v60 + 8);
    }
    v49 = 80LL;
    if ( !*(_BYTE *)(v10 + 92) )
    {
      v49 = 24LL;
    }
    RenderingEffect = *(struct CRenderingEffect **)(v49 + *(_QWORD *)(v10 + 8));
LABEL_87:
    v51 = v7;
    v7 = RenderingEffect;
    if ( RenderingEffect )
    {
      (**(void (__fastcall ***)(struct CRenderingEffect *))RenderingEffect)(RenderingEffect);
    }
    goto LABEL_89;
  }
  v69 = CDrawListEntryBatch::RenderLoop<0>((__int64)this, (__int64)&v71);
  v6 = v69;
  if ( v69 >= 0 )
  {
    goto LABEL_14;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v69, 0xF8u, 0LL);
LABEL_18:
  if ( v88 )
  {
    dword_1803F9750 += v88;
  }
  if ( *(_QWORD *)(v74 + 40) )
  {
    CD3DDynamicAppendBuffer::EndAppend((CD3DDynamicAppendBuffer *)(v74 + 16));
  }
  if ( *(_QWORD *)(v74 + 88) )
  {
    CD3DDynamicAppendBuffer::EndAppend((CD3DDynamicAppendBuffer *)(v74 + 64));
  }
  v15 = *((_QWORD *)this + 3);
  if ( v15 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  }
  v16 = *((_DWORD *)this + 11);
  v17 = *((_DWORD *)this + 10);
  if ( v17 != v16 )
  {
    dword_1803F963C += v16 - v17;
  }
  dword_1803F975C += *((_DWORD *)this + 40);
  while ( 1 )
  {
    v18 = *((_QWORD *)this + 20);
    if ( !v18 )
    {
      break;
    }
    v41 = v18 - 1;
    *((_QWORD *)this + 20) = v41;
    if ( !v41 )
    {
      *((_QWORD *)this + 19) = 0LL;
    }
  }
  if ( *((_QWORD *)this + 17) )
  {
    v19 = *((_QWORD *)this + 18);
    while ( v19 > 0 )
    {
      --v19;
      v20 = *(void **)(*((_QWORD *)this + 17) + 8 * v19);
      if ( v20 )
      {
        operator delete(v20);
      }
    }
    v21 = (void *)*((_QWORD *)this + 17);
    v93 = 8LL * *((_QWORD *)this + 18);
    v92 = v21;
    if ( v93 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v92, &v93);
      v21 = v92;
    }
    operator delete(v21);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  v22 = *((_QWORD *)this + 2);
  if ( *(CDrawListEntryBatch **)(v22 + 168) != this )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  *(_QWORD *)(v22 + 168) = 0LL;
  v23 = *(_DWORD *)(v22 + 128);
  v92 = this;
  v24 = v23 + 1;
  if ( v23 + 1 < v23 )
  {
    v42 = -2147024362;
    v43 = 183;
    goto LABEL_71;
  }
  v25 = __OFSUB__(v24, *(_DWORD *)(v22 + 124));
  if ( v24 <= *(_DWORD *)(v22 + 124) )
  {
    *(_QWORD *)(*(_QWORD *)(v22 + 104) + 8LL * v23) = this;
    *(_DWORD *)(v22 + 128) = v24;
    goto LABEL_42;
  }
  v42 = DynArrayImpl<0>::AddMultipleAndSet(v22 + 104, 8u, 1, &v92);
  v25 = 0;
  if ( v42 < 0 )
  {
    v43 = 194;
LABEL_71:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, v43, 0LL);
    ModuleFailFastForHRESULT(v42, retaddr);
  }
LABEL_42:
  v26 = _InterlockedAdd((volatile signed __int32 *)this + 2, 1u);
  if ( (v26 < 0) ^ v25 | (v26 == 0) )
  {
    wil::details::in1diag3::Log_Hr(
      (wil::details::in1diag3 *)retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v27 = *((_DWORD *)this + 10);
  LODWORD(v92) = *((_DWORD *)this + 11);
  if ( v27 < (unsigned int)v92 )
  {
    while ( 1 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(v22 + 24) + 8LL * v27);
      v29 = *(_DWORD *)v28;
      if ( *(_DWORD *)v28 )
      {
        if ( v29 == 4 )
        {
          v39 = *(void **)(v28 + 96);
          if ( (void *)(v28 + 104) != v39 )
          {
            if ( v39 )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v39);
            }
            *(_QWORD *)(v28 + 96) = v28 + 104;
            *(_DWORD *)(v28 + 104) = 0;
          }
          v40 = *(_QWORD *)(v28 + 8);
          if ( v40 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
          }
        }
        else
        {
          v67 = v29 - 1;
          if ( v67 )
          {
            v68 = v67 - 1;
            if ( v68 )
            {
              v70 = v68 - 1;
              if ( v70 )
              {
                if ( v70 != 2 )
                {
                  ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)(v28 + 8));
        }
      }
      *(_DWORD *)v28 = 0;
      v30 = *(_DWORD *)(v22 + 88);
      v93 = v28;
      v31 = v30 + 1;
      if ( v30 + 1 < v30 )
      {
        break;
      }
      if ( v31 > *(_DWORD *)(v22 + 84) )
      {
        v37 = DynArrayImpl<0>::AddMultipleAndSet(v22 + 64, 8u, 1, &v93);
        if ( v37 < 0 )
        {
          v38 = 194;
LABEL_60:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, v38, 0LL);
          ModuleFailFastForHRESULT(v37, retaddr);
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v22 + 64) + 8LL * v30) = v28;
        *(_DWORD *)(v22 + 88) = v31;
      }
      if ( ++v27 >= (unsigned int)v92 )
      {
        goto LABEL_50;
      }
    }
    v37 = -2147024362;
    v38 = 183;
    goto LABEL_60;
  }
LABEL_50:
  if ( (*(_DWORD *)(v22 + 176))-- == 1 )
  {
    v33 = *(_DWORD *)(v22 + 60);
    if ( v33 <= *(_DWORD *)(v22 + 48) - *(_DWORD *)(v22 + 56) )
    {
      v33 = *(_DWORD *)(v22 + 48) - *(_DWORD *)(v22 + 56);
    }
    *(_DWORD *)(v22 + 60) = v33;
    v34 = *(_DWORD *)(v22 + 100);
    if ( v34 <= *(_DWORD *)(v22 + 88) - *(_DWORD *)(v22 + 96) )
    {
      v34 = *(_DWORD *)(v22 + 88) - *(_DWORD *)(v22 + 96);
    }
    *(_DWORD *)(v22 + 100) = v34;
    v35 = *(_DWORD *)(v22 + 140);
    if ( v35 <= *(_DWORD *)(v22 + 128) - *(_DWORD *)(v22 + 136) )
    {
      v35 = *(_DWORD *)(v22 + 128) - *(_DWORD *)(v22 + 136);
    }
    *(_DWORD *)(v22 + 140) = v35;
    *(_DWORD *)(v22 + 48) = 0;
    *(_DWORD *)(v22 + 56) = 0;
  }
  result = (unsigned int)v6;
  *((_QWORD *)this + 5) = -1LL;
  return result;
}
