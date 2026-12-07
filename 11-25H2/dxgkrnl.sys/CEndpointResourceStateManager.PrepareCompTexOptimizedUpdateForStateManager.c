/*
 * XREFs of ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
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
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareCompTexOptimizedUpdateForStateManager(
        CEndpointResourceStateManager *this,
        struct CFlipPresentUpdate *a2,
        __int64 a3)
{
  CEndpointResourceStateManager *v3; // r9
  signed int v5; // ebx
  int v6; // r8d
  __int64 v7; // r10
  signed int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char *v11; // r13
  char *v12; // r12
  __int64 v13; // r9
  __int64 v14; // rdi
  __int64 Win32kImportTable; // rax
  _QWORD *v16; // r15
  char v17; // si
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  struct CCompositionSwapchainBuffer *v21; // rdi
  int v22; // eax
  struct CBufferRealization *v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  CEndpointResourceStateManager *v29; // rsi
  CEndpointResourceStateManager **v30; // rdi
  _DWORD *v31; // r15
  _DWORD *v32; // r12
  CEndpointResourceStateManager *v33; // r13
  __int64 v34; // rsi
  __int64 v35; // r14
  char v36; // al
  _DWORD *v37; // rax
  __int64 v38; // rcx
  CFlipResource *v39; // rcx
  _DWORD *v40; // rdx
  char *v41; // rdi
  _DWORD *v42; // rbx
  _DWORD *v43; // r12
  char *v44; // r15
  __int64 v45; // rsi
  __int64 v46; // r14
  _DWORD *v47; // rax
  __int64 v48; // rcx
  CFlipResource *v49; // rcx
  __int64 v50; // rsi
  _QWORD *v51; // r13
  __int64 v52; // rax
  CFlipResource *v53; // r15
  __int64 v54; // rax
  CFlipPropertySetBase *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  _DWORD *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  char v62; // cl
  __int64 v63; // rax
  char v64; // cl
  void *v66; // [rsp+28h] [rbp-69h] BYREF
  int v67; // [rsp+30h] [rbp-61h]
  __int128 v68; // [rsp+38h] [rbp-59h]
  __int128 v69; // [rsp+48h] [rbp-49h]
  _DWORD *v70; // [rsp+58h] [rbp-39h]
  __int64 v71; // [rsp+60h] [rbp-31h]
  __int64 v72; // [rsp+68h] [rbp-29h]
  int v73; // [rsp+70h] [rbp-21h]
  char *v74; // [rsp+78h] [rbp-19h]
  _DWORD v75[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v76; // [rsp+88h] [rbp-9h]
  __int64 v77; // [rsp+90h] [rbp-1h]
  __int64 v78; // [rsp+98h] [rbp+7h]
  __int64 v79; // [rsp+A0h] [rbp+Fh]
  char *v81; // [rsp+F8h] [rbp+67h]
  struct CBufferRealization *v84; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = *(CEndpointResourceStateManager **)this;
  v66 = 0LL;
  v67 = 0;
  v68 = 0LL;
  v69 = 0LL;
  v5 = 0;
  v70 = 0LL;
  v71 = 0LL;
  v6 = 0;
  v72 = 0LL;
  v73 = 0;
  do
  {
    if ( v3 == this )
    {
      break;
    }
    v7 = (__int64)v3 + 24;
    if ( !v3 )
    {
      v7 = 32LL;
    }
    if ( (*(_BYTE *)v7 & 1) != 0 )
    {
      v8 = CResourceStateUpdateSerializer::IncreaseAddedBufferSize((CResourceStateUpdateSerializer *)&v66, 0x10u, 0);
      v6 = HIDWORD(v71);
      v5 = v8;
    }
    if ( v5 >= 0 && (*(_BYTE *)v7 & 2) != 0 )
    {
      v9 = v6;
      v10 = v6 + 16;
      v6 = -1;
      if ( v10 >= v9 )
      {
        v6 = v10;
      }
      v5 = v10 < v9 ? 0xC0000095 : 0;
      HIDWORD(v71) = v6;
    }
    v3 = *(CEndpointResourceStateManager **)v3;
  }
  while ( v5 >= 0 );
  v11 = (char *)this + 16;
  v12 = (char *)*((_QWORD *)this + 2);
  v74 = (char *)this + 16;
  while ( v5 >= 0 )
  {
    if ( v12 == v11 )
    {
      LODWORD(v84) = CResourceStateUpdateSerializer::Allocate((CResourceStateUpdateSerializer *)&v66, 0x62754346u);
      v5 = (int)v84;
      if ( (int)v84 >= 0 )
      {
        v29 = this;
        v30 = *(CEndpointResourceStateManager ***)this;
        if ( *(CEndpointResourceStateManager **)this != this )
        {
          v31 = (_DWORD *)*((_QWORD *)&v68 + 1);
          v32 = (_DWORD *)v68;
          do
          {
            v33 = *v30;
            v34 = (__int64)(v30 + 3);
            v35 = (__int64)(v30 + 2);
            if ( !v30 )
            {
              v34 = 32LL;
            }
            v36 = *(_BYTE *)v34;
            if ( (*(_BYTE *)v34 & 1) != 0 )
            {
              v37 = v32;
              *v32 = 2;
              v32 += 4;
              v38 = (__int64)(v30 + 2);
              if ( !v30 )
              {
                v38 = 24LL;
              }
              v39 = *(CFlipResource **)v38;
              *((_QWORD *)v37 + 1) = v39;
              CFlipResource::AddRef(v39);
              *(_BYTE *)v34 |= 4u;
              v36 = *(_BYTE *)v34;
            }
            if ( (v36 & 2) != 0 )
            {
              *v31 = 0;
              v40 = v31;
              v31 += 4;
              if ( !v30 )
              {
                v35 = 24LL;
              }
              *((_QWORD *)v40 + 1) = *(_QWORD *)(*(_QWORD *)v35 + 40LL);
              *(_BYTE *)v34 |= 8u;
            }
            v29 = this;
            v30 = (CEndpointResourceStateManager **)v33;
          }
          while ( v33 != this );
          v5 = (int)v84;
          v11 = (char *)this + 16;
          *((_QWORD *)&v68 + 1) = v31;
          *(_QWORD *)&v68 = v32;
        }
        v41 = (char *)*((_QWORD *)v29 + 2);
        if ( v41 != v11 )
        {
          v42 = (_DWORD *)*((_QWORD *)&v69 + 1);
          v43 = (_DWORD *)v69;
          do
          {
            v44 = *(char **)v41;
            v45 = (__int64)(v41 + 24);
            v81 = *(char **)v41;
            v46 = (__int64)(v41 + 16);
            if ( !v41 )
            {
              v45 = 32LL;
            }
            if ( (*(_BYTE *)v45 & 1) != 0 )
            {
              v47 = v43;
              *v43 = 3;
              v43 += 4;
              v48 = (__int64)(v41 + 16);
              if ( !v41 )
              {
                v48 = 24LL;
              }
              v49 = *(CFlipResource **)v48;
              *((_QWORD *)v47 + 1) = v49;
              CFlipResource::AddRef(v49);
              *(_BYTE *)v45 |= 4u;
            }
            v50 = (__int64)(v41 + 56);
            if ( !v41 )
            {
              v50 = 64LL;
            }
            if ( (*(_BYTE *)v50 & 1) != 0 )
            {
              v51 = v70;
              *v70 = 4;
              v70 = v51 + 5;
              v52 = (__int64)(v41 + 40);
              if ( !v41 )
              {
                v52 = 48LL;
              }
              v53 = *(CFlipResource **)v52;
              if ( !v41 )
              {
                v46 = 24LL;
              }
              v54 = (__int64)(v41 + 32);
              v51[1] = *(_QWORD *)(*(_QWORD *)v46 + 40LL);
              if ( !v41 )
              {
                v54 = 40LL;
              }
              v55 = *(CFlipPropertySetBase **)v54;
              v51[3] = *(_QWORD *)v54;
              if ( v55 )
              {
                CFlipPropertySetBase::AddRef(v55);
              }
              v51[2] = v53;
              if ( v53 )
              {
                CFlipResource::AddRef(v53);
                CPoolBufferResource::AddUsageReference((PRKEVENT *)v53);
              }
              v44 = v81;
              v56 = (__int64)(v41 + 48);
              if ( !v41 )
              {
                v56 = 56LL;
              }
              v51[4] = *(_QWORD *)v56;
              *(_BYTE *)v50 |= 2u;
              v11 = v74;
            }
            v57 = (__int64)(v41 + 24);
            if ( !v41 )
            {
              v57 = 32LL;
            }
            if ( (*(_BYTE *)v57 & 2) != 0 )
            {
              *v42 = 1;
              v58 = (__int64)(v41 + 16);
              v59 = v42;
              v42 += 4;
              if ( !v41 )
              {
                v58 = 24LL;
              }
              v60 = *(_QWORD *)(*(_QWORD *)v58 + 40LL);
              v61 = (__int64)(v41 + 24);
              if ( !v41 )
              {
                v61 = 32LL;
              }
              *((_QWORD *)v59 + 1) = v60;
              v62 = *(_BYTE *)v61;
              v63 = (__int64)(v41 + 24);
              v64 = v62 | 8;
              if ( !v41 )
              {
                v63 = 32LL;
              }
              *(_BYTE *)v63 = v64;
            }
            v41 = v44;
          }
          while ( v44 != v11 );
          *((_QWORD *)&v69 + 1) = v42;
          v5 = (int)v84;
          *(_QWORD *)&v69 = v43;
        }
        CResourceStateUpdateSerializer::GetSerializedUpdate((CResourceStateUpdateSerializer *)&v66, a2);
      }
      break;
    }
    if ( (*(_BYTE *)(((unsigned __int64)(v12 - 8) & -(__int64)(v12 != 0LL)) + 0x20) & 1) != 0 )
    {
      v5 = CResourceStateUpdateSerializer::IncreaseAddedContentSize((CResourceStateUpdateSerializer *)&v66, 0x10u, 0);
    }
    if ( v5 < 0 )
    {
      goto LABEL_51;
    }
    if ( (*(_BYTE *)(((unsigned __int64)(v12 - 8) & -(__int64)(v12 != 0LL)) + 0x40) & 1) == 0 )
    {
      goto LABEL_47;
    }
    v5 = CResourceStateUpdateSerializer::IncreaseUpdatedContentSize((CResourceStateUpdateSerializer *)&v66, 0x28u, 0);
    if ( v5 < 0 )
    {
      goto LABEL_51;
    }
    v14 = *(_QWORD *)(((unsigned __int64)(v12 - 8) & -(__int64)(v12 != 0LL)) + 0x18);
    if ( *(_QWORD *)(v14 + 48) == v13 )
    {
      goto LABEL_47;
    }
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(__int64))(Win32kImportTable + 280))(v14);
    v16 = *(_QWORD **)(((unsigned __int64)(v12 - 8) & -(__int64)(v12 != 0LL)) + 0x30);
    v17 = 0;
    if ( v16 )
    {
      v18 = v16[4];
      if ( v18 )
      {
        v84 = 0LL;
        CFlipPropertySetBase::FindProperty<FlipContentBufferFormatInfo>(v18, &v84);
        if ( v84 )
        {
          if ( *(_DWORD *)v84 != 10 && *(_DWORD *)v84 != 24 && *(_DWORD *)v84 != 28 && *(_DWORD *)v84 != 87 )
          {
            if ( *(_DWORD *)v84 != 103 && (unsigned int)(*(_DWORD *)v84 - 106) >= 2 )
            {
              v5 = -1073741811;
              v84 = 0LL;
              goto LABEL_46;
            }
            v17 = 1;
          }
        }
      }
    }
    v19 = *(_QWORD *)(v14 + 40);
    v84 = 0LL;
    v20 = CCompositionSwapchainBuffer::Create(0, a3, v19, &v84);
    v21 = v84;
    v5 = v20;
    if ( v20 >= 0 )
    {
      if ( !v16 )
      {
        goto LABEL_42;
      }
      if ( (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() )
      {
        *((_DWORD *)v21 + 16) = 3;
      }
      v84 = 0LL;
      v79 = 0LL;
      v75[1] = 0;
      v75[0] = v17 != 0 ? 4 : 2;
      v76 = v16[7];
      v77 = v16[9];
      v78 = v16[5];
      v22 = CBufferRealization::Create((const struct CSM_REALIZATION_INFO *)v75, 1, &v84);
      v23 = v84;
      v5 = v22;
      if ( v22 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(struct CCompositionSwapchainBuffer *, struct CBufferRealization *))(*(_QWORD *)v21 + 224LL))(
               v21,
               v84);
        if ( v5 >= 0 )
        {
          v23 = 0LL;
        }
      }
      if ( v23 )
      {
        (**(void (__fastcall ***)(struct CBufferRealization *, __int64))v23)(v23, 1LL);
      }
      v24 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD *, _QWORD))(v24 + 288))(v16, 0LL);
      if ( v5 >= 0 )
      {
LABEL_42:
        v5 = CContentResourceState::RebindCompositionSurfaceBuffer(
               (CContentResource **)((unsigned __int64)(v12 - 8) & -(__int64)(v12 != 0LL)),
               v21);
        if ( v5 >= 0 )
        {
          v21 = 0LL;
        }
      }
    }
    if ( v21 )
    {
      (**(void (__fastcall ***)(struct CCompositionSwapchainBuffer *, __int64))v21)(v21, 1LL);
    }
LABEL_46:
    v25 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(__int64, __int64))(v25 + 296))(v27, v26);
    if ( v5 >= 0 )
    {
LABEL_47:
      if ( (*(_BYTE *)(((unsigned __int64)(v12 - 8) & -(__int64)(v12 != 0LL)) + 0x20) & 2) != 0 )
      {
        v28 = -1;
        if ( (unsigned int)(HIDWORD(v72) + 16) >= HIDWORD(v72) )
        {
          v28 = HIDWORD(v72) + 16;
        }
        v5 = (unsigned int)(HIDWORD(v72) + 16) < HIDWORD(v72) ? 0xC0000095 : 0;
        HIDWORD(v72) = v28;
      }
    }
LABEL_51:
    v12 = *(char **)v12;
  }
  CResourceStateUpdateSerializer::~CResourceStateUpdateSerializer(&v66);
  return (unsigned int)v5;
}
