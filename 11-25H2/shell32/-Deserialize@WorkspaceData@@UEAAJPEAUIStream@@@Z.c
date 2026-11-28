/*
 * XREFs of ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1801A3670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1800ABEC0 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z @ 0x18021FF88 (-ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z.c)
 *     ?ReadShift@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1805B9520 (-ReadShift@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  int Shift; // ebx
  __int64 v5; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  Shift = WorkspaceData::ReadVersionInfo(this, a2, &v9);
  if ( Shift < 0 )
  {
    v5 = 30LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)Shift);
    return (unsigned int)Shift;
  }
  if ( v9 > 65537 )
  {
    Shift = WorkspaceData::ReadShift(this, a2);
    if ( Shift < 0 )
    {
      v5 = 33LL;
      goto LABEL_3;
    }
  }
  v7 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, a2);
  Shift = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7);
    v5 = 35LL;
    goto LABEL_3;
  }
  Shift = WorkspaceData::ReadIcons(this, a2);
  if ( Shift < 0 )
  {
    v5 = 36LL;
    goto LABEL_3;
  }
  return 0LL;
}
