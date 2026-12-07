/*
 * XREFs of ?SetSource@CNineGridBrush@@QEAAJPEAVCBrush@@@Z
 * Callers:
 *     ?GenerateNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCNineGridBrush@@@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?CreatesCycle@CBrush@@IEAA_NPEAV1@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNineGridBrush::SetSource(struct CResource **this, struct CBrush *a2)
{
  struct CResource *v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != this[18] )
  {
    if ( (!a2
       || (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 19LL)
       || (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 142LL)
       || (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 58LL)
       || (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 46LL))
      && !CBrush::CreatesCycle((CBrush *)this, a2) )
    {
      CResource::RegisterNotifier((CResource *)this, a2);
      CResource::UnRegisterNotifierInternal((CResource *)this, this[18]);
      v4 = *this;
      this[18] = a2;
      (*((void (__fastcall **)(struct CResource **, __int64))v4 + 10))(this, 14LL);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        207LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\ninegridbrush.cpp",
        (const char *)0x80070057LL);
    }
  }
  return 0LL;
}
