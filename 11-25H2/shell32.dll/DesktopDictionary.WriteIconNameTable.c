/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopDictionary::WriteIconNameTable(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 i; // rdx
  DesktopData *v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 j; // rdi
  int Workspace; // eax
  unsigned int v11; // r14d
  __int64 v12; // rdi
  bool v13; // cf
  SIZE_T v14; // rdi
  char *v15; // rax
  const char *v16; // r9
  char *v17; // r14
  struct WorkspaceData *v18; // rdi
  int Icons; // eax
  unsigned int v20; // ebx
  IconNameTable *v21; // rbp
  __int64 (__fastcall *v22)(LPVOID *, struct IStream *, unsigned __int16 *); // rax
  int v23; // eax
  unsigned int v24; // esi
  __int64 v26; // rdx
  struct WorkspaceData *v27; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 7) )
    {
      v20 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        132LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL);
      return v20;
    }
    v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
    if ( !*((_QWORD *)v7 + 11) || *((DesktopData **)v7 + 11) == v7 )
    {
      break;
    }
  }
  *((_QWORD *)v7 + 1) = this;
  v8 = 0LL;
  if ( *((_QWORD *)v7 + 7) )
  {
    v8 = *((_QWORD *)v7 + 9);
  }
  else
  {
    for ( j = 0LL; j < *((_QWORD *)v7 + 5); ++j )
    {
      v27 = 0LL;
      Workspace = DesktopData::GetWorkspace(v7, j, &v27);
      v11 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          324LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          122LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v11);
        return v11;
      }
      v8 += *((_QWORD *)v27 + 9);
    }
  }
  v12 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
  {
    v12 = -1LL;
  }
  v13 = __CFADD__(v12, 8LL);
  v14 = v12 + 8;
  if ( v13 )
  {
    v14 = -1LL;
  }
  v15 = (char *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v15;
  if ( v15 )
  {
    memset_0(v15, 0, v14);
    *(_QWORD *)v17 = v8;
    v18 = (struct WorkspaceData *)(v17 + 8);
    `eh vector constructor iterator'(v17 + 8, 32LL, v8, (void (__fastcall *)(char *))IconGridItem::IconGridItem);
  }
  else
  {
    v18 = 0LL;
  }
  v27 = v18;
  Icons = DesktopData::GetIcons(v7, v18, v8, v16);
  v20 = Icons;
  if ( Icons < 0 )
  {
    v26 = 124LL;
    goto LABEL_34;
  }
  v21 = (DesktopDictionary *)((char *)this + 8);
  Icons = IconNameTable::SetIcons(v21, v18, v8);
  v20 = Icons;
  if ( Icons < 0 )
  {
    v26 = 125LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Icons);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((char **)&v27);
    return v20;
  }
  v22 = **(__int64 (__fastcall ***)(LPVOID *, struct IStream *, unsigned __int16 *))v21;
  if ( v22 == IconNameTable::Serialize )
  {
    v23 = IconNameTable::Serialize((LPVOID *)v21, a2, a3);
  }
  else
  {
    v23 = v22((LPVOID *)v21, a2, a3);
  }
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      126LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v23);
    if ( v18 )
    {
      `eh vector destructor iterator'(
        (char *)v18,
        32LL,
        *((_QWORD *)v18 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      operator delete((char *)v18 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v18 - 1) + 8));
    }
    return v24;
  }
  else
  {
    if ( v18 )
    {
      `eh vector destructor iterator'(
        (char *)v18,
        32LL,
        *((_QWORD *)v18 - 1),
        (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
      operator delete((char *)v18 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v18 - 1) + 8));
    }
    return 0LL;
  }
}
