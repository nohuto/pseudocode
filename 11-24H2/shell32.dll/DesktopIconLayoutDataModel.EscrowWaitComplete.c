/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopIconLayoutDataModel::EscrowWaitComplete(DesktopIconLayoutDataModel *this)
{
  unsigned __int64 *v2; // r14
  unsigned __int64 v3; // rdi
  char **v4; // rdi
  __int64 v5; // rdx
  int v6; // esi
  DesktopDictionary *v7; // r15
  unsigned __int64 i; // rbp
  DesktopData *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 96) )
  {
    return 0LL;
  }
  v2 = (unsigned __int64 *)((char *)this + 88);
  v3 = *((_QWORD *)this + 11);
  if ( v3 >= *((_QWORD *)this + 8) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v11 = 183LL;
    goto LABEL_11;
  }
  v4 = *(char ***)(*((_QWORD *)this + 7) + 8 * v3);
  if ( !v4 )
  {
    return 0LL;
  }
  v16 = 0;
  v6 = DesktopData::CommitEscrowedIcons(v4, (enum SetIconFlags *)&v16);
  if ( v6 < 0 )
  {
    v11 = 190LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v7 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    v9 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * i);
    if ( v9 != (DesktopData *)v4 )
    {
      v10 = DesktopData::ResolveIconsAgainstCurrentDesktop(v9, v5, (DesktopData *)v4);
      v6 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          255LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v10);
        v11 = 192LL;
        goto LABEL_11;
      }
    }
  }
  v13 = DesktopDictionary::RemoveUneccessaryLinks(
          (DesktopIconLayoutDataModel *)((char *)this + 8),
          (const struct DesktopData *)v4,
          v2);
  if ( v13 < 0 )
  {
    v14 = 194LL;
  }
  else
  {
    v13 = DesktopDictionary::Purge(v7, (const struct DesktopData *)v4, v2);
    if ( v13 >= 0 )
    {
      return 0LL;
    }
    v14 = 196LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v13);
  return (unsigned int)v13;
}
