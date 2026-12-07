/*
 * XREFs of ?DoContactVisualization@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAXH@Z
 * Callers:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 * Callees:
 *     ApiSetEditionContactVisualization
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall CTouchProcessor::DoContactVisualization(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // ebx
  __int64 v8; // rax

  v4 = 0;
  if ( a4 )
  {
    v8 = HMValidateHandleWithDescriptor(a3, 0x13u, 0);
    if ( v8 )
    {
      v4 = *(_DWORD *)(*(_QWORD *)(v8 + 480) + 824LL);
    }
    else
    {
      v4 = 1;
    }
  }
  return ApiSetEditionContactVisualization(*((unsigned int *)a2 + 12), *((_QWORD *)a2 + 30), a3, a4, v4);
}
