/*
 * XREFs of ??0CThumbnailControlCallback@@QEAA@XZ @ 0x18035571C
 * Callers:
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801A0A5C (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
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
