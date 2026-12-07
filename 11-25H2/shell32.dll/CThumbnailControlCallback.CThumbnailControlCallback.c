/*
 * XREFs of ??0CThumbnailControlCallback@@QEAA@XZ
 * Callers:
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z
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
