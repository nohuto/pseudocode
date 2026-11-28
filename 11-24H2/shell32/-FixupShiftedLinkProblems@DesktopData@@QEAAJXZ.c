/*
 * XREFs of ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18004DF6C
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180053C48 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18004D90C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004E190 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18004E74C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004E9AC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800530EC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18005B8D0 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18005B920 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800B51A0 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x1801081EC (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1805A42E4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::FixupShiftedLinkProblems(DesktopData *this)
{
  unsigned __int64 i; // rcx
  __int64 v4; // rdx
  int IconCount; // eax
  unsigned int v6; // ebx
  struct IconGridItem *v7; // rbx
  int Icons; // eax
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  struct IconGridItem *v15; // r14
  int PtrAt; // eax
  unsigned int v17; // r12d
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  int v24; // [rsp+38h] [rbp-18h]
  struct IconGridItem *v25; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( DesktopData::IsLinked(this) )
  {
    for ( i = 0LL; ; ++i )
    {
      if ( i >= *((_QWORD *)this + 5) )
        return 0LL;
      v4 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
      if ( *(_DWORD *)(v4 + 56) || *(_DWORD *)(v4 + 60) )
        break;
    }
    v21 = 0LL;
    IconCount = DesktopData::GetIconCount(this, &v21);
    v6 = IconCount;
    if ( IconCount < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IconCount,
        v21);
      return v6;
    }
    wil::make_unique_nothrow<IconGridItem [0]>(&v25, v21);
    v7 = v25;
    if ( v25 )
    {
      Icons = DesktopData::GetIcons(this, v25, v21);
      v9 = Icons;
      if ( Icons >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v22 = 0LL;
        v14 = 0LL;
        v15 = v7;
        while ( v14 < v21 )
        {
          if ( !v13 || *((_DWORD *)v15 + 2) != v12 )
          {
            PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 32, v14, &v22);
            v17 = PtrAt;
            if ( PtrAt < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1E6,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)(unsigned int)PtrAt,
                v21);
              v9 = v17;
              goto LABEL_31;
            }
            v12 = v14;
            v13 = v22;
          }
          v23 = *(_QWORD *)v15;
          v24 = *((_DWORD *)v15 + 2);
          if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(v13, &v23, v12) )
          {
            *(_QWORD *)(v13 + 56) = 0LL;
            v18 = DesktopData::UnLink(this);
            v9 = v18;
            if ( v18 < 0 )
            {
              v10 = (unsigned int)v18;
              v11 = 494LL;
              goto LABEL_30;
            }
            LODWORD(v22) = 0;
            v19 = DesktopData::SetIcons(this, v7, v21, 0LL);
            v9 = v19;
            if ( v19 < 0 )
            {
              v10 = (unsigned int)v19;
              v11 = 496LL;
              goto LABEL_30;
            }
            v20 = DesktopData::CommitEscrowedIcons(this, (enum SetIconFlags *)&v22);
            v9 = v20;
            if ( v20 < 0 )
            {
              v10 = (unsigned int)v20;
              v11 = 497LL;
              goto LABEL_30;
            }
            break;
          }
          ++v14;
          v15 = (struct IconGridItem *)((char *)v15 + 32);
        }
        wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v25);
        return 0LL;
      }
      v10 = (unsigned int)Icons;
      v11 = 475LL;
    }
    else
    {
      v9 = -2147024882;
      v10 = 2147942414LL;
      v11 = 474LL;
    }
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v10,
      v21);
LABEL_31:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v25);
    return v9;
  }
  return 0LL;
}
