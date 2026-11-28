/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x18022B598
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x1801C9CF0 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x180290F00 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x180291110 (SHDoDragDrop.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CDragDropHelper@@QEAA@XZ @ 0x18022B5FC (--0CDragDropHelper@@QEAA@XZ.c)
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  FileIconInitIfNeeded();
  v0 = 0;
  if ( g_pdiDragImages )
    return 1;
  v1 = (CDragDropHelper *)operator new(0x538uLL);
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
