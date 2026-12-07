/*
 * XREFs of ?Pop@?$CWatermarkStack@I$0EA@$01$09@@QEAA_NPEAI@Z
 * Callers:
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 * Callees:
 *     <none>
 */

char __fastcall CWatermarkStack<unsigned int,64,2,10>::Pop(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 8);
  if ( !v1 )
  {
    return 0;
  }
  *(_DWORD *)(a1 + 8) = v1 - 1;
  return 1;
}
