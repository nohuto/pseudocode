/*
 * XREFs of ?_InitDragHelper@@YAHXZ
 * Callers:
 *     CDragDropHelper_CreateInstance
 *     DAD_DragEnterEx2
 *     SHDoDragDrop
 * Callees:
 *     ??0CDragDropHelper@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  FileIconInitIfNeeded();
  v0 = 0;
  if ( g_pdiDragImages )
  {
    return 1;
  }
  v1 = (CDragDropHelper *)operator new(0x538uLL);
  if ( !v1 )
  {
    g_pdiDragImages = 0LL;
    return v0;
  }
  g_pdiDragImages = CDragDropHelper::CDragDropHelper(v1);
  if ( g_pdiDragImages )
  {
    return 1;
  }
  return v0;
}
