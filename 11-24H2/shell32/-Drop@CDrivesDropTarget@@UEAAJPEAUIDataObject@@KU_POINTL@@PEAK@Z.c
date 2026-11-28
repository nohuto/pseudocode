/*
 * XREFs of ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803095A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1801C5728 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802707EC (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180482688 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 */

__int64 __fastcall CDrivesDropTarget::Drop(
        CDrivesDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v9; // ebx
  HKEY v11; // [rsp+28h] [rbp-60h]
  HKEY v12; // [rsp+30h] [rbp-58h]
  LPSTREAM ppStm; // [rsp+50h] [rbp-38h] BYREF

  if ( (unsigned int)_MakeConnection(a2, 0) && (*((_BYTE *)this + 68) & 4) != 0 )
  {
    *a5 = 4;
    v9 = CIDLDropTarget::DragDropMenu(this, 4u, a2, a4, a5, v11, v12, 0xCBu, a3);
    if ( v9 == 1 )
    {
      ppStm = 0LL;
      if ( !CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, (LPUNKNOWN)a2, &ppStm) )
      {
        if ( SHCreateThread(MakeConnectionThreadProc, ppStm, 8u, 0LL) )
        {
          v9 = 0;
        }
        else
        {
          SafeReleaseMarshalInterface(&ppStm);
          v9 = -2147024882;
        }
      }
    }
  }
  else
  {
    v9 = -2147467259;
  }
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  return v9;
}
