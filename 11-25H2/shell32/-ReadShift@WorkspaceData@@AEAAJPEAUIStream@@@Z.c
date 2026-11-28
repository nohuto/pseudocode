/*
 * XREFs of ?ReadShift@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1805B9520
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1801A3670 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800ACBF4 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 */

__int64 __fastcall WorkspaceData::ReadShift(WorkspaceData *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)this + 56, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v5 = 121LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = StreamHelper_Read<int>((__int64)this + 60, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v5 = 122LL;
    goto LABEL_3;
  }
  return 0LL;
}
