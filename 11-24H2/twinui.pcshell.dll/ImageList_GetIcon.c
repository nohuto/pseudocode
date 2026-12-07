/*
 * XREFs of ImageList_GetIcon
 * Callers:
 *     ?GetIconFromBitmap@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAPEAUHICON__@@PEAUHBITMAP__@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HICON __stdcall ImageList_GetIcon(HIMAGELIST himl, int i, UINT flags)
{
  HICON result; // rax

  result = (HICON)qword_180942FE0;
  if ( qword_180942FE0 == -1 )
  {
    GetProcFromComCtl32(&qword_180942FE0, "ImageList_GetIcon");
    result = (HICON)qword_180942FE0;
  }
  if ( result )
  {
    return (HICON)((__int64 (__fastcall *)(HIMAGELIST, _QWORD, _QWORD))result)(himl, 0LL, 0LL);
  }
  return result;
}
