/*
 * XREFs of ImageList_ReplaceIcon
 * Callers:
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, __int64, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_1804CC2A0;
  if ( qword_1804CC2A0 == -1 )
  {
    GetProcFromComCtl32(&qword_1804CC2A0, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))qword_1804CC2A0;
  }
  if ( v3 )
  {
    return v3(himl, 0xFFFFFFFFLL, hicon);
  }
  else
  {
    return -1;
  }
}
