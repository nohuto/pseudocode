/*
 * XREFs of ?GetOcclusionId@CDrawingContext@@QEBAIXZ
 * Callers:
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrawingContext::GetOcclusionId(CDrawingContext *this)
{
  __int64 v1; // rax

  if ( *((_BYTE *)this + 7937) && (v1 = *((_QWORD *)this + 995)) != 0 )
  {
    return *(unsigned int *)(v1 + 1080);
  }
  else
  {
    return 0LL;
  }
}
