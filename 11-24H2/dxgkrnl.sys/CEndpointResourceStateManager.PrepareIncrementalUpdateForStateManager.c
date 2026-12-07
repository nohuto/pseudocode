/*
 * XREFs of ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 * Callers:
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     ??$FindProperty@UFlipContentBufferFormatInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUFlipContentBufferFormatInfo@@@Z
 *     ??1CResourceStateUpdateSerializer@@QEAA@XZ
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 *     ?AddRef@CFlipResource@@QEAAKXZ
 *     ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?Allocate@CResourceStateUpdateSerializer@@QEAAJK@Z
 *     ?Create@CBufferRealization@@SAJAEBUCSM_REALIZATION_INFO@@_NPEAPEAV1@@Z
 *     ?Create@CCompositionSwapchainBuffer@@SAJ_N_K_KPEAPEAV1@@Z
 *     ?GetSerializedUpdate@CResourceStateUpdateSerializer@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?IncreaseAddedBufferSize@CResourceStateUpdateSerializer@@QEAAJII@Z
 *     ?IncreaseAddedContentSize@CResourceStateUpdateSerializer@@QEAAJII@Z
 *     ?IncreaseUpdatedContentSize@CResourceStateUpdateSerializer@@QEAAJII@Z
 *     ?RebindCompositionSurfaceBuffer@CContentResourceState@@QEAAJPEAVCCompositionSwapchainBuffer@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareIncrementalUpdateForStateManager(
        CEndpointResourceStateManager *this,
        struct CFlipPresentUpdate *a2,
        __int64 a3)
{
  CEndpointResourceStateManager *v3; // rdi
  char v4; // r14
  signed int v6; // ebx
  int v7; // esi
  unsigned __int8 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  char v12; // al
  signed int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  char *v16; // rax
  char *v17; // r9
  __int64 v18; // r15
  int v19; // eax
  char v20; // r10
  _QWORD *v21; // rdi
  __int64 Win32kImportTable; // rax
  __int64 v23; // r8
  int v24; // eax
  struct CCompositionSwapchainBuffer *v25; // rdi
  CEndpointResourceStateManager *v26; // r14
  __int64 v27; // rax
  _QWORD *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rcx
  char v31; // si
  char v32; // bl
  int v33; // eax
  struct CBufferRealization *v34; // rsi
  __int64 v35; // rax
  unsigned int v36; // esi
  __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  CEndpointResourceStateManager **v40; // rdi
  _DWORD *v41; // r15
  _DWORD *v42; // r12
  CEndpointResourceStateManager *v43; // r8
  __int64 v44; // rsi
  __int64 v45; // r14
  char v46; // al
  _DWORD *v47; // rax
  __int64 v48; // rcx
  CFlipResource *v49; // rcx
  _DWORD *v50; // rdx
  CEndpointResourceStateManager **v51; // rdi
  CEndpointResourceStateManager *v52; // r13
  _DWORD *v53; // rbx
  _DWORD *v54; // r12
  CEndpointResourceStateManager *v55; // r15
  __int64 v56; // rsi
  __int64 v57; // r14
  _DWORD *v58; // rax
  __int64 v59; // rcx
  CFlipResource *v60; // rcx
  __int64 v61; // rsi
  _QWORD *v62; // r13
  __int64 v63; // rax
  CFlipResource *v64; // r15
  __int64 v65; // rax
  CFlipPropertySetBase *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  _DWORD *v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  char v73; // cl
  __int64 v74; // rax
  char v75; // cl
  struct CBufferRealization *v77; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v78; // [rsp+28h] [rbp-81h]
  char *v79; // [rsp+30h] [rbp-79h]
  CEndpointResourceStateManager **v80; // [rsp+38h] [rbp-71h]
  void *v81; // [rsp+40h] [rbp-69h] BYREF
  int v82; // [rsp+48h] [rbp-61h]
  __int128 v83; // [rsp+50h] [rbp-59h]
  __int128 v84; // [rsp+60h] [rbp-49h]
  _DWORD *v85; // [rsp+70h] [rbp-39h]
  __int64 v86; // [rsp+78h] [rbp-31h]
  __int64 v87; // [rsp+80h] [rbp-29h]
  int v88; // [rsp+88h] [rbp-21h]
  _DWORD v89[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v90; // [rsp+98h] [rbp-11h]
  __int64 v91; // [rsp+A0h] [rbp-9h]
  __int64 v92; // [rsp+A8h] [rbp-1h]
  int v93; // [rsp+B0h] [rbp+7h]
  int v94; // [rsp+B4h] [rbp+Bh]
  int v95; // [rsp+110h] [rbp+67h]
  CEndpointResourceStateManager *v98; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = *(CEndpointResourceStateManager **)this;
  v4 = 0;
  v81 = 0LL;
  v82 = 0;
  v83 = 0LL;
  v84 = 0LL;
  v6 = 0;
  v85 = 0LL;
  v86 = 0LL;
  v7 = 0;
  v87 = 0LL;
  v88 = 0;
  v8 = 1;
  do
  {
    if ( v3 == this )
    {
      break;
    }
    v9 = (__int64)v3 + 16;
    if ( !v3 )
    {
      v9 = 24LL;
    }
    v10 = *(_QWORD *)(*(_QWORD *)v9 + 32LL);
    if ( v10 )
    {
      v98 = 0LL;
      CFlipPropertySetBase::FindProperty<FlipContentBufferFormatInfo>(v10, &v98);
      if ( v98 )
      {
        v4 = *((_BYTE *)v98 + 4);
      }
    }
    v11 = (__int64)v3 + 24;
    v12 = -(v4 != 0);
    v4 = 0;
    v8 &= v12;
    if ( !v3 )
    {
      v11 = 32LL;
    }
    if ( (*(_BYTE *)v11 & 1) != 0 )
    {
      v13 = CResourceStateUpdateSerializer::IncreaseAddedBufferSize((CResourceStateUpdateSerializer *)&v81, 0x10u, 0);
      v7 = HIDWORD(v86);
      v6 = v13;
    }
    if ( v6 >= 0 && (*(_BYTE *)v11 & 2) != 0 )
    {
      v14 = v7;
      v15 = v7 + 16;
      v7 = -1;
      if ( v15 >= v14 )
      {
        v7 = v15;
      }
      v6 = v15 < v14 ? 0xC0000095 : 0;
      HIDWORD(v86) = v7;
    }
    v3 = *(CEndpointResourceStateManager **)v3;
  }
  while ( v6 >= 0 );
  LOBYTE(v98) = v8;
  v16 = (char *)this + 16;
  v17 = (char *)*((_QWORD *)this + 2);
  v79 = v17;
  v80 = (CEndpointResourceStateManager **)((char *)this + 16);
  if ( v6 >= 0 )
  {
    while ( v17 != v16 )
    {
      v18 = (unsigned __int64)(v17 - 8) & -(__int64)(v17 != 0LL);
      if ( (*(_BYTE *)(v18 + 0x20) & 1) != 0 )
      {
        v6 = CResourceStateUpdateSerializer::IncreaseAddedContentSize((CResourceStateUpdateSerializer *)&v81, 0x10u, 0);
      }
      if ( v6 >= 0 )
      {
        if ( (*(_BYTE *)(v18 + 64) & 1) == 0 )
        {
          goto LABEL_53;
        }
        v19 = CResourceStateUpdateSerializer::IncreaseUpdatedContentSize(
                (CResourceStateUpdateSerializer *)&v81,
                0x28u,
                0);
        v21 = *(_QWORD **)(v18 + 24);
        v6 = v19;
        if ( v19 >= 0 )
        {
          if ( !v21[6] || !v20 && v21[7] )
          {
            goto LABEL_53;
          }
          Win32kImportTable = DxgkGetWin32kImportTable();
          (*(void (__fastcall **)(_QWORD *))(Win32kImportTable + 280))(v21);
          v23 = v21[5];
          v77 = 0LL;
          v24 = CCompositionSwapchainBuffer::Create(v8, a3, v23, &v77);
          v25 = v77;
          v78 = 0;
          v6 = v24;
          v26 = *(CEndpointResourceStateManager **)this;
          if ( v24 >= 0 )
          {
            while ( v26 != this )
            {
              v27 = (__int64)v26 + 16;
              if ( !v26 )
              {
                v27 = 24LL;
              }
              v28 = *(_QWORD **)v27;
              v29 = (__int64)v26 + 24;
              if ( !v26 )
              {
                v29 = 32LL;
              }
              if ( (*(_BYTE *)v29 & 2) == 0 )
              {
                v30 = v28[4];
                v31 = 0;
                v32 = 0;
                if ( v30 )
                {
                  v77 = 0LL;
                  CFlipPropertySetBase::FindProperty<FlipContentBufferFormatInfo>(v30, &v77);
                  if ( v77 )
                  {
                    if ( *(_DWORD *)v77 == 103 || *(_DWORD *)v77 == 104 || (unsigned int)(*(_DWORD *)v77 - 106) <= 1 )
                    {
                      v31 = 1;
                    }
                    v32 = *((_BYTE *)v77 + 5);
                  }
                }
                v77 = 0LL;
                v93 = 0;
                v89[0] = v31 != 0 ? 4 : 2;
                v89[1] = v78;
                v90 = v28[7];
                v91 = v28[9];
                v92 = v28[11];
                v94 = v32 & 1;
                v33 = CBufferRealization::Create((const struct CSM_REALIZATION_INFO *)v89, 1, &v77);
                v34 = v77;
                v6 = v33;
                if ( v33 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(struct CCompositionSwapchainBuffer *, struct CBufferRealization *))(*(_QWORD *)v25 + 224LL))(
                         v25,
                         v77);
                  if ( v6 >= 0 )
                  {
                    v34 = 0LL;
                  }
                }
                if ( v34 )
                {
                  (**(void (__fastcall ***)(struct CBufferRealization *, __int64))v34)(v34, 1LL);
                }
                v35 = DxgkGetWin32kImportTable();
                v36 = v78;
                (*(void (__fastcall **)(_QWORD *, _QWORD))(v35 + 288))(v28, v78);
                v78 = v36 + 1;
              }
              v26 = *(CEndpointResourceStateManager **)v26;
              if ( v6 < 0 )
              {
                v8 = (unsigned __int8)v98;
                goto LABEL_50;
              }
            }
            v39 = CContentResourceState::RebindCompositionSurfaceBuffer((CContentResource **)v18, v25);
            v8 = (unsigned __int8)v98;
            v6 = v39;
            if ( v39 >= 0 )
            {
              v25 = 0LL;
            }
          }
LABEL_50:
          if ( v25 )
          {
            (**(void (__fastcall ***)(struct CCompositionSwapchainBuffer *, __int64))v25)(v25, 1LL);
          }
          v37 = DxgkGetWin32kImportTable();
          (*(void (**)(void))(v37 + 296))();
          v17 = v79;
          if ( v6 >= 0 )
          {
LABEL_53:
            if ( (*(_BYTE *)(v18 + 32) & 2) != 0 )
            {
              v38 = -1;
              if ( (unsigned int)(HIDWORD(v87) + 16) >= HIDWORD(v87) )
              {
                v38 = HIDWORD(v87) + 16;
              }
              v6 = (unsigned int)(HIDWORD(v87) + 16) < HIDWORD(v87) ? 0xC0000095 : 0;
              HIDWORD(v87) = v38;
            }
          }
        }
      }
      v17 = *(char **)v17;
      v16 = (char *)this + 16;
      v79 = v17;
      if ( v6 < 0 )
      {
        goto LABEL_114;
      }
    }
    v95 = CResourceStateUpdateSerializer::Allocate((CResourceStateUpdateSerializer *)&v81, 0x62754346u);
    v6 = v95;
    if ( v95 >= 0 )
    {
      v40 = *(CEndpointResourceStateManager ***)this;
      if ( *(CEndpointResourceStateManager **)this != this )
      {
        v41 = (_DWORD *)*((_QWORD *)&v83 + 1);
        v42 = (_DWORD *)v83;
        do
        {
          v43 = *v40;
          v44 = (__int64)(v40 + 3);
          v98 = *v40;
          v45 = (__int64)(v40 + 2);
          if ( !v40 )
          {
            v44 = 32LL;
          }
          v46 = *(_BYTE *)v44;
          if ( (*(_BYTE *)v44 & 1) != 0 )
          {
            v47 = v42;
            *v42 = 2;
            v42 += 4;
            v48 = (__int64)(v40 + 2);
            if ( !v40 )
            {
              v48 = 24LL;
            }
            v49 = *(CFlipResource **)v48;
            *((_QWORD *)v47 + 1) = v49;
            CFlipResource::AddRef(v49);
            *(_BYTE *)v44 |= 4u;
            v46 = *(_BYTE *)v44;
            v43 = v98;
          }
          if ( (v46 & 2) != 0 )
          {
            *v41 = 0;
            v50 = v41;
            v41 += 4;
            if ( !v40 )
            {
              v45 = 24LL;
            }
            *((_QWORD *)v50 + 1) = *(_QWORD *)(*(_QWORD *)v45 + 40LL);
            *(_BYTE *)v44 |= 8u;
          }
          v40 = (CEndpointResourceStateManager **)v43;
        }
        while ( v43 != this );
        v6 = v95;
        *((_QWORD *)&v83 + 1) = v41;
        *(_QWORD *)&v83 = v42;
      }
      v51 = (CEndpointResourceStateManager **)*((_QWORD *)this + 2);
      v52 = (CEndpointResourceStateManager *)v80;
      if ( v51 != v80 )
      {
        v53 = (_DWORD *)*((_QWORD *)&v84 + 1);
        v54 = (_DWORD *)v84;
        do
        {
          v55 = *v51;
          v56 = (__int64)(v51 + 3);
          v98 = *v51;
          v57 = (__int64)(v51 + 2);
          if ( !v51 )
          {
            v56 = 32LL;
          }
          if ( (*(_BYTE *)v56 & 1) != 0 )
          {
            v58 = v54;
            *v54 = 3;
            v54 += 4;
            v59 = (__int64)(v51 + 2);
            if ( !v51 )
            {
              v59 = 24LL;
            }
            v60 = *(CFlipResource **)v59;
            *((_QWORD *)v58 + 1) = v60;
            CFlipResource::AddRef(v60);
            *(_BYTE *)v56 |= 4u;
          }
          v61 = (__int64)(v51 + 7);
          if ( !v51 )
          {
            v61 = 64LL;
          }
          if ( (*(_BYTE *)v61 & 1) != 0 )
          {
            v62 = v85;
            *v85 = 4;
            v85 = v62 + 5;
            v63 = (__int64)(v51 + 5);
            if ( !v51 )
            {
              v63 = 48LL;
            }
            v64 = *(CFlipResource **)v63;
            if ( !v51 )
            {
              v57 = 24LL;
            }
            v65 = (__int64)(v51 + 4);
            v62[1] = *(_QWORD *)(*(_QWORD *)v57 + 40LL);
            if ( !v51 )
            {
              v65 = 40LL;
            }
            v66 = *(CFlipPropertySetBase **)v65;
            v62[3] = *(_QWORD *)v65;
            if ( v66 )
            {
              CFlipPropertySetBase::AddRef(v66);
            }
            v62[2] = v64;
            if ( v64 )
            {
              CFlipResource::AddRef(v64);
              CPoolBufferResource::AddUsageReference((PRKEVENT *)v64);
            }
            v55 = v98;
            v67 = (__int64)(v51 + 6);
            if ( !v51 )
            {
              v67 = 56LL;
            }
            v62[4] = *(_QWORD *)v67;
            *(_BYTE *)v61 |= 2u;
            v52 = (CEndpointResourceStateManager *)v80;
          }
          v68 = (__int64)(v51 + 3);
          if ( !v51 )
          {
            v68 = 32LL;
          }
          if ( (*(_BYTE *)v68 & 2) != 0 )
          {
            *v53 = 1;
            v69 = (__int64)(v51 + 2);
            v70 = v53;
            v53 += 4;
            if ( !v51 )
            {
              v69 = 24LL;
            }
            v71 = *(_QWORD *)(*(_QWORD *)v69 + 40LL);
            v72 = (__int64)(v51 + 3);
            if ( !v51 )
            {
              v72 = 32LL;
            }
            *((_QWORD *)v70 + 1) = v71;
            v73 = *(_BYTE *)v72;
            v74 = (__int64)(v51 + 3);
            v75 = v73 | 8;
            if ( !v51 )
            {
              v74 = 32LL;
            }
            *(_BYTE *)v74 = v75;
          }
          v51 = (CEndpointResourceStateManager **)v55;
        }
        while ( v55 != v52 );
        *((_QWORD *)&v84 + 1) = v53;
        v6 = v95;
        *(_QWORD *)&v84 = v54;
      }
      CResourceStateUpdateSerializer::GetSerializedUpdate((CResourceStateUpdateSerializer *)&v81, a2);
    }
  }
LABEL_114:
  CResourceStateUpdateSerializer::~CResourceStateUpdateSerializer(&v81);
  return (unsigned int)v6;
}
