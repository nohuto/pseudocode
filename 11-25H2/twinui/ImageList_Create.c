/*
 * XREFs of ImageList_Create @ 0x1800D2CF4
 * Callers:
 *     CreateBitmapFromIcon @ 0x1800C085C (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800D638C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1804CD2B0;
  if ( qword_1804CD2B0 == -1 )
  {
    GetProcFromComCtl32(&qword_1804CD2B0, "ImageList_Create");
    result = (HIMAGELIST)qword_1804CD2B0;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
