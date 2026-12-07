/*
 * XREFs of ?Destroy@CBatchCommand@@AEAAXXZ
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@QEAA@XZ
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CBatchCommand::Destroy(CBatchCommand *this)
{
  int v2; // ecx
  char *v3; // rsi
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)this;
  if ( !v2 )
  {
    return;
  }
  if ( v2 == 4 )
  {
    v3 = (char *)*((_QWORD *)this + 12);
    v4 = (_DWORD *)((char *)this + 104);
    if ( (char *)this + 104 != v3 )
    {
      if ( v3 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v3);
      }
      *((_QWORD *)this + 12) = v4;
      *v4 = 0;
    }
LABEL_8:
    v5 = *((_QWORD *)this + 1);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    return;
  }
  v7 = v2 - 1;
  if ( !v7 )
  {
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 1);
    return;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  if ( v9 != 2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 1);
}
