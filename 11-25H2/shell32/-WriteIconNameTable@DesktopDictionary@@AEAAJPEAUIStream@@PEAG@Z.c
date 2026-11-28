/*
 * XREFs of ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800332C0
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18002F9E0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180031FE0 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18003357C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x180033BF0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180034754 (-SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18003BD30 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int64 v14; // rdi
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // r14
  struct WorkspaceData *v17; // rdi
  int Icons; // eax
  unsigned int v19; // ebx
  IconNameTable *v20; // rbp
  __int64 (__fastcall *v21)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v22; // eax
  unsigned int v23; // esi
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-58h]
  int v27; // [rsp+20h] [rbp-58h]
  struct WorkspaceData *v28; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 7) )
    {
      v19 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x80070057LL,
        v26);
      return v19;
    }
    v7 = *(DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
    if ( !*((_QWORD *)v7 + 11) || *((DesktopData **)v7 + 11) == v7 )
      break;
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
      v28 = 0LL;
      Workspace = DesktopData::GetWorkspace(v7, j, &v28);
      v11 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace,
          v26);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)v11,
          v27);
        return v11;
      }
      v8 += *((_QWORD *)v28 + 9);
    }
  }
  v12 = 32 * v8;
  if ( !is_mul_ok(v8, 0x20uLL) )
    v12 = -1LL;
  v13 = __CFADD__(v12, 8LL);
  v14 = v12 + 8;
  if ( v13 )
    v14 = -1LL;
  v15 = (unsigned __int64 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    memset_0(v15, 0, v14);
    *v16 = v8;
    v17 = (struct WorkspaceData *)(v16 + 1);
    `eh vector constructor iterator'(
      v16 + 1,
      0x20uLL,
      v8,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v17 = 0LL;
  }
  v28 = v17;
  Icons = DesktopData::GetIcons(v7, v17, v8);
  v19 = Icons;
  if ( Icons < 0 )
  {
    v25 = 124LL;
    goto LABEL_34;
  }
  v20 = (DesktopDictionary *)((char *)this + 8);
  Icons = IconNameTable::SetIcons(v20, v17, v8);
  v19 = Icons;
  if ( Icons < 0 )
  {
    v25 = 125LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)Icons,
      v26);
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v28);
    return v19;
  }
  v21 = **(__int64 (__fastcall ***)(IconNameTable *__hidden, struct IStream *, unsigned __int16 *))v20;
  if ( v21 == IconNameTable::Serialize )
    v22 = IconNameTable::Serialize(v20, a2, a3);
  else
    v22 = v21(v20, a2, a3);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v22,
      v26);
    if ( v17 )
    {
      `eh vector destructor iterator'(v17, 0x20uLL, *((_QWORD *)v17 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete((char *)v17 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v17 - 1) + 8));
    }
    return v23;
  }
  else
  {
    if ( v17 )
    {
      `eh vector destructor iterator'(v17, 0x20uLL, *((_QWORD *)v17 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete((char *)v17 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v17 - 1) + 8));
    }
    return 0LL;
  }
}
