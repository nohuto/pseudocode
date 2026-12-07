/*
 * XREFs of ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 * Callers:
 *     ??$EmitSetProperty@UPropertySetBooleanValue@@_N@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetColorValue@@U_D3DCOLORVALUE@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetMatrix3x2Value@@UD2D_MATRIX_3X2_F@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetMatrix4x4Value@@UD2DMatrix@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetScalarValue@@M@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetVector2Value@@UD2DVector2@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetVector3Value@@UD2DVector3@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ??$EmitSetProperty@UPropertySetVector4Value@@UD2DVector4@@@CPropertySetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@1@I@Z
 *     ?AllocateNewFragment@CBatch@DirectComposition@@SA_NPEAPEAV12@PEA_K@Z
 *     ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 *     ?EmitAddConditionAnimationResources@CConditionalExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitAppendSurfaceResources@CPrimitiveGroupMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCommands@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAA_NPEAPEAVCBatch@3@@Z
 *     ?EmitCreationCommand@CResourceMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitPendingRemoves@CVisualMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitReleaseCommand@CResourceMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetCallbackId@CNotificationResourceMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetManipulations@CInteractionTrackerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetReferenceInfo@CExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetSources@CExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CBaseExpressionMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CKeyframeAnimationMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdatePenConfiguration@CInteractionConfigurationGroup@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateTouchConfiguration@CInteractionConfigurationGroup@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateTouchpadConfiguration@CInteractionConfigurationGroup@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?Marshal@CMarshaledArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IPEAKKW4MILCMD@@2_K@Z
 *     ?Marshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IPEAKKW4MILCMD@@2@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 *     ?Synchronize@CSystemChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_102dfb2d34a03fd5ee7126208604c48c___lambda_0bc58e56ac4a9aab059b2d62d77c79a6___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_74734bdf69b91fcc75a9bbf9d319e20e___lambda_c8e4717179366f347b5fcb735f2cbba9___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_778e4044449296c5ab55ebb36926d680___lambda_f91f4cf09ba95a878c6ebb7809dc9a5a___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_7cab402ceb8a6f13c948e41cb9fe91ad___lambda_d84e1ed4b8f486922f9c1a79d2402bc2___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ad8d2b11c8ff001e31c68bfd37fe4772___lambda_cef133924e7ba8c5c0c6519b3ed084f6___
 *     NtDCompositionSynchronize
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Create@CBatchSharedMemoryPool@DirectComposition@@SAJPEAVCBatchSharedMemoryPoolSet@2@_NPEAPEAV12@@Z
 *     ?CreateBatch@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCBatch@2@@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?WaitForPendingAndProcessReturnedBatches@CApplicationChannel@DirectComposition@@QEAA_N_N@Z
 */

