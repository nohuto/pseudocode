/*
 * XREFs of ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callers:
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     ??$FindProperty@UPresentedContentUpdateInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentedContentUpdateInfo@@@Z
 *     ??$FindProperty@UPresentParametersInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentParametersInfo@@@Z
 *     ??_GFlipManagerTokenIFlipInfo@@QEAAPEAXI@Z
 *     ?FindPoolBufferIndex@CEndpointResourceStateManager@@QEAAI_K@Z
 *     ?FindProperty@CFlipPropertySetBase@@QEAAXAEBU_GUID@@PEAIPEAPEBX@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?GetIndependentFlipNotifyDwm@CompositionSurfaceObject@@QEAAJ_KPEA_N@Z
 *     ?IsSimpleUpdatePresent@CEndpointResourceStateManager@@SA_NPEAVCFlipPresentUpdate@@@Z
 *     memset
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareIFlipInfo(
        struct _LIST_ENTRY *this,
        struct CFlipPropertySet *a2,
        int a3,
        struct CFlipPresentUpdate *a4,
        struct FlipManagerTokenIFlipInfo **a5)
{
  unsigned int v5; // ebx
  CompositionSurfaceObject *v8; // r15
  _QWORD *Pool2; // rax
  _QWORD *v10; // rsi
  CEndpointResourceStateManager *v11; // rcx
  struct CFlipResourceState *ResourceState; // rax
  __int64 v13; // r11
  CFlipPropertySetBase *v14; // rdi
  struct CFlipResourceState *v15; // r13
  __int64 v16; // r12
  void *v17; // r9
  _OWORD *v18; // r14
  void *v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // rdx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int64 v25; // r11
  __int128 v26; // xmm1
  __int64 v27; // rdx
  __int64 v28; // rax
  _LIST_ENTRY *v29; // r12
  __int64 v30; // rcx
  _LIST_ENTRY *v31; // r11
  __int64 v32; // rdi
  bool v33; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v34[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v35; // [rsp+30h] [rbp-50h] BYREF
  void *v36[9]; // [rsp+38h] [rbp-48h] BYREF

  v5 = 0;
  *(_QWORD *)v34 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x70uLL, 'iiCF');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memset(Pool2, 0, 0x70uLL);
  v10[4] = this[2].Flink;
  v10[6] = this[2].Blink;
  if ( !CEndpointResourceStateManager::IsSimpleUpdatePresent(a4) )
  {
    goto LABEL_23;
  }
  ResourceState = CEndpointResourceStateManager::FindResourceState(
                    v11,
                    *(_QWORD *)(*((_QWORD *)a4 + 6) + 8LL),
                    this + 1);
  v14 = *(CFlipPropertySetBase **)(v13 + 24);
  v15 = ResourceState;
  if ( !v14 )
  {
    goto LABEL_23;
  }
  CFlipPropertySetBase::FindProperty<PresentedContentUpdateInfo>(*(_QWORD *)(v13 + 24), v34);
  v16 = *(_QWORD *)v34;
  if ( *(_QWORD *)v34 )
  {
    if ( (**(_BYTE **)v34 & 8) == 0 )
    {
      v35 = *((_QWORD *)v15 + 6);
      if ( v35 )
      {
        v8 = *(CompositionSurfaceObject **)(*((_QWORD *)v15 + 3) + 48LL);
      }
    }
  }
  v34[0] = 0;
  v36[0] = 0LL;
  CFlipPropertySetBase::FindProperty(v14, &stru_140143A68, v34, (const void **)v36);
  v17 = v36[0];
  if ( v36[0] && (v34[0] & 0xF) == 0 )
  {
    *((_DWORD *)v10 + 6) = v34[0] >> 4;
    v10[2] = v17;
  }
  if ( !v8 )
  {
LABEL_23:
    *a5 = (struct FlipManagerTokenIFlipInfo *)v10;
    return v5;
  }
  v18 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x40uLL, 'iaCF');
  if ( v18 )
  {
    memset(&v36[1], 0, 0x40uLL);
    v20 = (void *)*((_QWORD *)v15 + 7);
    v21 = *(_OWORD *)&v36[1];
    v22 = v35;
    v23 = *(_OWORD *)&v36[3];
    v10[6] = v20;
    *v18 = v21;
    *((_BYTE *)v10 + 92) = 1;
    v24 = *(_OWORD *)&v36[5];
    v25 = *((_QWORD *)v8 + 3);
    v18[1] = v23;
    v10[4] = v25;
    v26 = *(_OWORD *)&v36[7];
    v27 = *(_QWORD *)(v22 + 40);
    v18[2] = v24;
    v36[0] = v20;
    v18[3] = v26;
    *(_QWORD *)v18 = 64LL;
    *((_DWORD *)v10 + 10) = CEndpointResourceStateManager::FindPoolBufferIndex(
                              (CEndpointResourceStateManager **)this,
                              v27);
    *v10 = v16;
    v28 = *((_QWORD *)v15 + 3);
    v29 = (_LIST_ENTRY *)v36[0];
    v35 = 0LL;
    v30 = *(_QWORD *)(v28 + 40);
    *((_DWORD *)v18 + 2) = a3;
    this[2].Flink = v31;
    this[2].Blink = v29;
    v32 = 0LL;
    v10[12] = v30;
    v10[13] = v18;
    if ( a2 )
    {
      CFlipPropertySetBase::FindProperty<PresentParametersInfo>((__int64)a2, &v35);
      v32 = v35;
      if ( v35 )
      {
        *((_DWORD *)v18 + 3) = *(_DWORD *)(v35 + 8);
        if ( *(_BYTE *)(v32 + 12) )
        {
          v33 = 0;
          if ( (int)CompositionSurfaceObject::GetIndependentFlipNotifyDwm(v8, (__int64)v29, &v33) >= 0 && v33 )
          {
            *(_WORD *)(v32 + 12) = 0;
          }
        }
      }
    }
    v10[1] = v32;
    goto LABEL_23;
  }
  FlipManagerTokenIFlipInfo::`scalar deleting destructor'((FlipManagerTokenIFlipInfo *)v10);
  return (unsigned int)-1073741801;
}
