/*
 * XREFs of ImageList_Destroy @ 0x18011E3CC
 * Callers:
 *     CreateBitmapFromIcon @ 0x1800C084C (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800D643C (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1804CC2A8;
  if ( qword_1804CC2A8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1804CC2A8, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1804CC2A8;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
