/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x18022EB58
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x1801CFCA0 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x1802918A0 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x180291AB0 (SHDoDragDrop.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CDragDropHelper@@QEAA@XZ @ 0x18022EBBC (--0CDragDropHelper@@QEAA@XZ.c)
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  FileIconInitIfNeeded();
  v0 = 0;
  if ( g_pdiDragImages )
    return 1;
  v1 = (CDragDropHelper *)operator new(0x530uLL);
  if ( !v1 )
  {
    g_pdiDragImages = 0LL;
    return v0;
  }
  g_pdiDragImages = CDragDropHelper::CDragDropHelper(v1);
  if ( g_pdiDragImages )
    return 1;
  return v0;
}
