/*
 * XREFs of ?GetSurfaceUpdates@CCompositionFrame@@UEAA_NPEAUCSM_SURFACE_UPDATE_@@IPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRealizationAt@CCompositionBuffer@@IEBAPEAVCBufferRealization@@I@Z
 *     ?GetRenderingBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?NeedsSurfaceUpdate@CFlipContentToken@@UEBA_NXZ
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall CCompositionFrame::GetSurfaceUpdates(
        CCompositionFrame *this,
        struct CSM_SURFACE_UPDATE_ *a2,
        int a3,
        unsigned int *a4)
{
  struct CSM_SURFACE_UPDATE_ *v6; // r15
  unsigned int v7; // edi
  CCompositionFrame *v9; // rbp
  CCompositionFrame *v10; // rcx
  unsigned __int8 v11; // si
  __int64 result; // rax
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // edx
  bool v16; // cf
  char *v17; // r13
  struct CCompositionBuffer *RenderingBuffer; // rax
  struct CCompositionBuffer *v19; // r15
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(CFlipExBuffer *, struct CBufferRealization **); // rax
  unsigned int v22; // edx
  struct CBufferRealization *v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int128 v27; // xmm0
  __int64 (__fastcall *v28)(__int64); // rax
  int v29; // eax
  HANDLE v30; // rax
  unsigned __int64 *v31; // rcx
  unsigned int v32; // eax
  CFlipContentToken *v33; // rcx
  CCompositionFrame *v34; // rdx
  char *v35; // r13
  bool (__fastcall *v36)(CFlipContentToken *); // rax
  char v37; // al
  __int64 v38; // rbp
  int v39; // esi
  __int64 v40; // rsi
  __int64 v41; // r15
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  bool (__fastcall *v45)(CFlipExBuffer *); // rax
  char v46; // al
  __int64 v47; // rax
  __int64 (__fastcall *v48)(CFlipExBuffer *, struct CBufferRealization **); // rax
  unsigned int v49; // edx
  int v50; // r15d
  struct CBufferRealization *RealizationAt; // rax
  char v52; // al
  __int64 v53; // r15
  int v54; // eax
  __int128 v55; // xmm0
  __int64 (__fastcall *v56)(__int64); // rax
  int v57; // eax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v59; // rcx
  unsigned int *v60; // rsi
  CCompositionFrame *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  int v65; // [rsp+60h] [rbp-58h] BYREF
  struct CBufferRealization *v66; // [rsp+68h] [rbp-50h] BYREF
  struct CBufferRealization *v67; // [rsp+70h] [rbp-48h] BYREF
  __int64 v68; // [rsp+78h] [rbp-40h]
  int v69; // [rsp+C0h] [rbp+8h]
  int v70; // [rsp+C0h] [rbp+8h]
  struct CSM_SURFACE_UPDATE_ *v71; // [rsp+C8h] [rbp+10h]
  __int64 v72; // [rsp+D8h] [rbp+20h] BYREF

  v71 = a2;
  v6 = a2;
  v7 = 0;
  if ( !*((_BYTE *)this + 250) )
  {
    v33 = (CFlipContentToken *)*((_QWORD *)this + 29);
    if ( !v33 )
    {
      v34 = (CCompositionFrame *)*((_QWORD *)this + 32);
      if ( v34 != (CCompositionFrame *)((char *)this + 256) )
      {
        v33 = (CCompositionFrame *)((char *)v34 - 8);
        *((_BYTE *)this + 248) = 1;
        *((_QWORD *)this + 29) = (char *)v34 - 8;
      }
    }
    result = *((unsigned __int8 *)this + 248);
    if ( (_BYTE)result )
    {
      v35 = (char *)v6 + 192;
      while ( 1 )
      {
        if ( !a3 )
        {
          goto LABEL_8;
        }
        v36 = *(bool (__fastcall **)(CFlipContentToken *))(*(_QWORD *)v33 + 72LL);
        if ( v36 == CFlipToken::NeedsSurfaceUpdate )
        {
          v37 = *((_BYTE *)v33 + 577);
        }
        else
        {
          v37 = v36 == CFlipContentToken::NeedsSurfaceUpdate
              ? CFlipContentToken::NeedsSurfaceUpdate(v33)
              : ((__int64 (__fastcall *)(CFlipContentToken *, bool (__fastcall *)(CFlipToken *__hidden), _QWORD, bool (__fastcall *)(CFlipContentToken *)))v36)(
                  v33,
                  CFlipToken::NeedsSurfaceUpdate,
                  0LL,
                  CFlipContentToken::NeedsSurfaceUpdate);
        }
        if ( v37 )
        {
          break;
        }
LABEL_94:
        v61 = *(CCompositionFrame **)(*((_QWORD *)this + 29) + 8LL);
        if ( v61 == (CCompositionFrame *)((char *)this + 256) )
        {
          *((_BYTE *)this + 248) = 0;
          v33 = 0LL;
        }
        else
        {
          v33 = (CCompositionFrame *)((char *)v61 - 8);
        }
        *((_QWORD *)this + 29) = v33;
        result = *((unsigned __int8 *)this + 248);
        if ( !(_BYTE)result )
        {
          goto LABEL_2;
        }
      }
      v38 = *(_QWORD *)(*((_QWORD *)this + 29) + 48LL);
      v68 = *((_QWORD *)this + 24);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v38 + 48), 0);
      v39 = -1073741823;
      if ( *(_QWORD *)(v38 + 88) == v68 && v68 || *(int *)(v38 + 64) <= 0 )
      {
        goto LABEL_85;
      }
      v40 = 0LL;
      if ( *(_DWORD *)(v38 + 160) )
      {
        v41 = *(_QWORD *)(v38 + 152);
        v42 = v38 + 144;
        if ( v41 != v38 + 144 )
        {
          do
          {
            v44 = v41 - 24;
            v45 = *(bool (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)(v41 - 24) + 24LL);
            if ( v45 == CFlipExBuffer::HasRecievedUpdates )
            {
              v46 = *(_DWORD *)(v44 + 396) != -1;
            }
            else
            {
              v46 = ((__int64 (__fastcall *)(__int64, __int64, bool (__fastcall *)(CFlipExBuffer *)))v45)(
                      v44,
                      v42,
                      CFlipExBuffer::HasRecievedUpdates);
              v44 = v41 - 24;
              v42 = v38 + 144;
            }
            if ( !v46 )
            {
              break;
            }
            v41 = *(_QWORD *)(v41 + 8);
            v40 = v44;
          }
          while ( v41 != v42 );
          if ( v40 )
          {
            v47 = *(_QWORD *)v40;
            v66 = 0LL;
            v48 = *(__int64 (__fastcall **)(CFlipExBuffer *, struct CBufferRealization **))(v47 + 240);
            if ( v48 == CFlipExBuffer::GetCurrentRealization )
            {
              v49 = *(_DWORD *)(v40 + 396);
              v50 = 0;
              v70 = 0;
              if ( v49 >= *(_DWORD *)(v40 + 288) )
              {
                v50 = -1073741275;
                RealizationAt = 0LL;
                v70 = -1073741275;
              }
              else
              {
                RealizationAt = CCompositionBuffer::GetRealizationAt((CCompositionBuffer *)v40, v49);
              }
              v66 = RealizationAt;
            }
            else
            {
              v50 = v48((CFlipExBuffer *)v40, &v66);
              v70 = v50;
            }
            if ( v50 >= 0 )
            {
              v52 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 176LL))(v40);
              LODWORD(v72) = 0;
              *(_DWORD *)v71 = 3 - (v52 != 0);
              *(_QWORD *)(v35 - 188) = *(_QWORD *)(v38 + 24);
              *((_QWORD *)v35 - 22) = *(_QWORD *)(v40 + 16);
              *((_DWORD *)v35 - 42) = *((_DWORD *)v66 + 7);
              *((_DWORD *)v35 - 41) = *(_DWORD *)(v40 + 292);
              v53 = *(_QWORD *)(v40 + 296);
              *(_DWORD *)v35 = 10;
              v54 = (*(__int64 (__fastcall **)(__int64, char *, char *, __int64 *))(*(_QWORD *)v53 + 56LL))(
                      v53,
                      v35,
                      v35 - 160,
                      &v72);
              if ( (_DWORD)v72 == 2 )
              {
                if ( v54 == -1073741789 )
                {
                  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v53 + 64LL))(v53, v35 - 160);
                  *(_DWORD *)v35 = 1;
                }
              }
              else if ( (_DWORD)v72 )
              {
                if ( (_DWORD)v72 == 1 )
                {
                  *(_DWORD *)v35 = -1;
                }
              }
              else
              {
                *(_DWORD *)v35 = 0;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
              *(_OWORD *)(v35 + 4) = *(_OWORD *)(v40 + 304);
              *(_QWORD *)(v35 + 20) = *(_QWORD *)(v40 + 320);
              *((_DWORD *)v35 + 7) = *(_DWORD *)(v40 + 328);
              v55 = *(_OWORD *)(v40 + 48);
              *(_DWORD *)(v40 + 304) = 0;
              *(_BYTE *)(v40 + 43) = 0;
              *((_OWORD *)v35 + 2) = v55;
              *((_OWORD *)v35 + 3) = *(_OWORD *)(v40 + 64);
              *((_OWORD *)v35 + 4) = *(_OWORD *)(v40 + 80);
              *((_OWORD *)v35 + 5) = *(_OWORD *)(v40 + 96);
              *((_OWORD *)v35 + 6) = *(_OWORD *)(v40 + 112);
              *((_OWORD *)v35 + 7) = *(_OWORD *)(v40 + 128);
              *((_OWORD *)v35 + 8) = *(_OWORD *)(v40 + 144);
              *((_OWORD *)v35 + 9) = *(_OWORD *)(v40 + 160);
              *((_OWORD *)v35 + 10) = *(_OWORD *)(v40 + 176);
              v56 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 200LL);
              if ( v56 == CFlipExBuffer::GetIndependentFlipState )
              {
                v57 = *(_DWORD *)(v40 + 400);
              }
              else
              {
                v57 = v56(v40);
              }
              v39 = v70;
              *((_DWORD *)v35 + 44) = v57;
              *((_DWORD *)v35 + 45) = *((_DWORD *)v66 + 20);
              goto LABEL_84;
            }
            v39 = v70;
LABEL_85:
            CurrentThreadId = PsGetCurrentThreadId();
            v59 = (unsigned __int64 *)(v38 + 48);
            if ( CurrentThreadId == *(HANDLE *)(v38 + 56) )
            {
              *(_QWORD *)(v38 + 56) = 0LL;
              ExReleasePushLockExclusiveEx(v59, 0);
            }
            else
            {
              ExReleasePushLockSharedEx(v59, 0);
            }
            KeLeaveCriticalRegion();
            if ( v39 < 0 )
            {
              v6 = v71;
            }
            else
            {
              v60 = (unsigned int *)*((_QWORD *)this + 29);
              if ( (*(unsigned int (__fastcall **)(unsigned int *))(*(_QWORD *)v60 + 64LL))(v60) != 1 )
              {
                v60 = 0LL;
              }
              if ( v60 )
              {
                if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 2730;
                  if ( bTracingEnabled )
                  {
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
                    {
                      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                        v63,
                        v62,
                        v64,
                        0LL,
                        2,
                        -1,
                        L"m_pGlobal != NULL",
                        170,
                        0,
                        0,
                        0,
                        0);
                    }
                  }
                }
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL)
                                                        + 104LL))(
                  v38,
                  v60[30]);
              }
              v35 += 376;
              v6 = (struct CSM_SURFACE_UPDATE_ *)((char *)v71 + 376);
              --a3;
              v71 = (struct CSM_SURFACE_UPDATE_ *)((char *)v71 + 376);
              ++v7;
            }
            goto LABEL_94;
          }
        }
        v6 = v71;
      }
      memset((char *)v6 + 4, 0, 0x174uLL);
      *(_DWORD *)v6 = 2;
      v39 = 0;
      *(_QWORD *)(v35 - 188) = *(_QWORD *)(v38 + 24);
LABEL_84:
      *(_QWORD *)(v38 + 88) = v68;
      goto LABEL_85;
    }
  }
LABEL_2:
  v9 = (CCompositionFrame *)*((_QWORD *)this + 30);
  *((_BYTE *)this + 250) = 1;
  if ( !v9 )
  {
    v10 = (CCompositionFrame *)*((_QWORD *)this + 34);
    if ( v10 != (CCompositionFrame *)((char *)this + 272) )
    {
      *((_QWORD *)this + 30) = v10;
      v9 = v10;
      *((_BYTE *)this + 249) = 1;
    }
  }
  v11 = *((_BYTE *)this + 249);
  if ( v11 )
  {
    while ( 1 )
    {
      if ( !a3 )
      {
        goto LABEL_7;
      }
      v13 = *((_DWORD *)v9 + 20);
      v14 = 0LL;
      v15 = *((_DWORD *)v9 + 16);
      v16 = v13 < v15;
      if ( v13 == v15 )
      {
        v13 = 0;
        *((_DWORD *)v9 + 20) = 0;
        v16 = v15 != 0;
      }
      if ( v16 )
      {
        v14 = *((_QWORD *)v9 + 7) + 32LL * v13;
      }
      if ( v14 )
      {
        break;
      }
LABEL_39:
      v9 = (CCompositionFrame *)**((_QWORD **)this + 30);
      if ( v9 == (CCompositionFrame *)((char *)this + 272) )
      {
        *((_BYTE *)this + 249) = 0;
        v9 = 0LL;
      }
      v11 = *((_BYTE *)this + 249);
      *((_QWORD *)this + 30) = v9;
      if ( !v11 )
      {
        goto LABEL_6;
      }
    }
    v17 = (char *)v6 + 192;
    while ( 1 )
    {
      if ( !a3 )
      {
        goto LABEL_7;
      }
      v72 = *(_QWORD *)(v14 + 8);
      v66 = (struct CBufferRealization *)*((_QWORD *)this + 24);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v72 + 48), 0);
      v69 = -1073741823;
      if ( (*(struct CBufferRealization **)(v72 + 88) != v66 || !v66) && *(int *)(v72 + 64) > 0 )
      {
        RenderingBuffer = CCompositionSurface::GetRenderingBuffer((CCompositionSurface *)(v72 + 40));
        v19 = RenderingBuffer;
        if ( RenderingBuffer )
        {
          v20 = *(_QWORD *)RenderingBuffer;
          v67 = 0LL;
          v21 = *(__int64 (__fastcall **)(CFlipExBuffer *, struct CBufferRealization **))(v20 + 240);
          if ( v21 == CFlipExBuffer::GetCurrentRealization )
          {
            v22 = *((_DWORD *)v19 + 99);
            v69 = 0;
            if ( v22 >= *((_DWORD *)v19 + 72) )
            {
              v24 = -1073741275;
              v23 = 0LL;
              v69 = -1073741275;
            }
            else
            {
              v23 = CCompositionBuffer::GetRealizationAt(v19, v22);
              v24 = 0;
            }
            v67 = v23;
          }
          else
          {
            v24 = v21(v19, &v67);
            v69 = v24;
          }
          if ( v24 < 0 )
          {
            v6 = v71;
            goto LABEL_32;
          }
          *(_DWORD *)v71 = 3
                         - ((*(unsigned __int8 (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v19 + 176LL))(v19) != 0);
          *(_QWORD *)(v17 - 188) = *(_QWORD *)(v72 + 24);
          *((_QWORD *)v17 - 22) = *((_QWORD *)v19 + 2);
          *((_DWORD *)v17 - 42) = *((_DWORD *)v67 + 7);
          *((_DWORD *)v17 - 41) = *((_DWORD *)v19 + 73);
          v25 = *((_QWORD *)v19 + 37);
          v65 = 0;
          *(_DWORD *)v17 = 10;
          v68 = v25;
          v26 = (*(__int64 (__fastcall **)(__int64, char *, char *, int *))(*(_QWORD *)v25 + 56LL))(
                  v25,
                  v17,
                  v17 - 160,
                  &v65);
          if ( v65 == 2 )
          {
            if ( v26 == -1073741789 )
            {
              (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v68 + 64LL))(v68, v17 - 160);
              *(_DWORD *)v17 = 1;
            }
          }
          else if ( v65 )
          {
            if ( v65 == 1 )
            {
              *(_DWORD *)v17 = -1;
            }
          }
          else
          {
            *(_DWORD *)v17 = 0;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
          *(_OWORD *)(v17 + 4) = *((_OWORD *)v19 + 19);
          *(_QWORD *)(v17 + 20) = *((_QWORD *)v19 + 40);
          *((_DWORD *)v17 + 7) = *((_DWORD *)v19 + 82);
          v27 = *((_OWORD *)v19 + 3);
          *((_DWORD *)v19 + 76) = 0;
          *((_BYTE *)v19 + 43) = 0;
          *((_OWORD *)v17 + 2) = v27;
          *((_OWORD *)v17 + 3) = *((_OWORD *)v19 + 4);
          *((_OWORD *)v17 + 4) = *((_OWORD *)v19 + 5);
          *((_OWORD *)v17 + 5) = *((_OWORD *)v19 + 6);
          *((_OWORD *)v17 + 6) = *((_OWORD *)v19 + 7);
          *((_OWORD *)v17 + 7) = *((_OWORD *)v19 + 8);
          *((_OWORD *)v17 + 8) = *((_OWORD *)v19 + 9);
          *((_OWORD *)v17 + 9) = *((_OWORD *)v19 + 10);
          *((_OWORD *)v17 + 10) = *((_OWORD *)v19 + 11);
          v28 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 200LL);
          if ( v28 == CFlipExBuffer::GetIndependentFlipState )
          {
            v29 = *((_DWORD *)v19 + 100);
          }
          else
          {
            v29 = v28((__int64)v19);
          }
          v6 = v71;
          *((_DWORD *)v17 + 44) = v29;
          *((_DWORD *)v17 + 45) = *((_DWORD *)v67 + 20);
        }
        else
        {
          v6 = v71;
          memset((char *)v71 + 4, 0, 0x174uLL);
          v43 = v72;
          *(_DWORD *)v71 = 2;
          *(_QWORD *)(v17 - 188) = *(_QWORD *)(v43 + 24);
          v69 = 0;
        }
        *(_QWORD *)(v72 + 88) = v66;
      }
LABEL_32:
      v30 = PsGetCurrentThreadId();
      v31 = (unsigned __int64 *)(v72 + 48);
      if ( v30 == *(HANDLE *)(v72 + 56) )
      {
        *(_QWORD *)(v72 + 56) = 0LL;
        ExReleasePushLockExclusiveEx(v31, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v31, 0);
      }
      KeLeaveCriticalRegion();
      if ( v69 >= 0 )
      {
        v6 = (struct CSM_SURFACE_UPDATE_ *)((char *)v6 + 376);
        v17 += 376;
        --a3;
        v71 = v6;
        ++v7;
      }
      v32 = *((_DWORD *)v9 + 20) + 1;
      v14 = 0LL;
      *((_DWORD *)v9 + 20) = v32;
      if ( v32 < *((_DWORD *)v9 + 16) )
      {
        v14 = *((_QWORD *)v9 + 7) + 32LL * v32;
      }
      if ( !v14 )
      {
        goto LABEL_39;
      }
    }
  }
LABEL_6:
  *((_BYTE *)this + 250) = 0;
LABEL_7:
  result = v11;
LABEL_8:
  *a4 = v7;
  return result;
}
