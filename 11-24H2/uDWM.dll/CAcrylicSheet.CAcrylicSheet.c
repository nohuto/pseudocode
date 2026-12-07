/*
 * XREFs of ??0CAcrylicSheet@@AEAA@AEBUtagRECT@@H_N@Z
 * Callers:
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 */

CAcrylicSheet *__fastcall CAcrylicSheet::CAcrylicSheet(CAcrylicSheet *this, const struct tagRECT *a2, int a3, char a4)
{
  CAcrylicSheet *result; // rax

  CRenderDataVisual::CRenderDataVisual(this);
  *(_QWORD *)this = &CAcrylicSheet::`vftable';
  *((struct tagRECT *)this + 15) = *a2;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  result = this;
  *((_BYTE *)this + 417) = a4;
  *((_DWORD *)this + 105) = a3;
  return result;
}
