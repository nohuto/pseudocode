/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004D778
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18004E5B0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18004D90C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180053490 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180053C48 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18005A810 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::EscrowWaitComplete(DesktopIconLayoutDataModel *this)
{
  unsigned __int64 *v2; // r14
  unsigned __int64 v3; // rdi
  DesktopData *v4; // rdi
  __int64 v5; // rdx
  int v6; // esi
  DesktopDictionary *v7; // r15
  unsigned __int64 i; // rbp
  DesktopData *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+20h] [rbp-18h]
  int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v19; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 96) )
    return 0LL;
  v2 = (unsigned __int64 *)((char *)this + 88);
  v3 = *((_QWORD *)this + 11);
  if ( v3 >= *((_QWORD *)this + 8) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v17);
    v11 = 183LL;
    goto LABEL_11;
  }
  v4 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * v3);
  if ( !v4 )
    return 0LL;
  v19 = 0;
  v6 = DesktopData::CommitEscrowedIcons(v4, (enum SetIconFlags *)&v19);
  if ( v6 < 0 )
  {
    v11 = 190LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v6,
      v15);
    return (unsigned int)v6;
  }
  v7 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    v9 = *(DesktopData **)(*((_QWORD *)this + 7) + 8 * i);
    if ( v9 != v4 )
    {
      v10 = DesktopData::ResolveIconsAgainstCurrentDesktop(v9, v5, v4);
      v6 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v10,
          v15);
        v11 = 192LL;
        goto LABEL_11;
      }
    }
  }
  v13 = DesktopDictionary::RemoveUneccessaryLinks((DesktopIconLayoutDataModel *)((char *)this + 8), v4, v2);
  if ( v13 < 0 )
  {
    v14 = 194LL;
  }
  else
  {
    v13 = DesktopDictionary::Purge(v7, v4, v2);
    if ( v13 >= 0 )
      return 0LL;
    v14 = 196LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v13,
    v15);
  return (unsigned int)v13;
}
