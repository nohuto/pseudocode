/*
 * XREFs of ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??0CTreeData@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?GetParentInputSink@CInputSinkContext@@KAPEAXPEBVCVisual@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetUnusedTreeData@CVisual@@QEBAPEAVCTreeData@@XZ
 *     ?GotoFirstChild@?$CGraphWalker@VCVisual@@@@QEAAJPEAPEAVCVisual@@PEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@Z
 *     ?Initialize@CVisualTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVisual@@@@$0EA@$01$09@@QEAAXXZ
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?SetUnusedTreeData@CVisual@@QEAAXPEAVCTreeData@@@Z
 *     ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsNotifyInputSinkParentedPresent
 */

__int64 __fastcall CVisualTreeIterator::WalkSubtree<CInputSinkContext>(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        __int64 a4)
{
  signed __int32 v8; // eax
  DWORD v9; // esi
  unsigned __int64 *v10; // rdi
  struct CVisualTree *v11; // r14
  unsigned __int64 *v12; // rax
  __int64 v13; // rsi
  int *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdi
  int v17; // r9d
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // r10
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  int v25; // r8d
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v31; // r10
  _LIST_ENTRY *i; // rcx
  CVisualTreeData *UnusedTreeData; // rsi
  void (__fastcall *v34)(CVisualTreeData *, struct CVisualTree *, struct CVisual *); // rax
  signed __int32 v35; // eax
  void *InputHandle; // rax
  __int64 v37; // r10
  CTreeData *v38; // rax
  unsigned __int64 *v39; // [rsp+70h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 64) = 1;
  if ( a3 )
  {
    v8 = CThreadContext::RegisterGraphWalkRoot(a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x3Eu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xD6u, 0LL);
      return v9;
    }
  }
  *(_DWORD *)(a1 + 4) = 0;
  v10 = a2;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
