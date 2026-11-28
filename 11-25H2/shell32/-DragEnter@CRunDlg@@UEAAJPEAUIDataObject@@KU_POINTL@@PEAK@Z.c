/*
 * XREFs of ?DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B5E10
 * Callers:
 *     <none>
 * Callees:
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180290F84 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CRunDlg::DragEnter(
        HWND *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  DADHelper_DragEnter(this[2], a4, a2);
  *a5 &= 5u;
  return 0LL;
}
