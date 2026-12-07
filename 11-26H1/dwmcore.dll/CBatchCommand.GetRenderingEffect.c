/*
 * XREFs of ?GetRenderingEffect@CBatchCommand@@QEBAPEAVCRenderingEffect@@XZ
 * Callers:
 *     ??$RenderLoop@$0A@@CDrawListEntryBatch@@AEAAJAEAVCD3DBatchExecutionContext@@@Z
 * Callees:
 *     ?GetRenderingEffect@CRenderingBatchCommand@@QEBAPEAVCRenderingEffect@@XZ
 *     ModuleFailFastForHRESULT
 */

struct CRenderingEffect *__fastcall CBatchCommand::GetRenderingEffect(CBatchCommand *this)
{
  __int64 v1; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *(_DWORD *)this )
  {
    case 1:
      v1 = *((_QWORD *)this + 1);
      if ( !*((_BYTE *)this + 92) )
      {
        return *(struct CRenderingEffect **)(v1 + 24);
      }
      return *(struct CRenderingEffect **)(v1 + 80);
    case 2:
      return 0LL;
    case 3:
      return (struct CRenderingEffect *)*((_QWORD *)this + 1);
    case 4:
      v1 = *((_QWORD *)this + 1);
      if ( !*((_BYTE *)this + 92) )
      {
        return *(struct CRenderingEffect **)(v1 + 24);
      }
      return *(struct CRenderingEffect **)(v1 + 80);
  }
  if ( *(_DWORD *)this != 5 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  return CRenderingBatchCommand::GetRenderingEffect(this);
}
