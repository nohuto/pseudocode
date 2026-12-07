/*
 * XREFs of ImageList_Create
 * Callers:
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1804CC2B0;
  if ( qword_1804CC2B0 == -1 )
  {
    GetProcFromComCtl32(&qword_1804CC2B0, "ImageList_Create");
    result = (HIMAGELIST)qword_1804CC2B0;
  }
  if ( result )
  {
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  }
  return result;
}