LABEL_4:
  while ( (*((_BYTE *)v10 + 106) & 0x40) != 0 || v10 == a2 )
  {
    v11 = *(struct CVisualTree **)(a1 + 56);
    if ( v11 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 184LL))(*(_QWORD *)(a1 + 56)) )
      {
        v12 = v10 + 41;
LABEL_8:
        if ( v12 )
        {
          goto LABEL_9;
        }
      }
      else
      {
        TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v10);
        v31 = TreeDataListHead;
        if ( TreeDataListHead )
        {
          for ( i = TreeDataListHead->Flink; i != v31; i = i->Flink )
          {
            v12 = (unsigned __int64 *)&i[-22];
            if ( (struct CVisualTree *)i[2].Flink == v11 )
            {
              goto LABEL_8;
            }
          }
        }
      }
      UnusedTreeData = CVisual::GetUnusedTreeData((CVisual *)v10);
      if ( UnusedTreeData )
      {
        CVisual::SetUnusedTreeData((CVisual *)v10, 0LL);
      }
      else
      {
        v38 = (CTreeData *)operator new(0x188uLL);
        UnusedTreeData = v38;
        if ( v38 )
        {
          CTreeData::CTreeData(v38);
          *((_QWORD *)UnusedTreeData + 48) = 0LL;
          *(_QWORD *)UnusedTreeData = &CVisualTreeData::`vftable';
        }
        else
        {
          UnusedTreeData = 0LL;
        }
      }
      v34 = *(void (__fastcall **)(CVisualTreeData *, struct CVisualTree *, struct CVisual *))(*(_QWORD *)UnusedTreeData
                                                                                             + 8LL);
      if ( v34 == CVisualTreeData::Initialize )
      {
        CVisualTreeData::Initialize(UnusedTreeData, v11, (struct CVisual *)v10);
      }
      else
      {
        v34(UnusedTreeData, v11, (struct CVisual *)v10);
      }
    }
LABEL_9:
    v13 = *(_QWORD *)(a4 + 8);
    if ( CVisual::GetInputHandle((CVisual *)v13) )
    {
      if ( !*(_QWORD *)(a4 + 72) )
      {
        if ( IsNotifyInputSinkParentedPresent() )
        {
          CInputSinkContext::GetParentInputSink((const struct CVisual *)v13);
          InputHandle = CVisual::GetInputHandle((CVisual *)v13);
          NotifyInputSinkParented((__int64)InputHandle, v37);
        }
        *(_QWORD *)(a4 + 72) = v13;
      }
      *(_BYTE *)(v13 + 104) |= 0x20u;
    }
    if ( (*(_DWORD *)(v13 + 96) & 0x2000) == 0 )
    {
      break;
    }
    v39 = 0LL;
    v35 = CGraphWalker<CVisual>::GotoFirstChild(a1, &v39);
    v9 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0xFFu, 0LL);
      goto LABEL_39;
    }
    if ( !v39 )
    {
      break;
    }
    v10 = v39;
  }
  v14 = (int *)(a1 + 24);
  do
  {
    if ( (*((_BYTE *)v10 + 106) & 0x40) != 0 || v10 == a2 )
    {
      v15 = *(_QWORD *)(a4 + 8);
      if ( v15 == *(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = 0LL;
      }
      *(_BYTE *)(v15 + 96) &= ~0x20u;
      v14 = (int *)(a1 + 24);
    }
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16
      && ((v17 = *(_DWORD *)(a1 + 28), v17 == 1)
       && (v14 = (int *)(a1 + 24), v18 = *(_DWORD *)(a1 + 24), v18 != -1)
       && ((v19 = *(_QWORD *)(v16 + 80), (v19 & 2) == 0)
         ? (LODWORD(v19) = v19 & 1)
         : (v19 = *(_QWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL)),
           v18 + 1 < (unsigned int)v19)
       || !v17 && (v18 = *v14) != 0) )
    {
      v20 = *(_QWORD *)(v16 + 80);
      v21 = (unsigned int)(v18 + 1);
      if ( v17 != 1 )
      {
        v21 = (unsigned int)(v18 - 1);
      }
      v22 = v20 & 1;
      v23 = v20 & 2;
      v10 = (unsigned __int64 *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v23 )
      {
        v24 = *v10;
      }
      else
      {
        v24 = v22;
      }
      if ( v24 <= (unsigned int)v21 )
      {
        goto LABEL_58;
      }
      if ( v23 )
      {
        v22 = *v10;
      }
      if ( (unsigned int)v21 >= v22 )
      {
LABEL_58:
        v10 = 0LL;
      }
      else if ( v22 != 1 )
      {
        v10 = (unsigned __int64 *)v10[v21 + 2];
      }
      *(_QWORD *)(a1 + 8) = v10;
      v14 = (int *)(a1 + 24);
      *(_DWORD *)(a1 + 24) = v21;
      v9 = 0;
      if ( v10 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      v9 = 1;
    }
    if ( !*(_DWORD *)(a1 + 4) )
    {
      break;
    }
    v25 = *(_DWORD *)(a1 + 40);
    v26 = 0LL;
    v27 = 0;
    if ( v25 )
    {
      *(_DWORD *)(a1 + 40) = v25 - 1;
      v28 = *(_QWORD *)(a1 + 32);
      v27 = *(_DWORD *)(v28 + 16LL * (unsigned int)(v25 - 1) + 8);
      v26 = *(_QWORD *)(v28 + 16LL * (unsigned int)(v25 - 1));
    }
    v10 = *(unsigned __int64 **)(a1 + 16);
    --*(_DWORD *)(a1 + 4);
    *(_QWORD *)(a1 + 8) = v10;
    *(_QWORD *)(a1 + 16) = v26;
    *v14 = v27;
  }
  while ( v10 );
  if ( v9 == 1 )
  {
    v9 = 0;
  }
LABEL_39:
  if ( a3 )
  {
    CThreadContext::UnregisterGraphWalkRoot();
  }
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  CWatermarkStack<CGraphWalker<CVisual>::CFrame,64,2,10>::Optimize(a1 + 32);
  return v9;
}
