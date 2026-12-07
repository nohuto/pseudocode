/*
 * XREFs of ?EndWalk@SubTreeContext@CPreComputeContext@@AEAAXJ@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?CleanupAfterWalking@CBspPreComputeHelper@@QEAAXXZ
 *     ?GetLiftedOverlayHost@CDesktopTree@@UEBAPEAVILiftedOverlayHost@@XZ
 *     ?IsEmpty@CTreeDirty@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@CTreeDirty@@QEAAXXZ
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     MIDL_user_allocate
 */

void __fastcall CPreComputeContext::SubTreeContext::EndWalk(CPreComputeContext::SubTreeContext *this, int a2)
{
  __int64 v2; // rbx
  struct ILiftedOverlayHost *(__fastcall *v5)(CDesktopTree *); // rax
  struct ILiftedOverlayHost *LiftedOverlayHost; // rax
  _QWORD *Value; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  __int64 *v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  void *v14; // rbp
  HANDLE ProcessHeap; // rax
  unsigned __int64 v16; // rbx
  __int64 v17; // rbx
  CThreadContext *v18; // rax
  CThreadContext *v19; // rax
  __int64 v20; // rdx

  v2 = *((_QWORD *)this + 41);
  v5 = *(struct ILiftedOverlayHost *(__fastcall **)(CDesktopTree *))(*(_QWORD *)v2 + 216LL);
  if ( v5 == CDesktopTree::GetLiftedOverlayHost )
  {
    LiftedOverlayHost = CDesktopTree::GetLiftedOverlayHost((CDesktopTree *)v2);
  }
  else
  {
    LiftedOverlayHost = v5((CDesktopTree *)v2);
  }
  if ( LiftedOverlayHost )
  {
    (*(void (__fastcall **)(struct ILiftedOverlayHost *))(*(_QWORD *)LiftedOverlayHost + 32LL))(LiftedOverlayHost);
  }
  if ( a2 >= 0 || (CTreeDirty::SetFullDirty((CTreeDirty *)(v2 + 112)), a2 != -2147467260) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 184LL))(v2) )
    {
      v20 = *(_QWORD *)(v2 + 24);
      if ( *(_DWORD *)(v20 + 6416) && (*(_BYTE *)(v20 + 6509) || !CTreeDirty::IsEmpty((CTreeDirty *)(v2 + 112))) )
      {
        *(_BYTE *)(v2 + 2439) = 1;
        *(_BYTE *)(v20 + 6509) = 0;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v2 + 24) + 6424LL) )
      {
        *(_BYTE *)(v2 + 2440) = 1;
      }
    }
    CTreeDirty::Optimize((CTreeDirty *)(v2 + 112));
  }
  CBspPreComputeHelper::CleanupAfterWalking(this);
  if ( *((_BYTE *)this + 344) )
  {
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v18 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v18 || (v19 = CThreadContext::CThreadContext(v18), (Value = v19) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
LABEL_22:
        *((_BYTE *)this + 344) = 0;
        return;
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v19);
    }
    v8 = Value[4] & 2LL;
    v9 = Value[4] & 1LL;
    v10 = (__int64 *)(Value[4] & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v8 )
    {
      v11 = *v10;
    }
    else
    {
      v11 = Value[4] & 1LL;
    }
    v12 = v11 - 1;
    if ( v8 )
    {
      v9 = *v10;
    }
    if ( v12 < v9 )
    {
      v13 = 1LL;
      if ( v9 - v12 <= 1 )
      {
        v13 = v9 - v12;
      }
      if ( v9 == v13 )
      {
        if ( v9 > 1 )
        {
          v14 = (void *)(Value[4] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v14 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v14);
          }
        }
        Value[4] = 0LL;
      }
      else
      {
        v16 = v9 - v13;
        if ( v16 == 1 )
        {
          v17 = v10[(v13 & (v12 - 1)) + 2];
          operator delete((void *)(Value[4] & 0xFFFFFFFFFFFFFFFCuLL));
          Value[4] = v17 | 1;
        }
        else
        {
          if ( v12 < v16 )
          {
            memmove_0(&v10[v12 + 2], &v10[v12 + 2 + v13], 8 * (v16 - v12));
          }
          *v10 = v16;
        }
      }
    }
    goto LABEL_22;
  }
}
