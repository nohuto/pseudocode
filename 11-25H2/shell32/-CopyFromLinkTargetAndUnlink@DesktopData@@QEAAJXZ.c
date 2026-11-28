/*
 * XREFs of ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805B9594
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18002C248 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002DD9C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002EBDC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18002EE3C (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18003357C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18003BD30 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18003BD80 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1805B9E04 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::CopyFromLinkTargetAndUnlink(DesktopData *this)
{
  int IconCount; // eax
  unsigned int v3; // ebx
  struct IconGridItem *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  int Icons; // eax
  unsigned __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  struct IconGridItem *v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  IconCount = DesktopData::GetIconCount(this, &v10);
  v3 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x241,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount);
    return v3;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v11, v10);
  v5 = v11;
  if ( v11 )
  {
    Icons = DesktopData::GetIcons(this, v11, v10);
    v6 = Icons;
    if ( Icons >= 0 )
    {
      Icons = DesktopData::UnLink(this);
      v6 = Icons;
      if ( Icons >= 0 )
      {
        Icons = DesktopData::SetIcons((__int64)this, (__int64)v5, v10, 0);
        v6 = Icons;
        if ( Icons >= 0 )
        {
          Icons = DesktopData::CommitEscrowedIcons(this, 0LL);
          v6 = Icons;
          if ( Icons >= 0 )
          {
            v6 = 0;
            goto LABEL_16;
          }
          v8 = 583LL;
        }
        else
        {
          v8 = 582LL;
        }
      }
      else
      {
        v8 = 581LL;
      }
    }
    else
    {
      v8 = 580LL;
    }
    v7 = (unsigned int)Icons;
  }
  else
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 579LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v7);
LABEL_16:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v11);
  return v6;
}
