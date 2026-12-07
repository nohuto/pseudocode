/*
 * XREFs of ?ProcessTopLevelNode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_TOPLEVELNODE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetTopLevelWindow@CVisual@@QEAAX_K@Z
 */

__int64 __fastcall CVisual::ProcessTopLevelNode(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_TOPLEVELNODE *a3)
{
  char v3; // al
  __int64 v4; // rdx

  v3 = *((_BYTE *)this + 104);
  v4 = 0LL;
  if ( *((_BYTE *)a3 + 16) )
  {
    *((_BYTE *)this + 104) = v3 | 0x40;
    v4 = *((_QWORD *)a3 + 1);
  }
  else
  {
    *((_BYTE *)this + 104) = v3 & 0xBF;
  }
  CVisual::SetTopLevelWindow(this, v4);
  return 0LL;
}