struct DirectComposition::CBatch *__fastcall DirectComposition::CApplicationChannel::GetBatchFragment(
        DirectComposition::CApplicationChannel *this,
        int a2,
        char a3,
        char a4,
        bool a5)
{
  struct DirectComposition::CBatch *v5; // rsi
  char v7; // bl
  int v8; // ebp
  struct DirectComposition::CBatch *v10; // rax
  struct DirectComposition::CBatchSharedMemoryPool *v11; // r14
  struct DirectComposition::CBatchSharedMemoryPool *v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rcx
  struct DirectComposition::CBatchSharedMemoryPool **v15; // rax
  struct DirectComposition::CBatchSharedMemoryPool *v16; // rcx
  struct DirectComposition::CBatchSharedMemoryPool *v17; // rax
  __int64 v18; // rax
  _ERESOURCE *v19; // rcx
  int v21; // ebp
  struct DirectComposition::CBatchSharedMemoryPool *v22; // [rsp+20h] [rbp-48h] BYREF
  struct DirectComposition::CBatch *v23; // [rsp+70h] [rbp+8h] BYREF
  int v24; // [rsp+78h] [rbp+10h]
  char v25; // [rsp+80h] [rbp+18h]

  v25 = a3;
  v24 = a2;
  v5 = 0LL;
  v23 = 0LL;
  v7 = a3;
  v8 = a2;
  DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  v10 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
  if ( v10 )
  {
    *((_QWORD *)this + 22) = 0LL;
    v5 = v10;
  }
  else
  {
    v11 = (DirectComposition::CApplicationChannel *)((char *)this + 2648);
    while ( 1 )
    {
      v12 = *(struct DirectComposition::CBatchSharedMemoryPool **)v11;
      v13 = 0LL;
      v22 = 0LL;
      while ( v12 != v11 )
      {
        if ( !*((_BYTE *)v12 + 64) )
        {
          v14 = *((_QWORD *)v12 + 5);
          if ( (unsigned __int64)(4096 - v14) >= 0x228 )
          {
            *((_BYTE *)v12 + 64) = 1;
            v13 = v14;
            v15 = (struct DirectComposition::CBatchSharedMemoryPool **)*((_QWORD *)v12 + 1);
            if ( v15 != (struct DirectComposition::CBatchSharedMemoryPool **)v11 )
            {
              v16 = *(struct DirectComposition::CBatchSharedMemoryPool **)v12;
              if ( *(struct DirectComposition::CBatchSharedMemoryPool **)(*(_QWORD *)v12 + 8LL) == v12 && *v15 == v12 )
              {
                *v15 = v16;
                *((_QWORD *)v16 + 1) = v15;
                goto LABEL_12;
              }
              goto LABEL_27;
            }
            goto LABEL_14;
          }
        }
        v12 = *(struct DirectComposition::CBatchSharedMemoryPool **)v12;
      }
      if ( (int)DirectComposition::CBatchSharedMemoryPool::Create(
                  (DirectComposition::CApplicationChannel *)((char *)this + 2648),
                  *((_BYTE *)this + 2672),
                  &v22) >= 0 )
      {
        break;
      }
      if ( !a5 )
      {
        return v5;
      }
      DirectComposition::CApplicationChannel::WaitForPendingAndProcessReturnedBatches(this, 0);
    }
    v12 = v22;
    if ( !*((_BYTE *)v22 + 64) && (unsigned __int64)(4096LL - *((_QWORD *)v22 + 5)) >= 0x228 )
    {
      v13 = *((_QWORD *)v22 + 5);
      *((_BYTE *)v22 + 64) = 1;
    }
LABEL_12:
    v17 = *(struct DirectComposition::CBatchSharedMemoryPool **)v11;
    if ( *(struct DirectComposition::CBatchSharedMemoryPool **)(*(_QWORD *)v11 + 8LL) != v11 )
    {
LABEL_27:
      __fastfail(3u);
    }
    *(_QWORD *)v12 = v17;
    *((_QWORD *)v12 + 1) = v11;
    *((_QWORD *)v17 + 1) = v12;
    *(_QWORD *)v11 = v12;
LABEL_14:
    if ( !v12 )
    {
      return v5;
    }
    v18 = *((_QWORD *)v12 + 5);
    if ( (unsigned __int64)(4096 - v18) >= 0x28 )
    {
      *((_QWORD *)v12 + 5) = v18 + 40;
    }
    v5 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 24);
    if ( v5 )
    {
      *((_QWORD *)this + 24) = *(_QWORD *)v5;
    }
    else
    {
      do
      {
        v21 = DirectComposition::CApplicationChannel::CreateBatch(this, &v23);
        if ( v21 < 0
          && *((int *)this + 63) > 0
          && DirectComposition::CApplicationChannel::WaitForPendingAndProcessReturnedBatches(this, 0) )
        {
          v5 = (struct DirectComposition::CBatch *)*((_QWORD *)this + 24);
          v21 = 0;
          v23 = v5;
          *((_QWORD *)this + 24) = *(_QWORD *)v5;
        }
        else
        {
          v5 = v23;
        }
      }
      while ( a5 && v21 < 0 );
    }
    v8 = v24;
    if ( v5 )
    {
      *((_QWORD *)v5 + 17) = v12;
      *((_QWORD *)v5 + 18) = v13;
    }
    else
    {
      *((_BYTE *)v12 + 64) = 0;
    }
    v7 = v25;
  }
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = v8;
    *((_BYTE *)v5 + 32) = v7 | *((_BYTE *)v5 + 32) & 0xFE;
    *(_QWORD *)v5 = 0LL;
    if ( a4 )
    {
      ++*((_DWORD *)this + 63);
      *((_BYTE *)this + 264) |= 8u;
      v19 = (_ERESOURCE *)*((_QWORD *)this + 49);
      if ( v19 )
      {
        DirectComposition::CCriticalSection::AcquireExclusive(v19);
        if ( ++*((_DWORD *)this + 62) == 1 )
        {
          KeResetEvent(*(PRKEVENT *)(*((_QWORD *)this + 48) + 8LL));
        }
        ExReleaseResourceLite(*((PERESOURCE *)this + 49));
        KeLeaveCriticalRegion();
      }
    }
  }
  return v5;
}
