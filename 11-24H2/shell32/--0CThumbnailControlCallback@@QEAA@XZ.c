/*
 * XREFs of ??0CThumbnailControlCallback@@QEAA@XZ @ 0x18034E18C
 * Callers:
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801A6F80 (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     <none>
 */

CThumbnailControlCallback *__fastcall CThumbnailControlCallback::CThumbnailControlCallback(
        CThumbnailControlCallback *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CThumbnailControlCallback::`vftable';
  return this;
}
