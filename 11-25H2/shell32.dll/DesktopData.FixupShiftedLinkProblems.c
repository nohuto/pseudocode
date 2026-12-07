/*
 * XREFs of ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?UnLink@DesktopData@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::FixupShiftedLinkProblems(DesktopData *this)
{
  unsigned __int64 i; // rcx
  __int64 v4; // rdx
  int IconCount; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  struct IconGridItem *v8; // rbx
  int Icons; // eax
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  struct IconGridItem *v16; // r14
  int PtrAt; // eax
  unsigned int v18; // r12d
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h] BYREF
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  int v25; // [rsp+38h] [rbp-18h]
  struct IconGridItem *v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( DesktopData::IsLinked(this) )
  {
    for ( i = 0LL; ; ++i )
    {
      if ( i >= *((_QWORD *)this + 5) )
      {
        return 0LL;
      }
      v4 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
      if ( *(_DWORD *)(v4 + 56) || *(_DWORD *)(v4 + 60) )
      {
        break;
      }
    }
    v22 = 0LL;
    IconCount = DesktopData::GetIconCount(this, &v22);
    v6 = IconCount;
    if ( IconCount < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        472LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)IconCount);
      return v6;
    }
    wil::make_unique_nothrow<IconGridItem [0]>(&v26, v22);
    v8 = v26;
    if ( v26 )
    {
      Icons = DesktopData::GetIcons(this, v26, v22, v7);
      v10 = Icons;
      if ( Icons >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v23 = 0LL;
        v15 = 0LL;
        v16 = v8;
        while ( v15 < v22 )
        {
          if ( !v14 || *((_DWORD *)v16 + 2) != v13 )
          {
            PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 4, v15, &v23);
            v18 = PtrAt;
            if ( PtrAt < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                486LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)(unsigned int)PtrAt);
              v10 = v18;
              goto LABEL_31;
            }
            v14 = v23;
          }
          v24 = *(_QWORD *)v16;
          v25 = *((_DWORD *)v16 + 2);
          if ( !WorkspaceData::IconIsOnScreen(v14, (float *)&v24) )
          {
            *(_QWORD *)(v14 + 56) = 0LL;
            v19 = DesktopData::UnLink(this);
            v10 = v19;
            if ( v19 < 0 )
            {
              v11 = (unsigned int)v19;
              v12 = 494LL;
              goto LABEL_30;
            }
            LODWORD(v23) = 0;
            v20 = DesktopData::SetIcons((__int64)this, (__int64)v8, v22, 0);
            v10 = v20;
            if ( v20 < 0 )
            {
              v11 = (unsigned int)v20;
              v12 = 496LL;
              goto LABEL_30;
            }
            v21 = DesktopData::CommitEscrowedIcons((char **)this, (enum SetIconFlags *)&v23);
            v10 = v21;
            if ( v21 < 0 )
            {
              v11 = (unsigned int)v21;
              v12 = 497LL;
              goto LABEL_30;
            }
            break;
          }
          ++v15;
          v16 = (struct IconGridItem *)((char *)v16 + 32);
        }
        wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((char **)&v26);
        return 0LL;
      }
      v11 = (unsigned int)Icons;
      v12 = 475LL;
    }
    else
    {
      v10 = -2147024882;
      v11 = 2147942414LL;
      v12 = 474LL;
    }
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v11);
LABEL_31:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((char **)&v26);
    return v10;
  }
  return 0LL;
}
