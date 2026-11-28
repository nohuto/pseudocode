/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18004D90C
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004D778 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18004DF6C (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805A3A74 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18004DDD0 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004E190 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18004E1A8 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18004E478 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18005A7BC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18005B8D0 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x180237716 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  DesktopData *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  bool v9; // cf
  unsigned __int64 v10; // rax
  char *v11; // rax
  const char *v12; // r9
  struct WorkspaceData *v13; // rbp
  struct WorkspaceData *v14; // rax
  __int64 v15; // r12
  char *i; // rdi
  __int64 v17; // rcx
  char *v18; // r13
  __int64 v19; // rcx
  char *v20; // rax
  size_t v21; // r14
  char *v22; // rax
  char *v23; // rbx
  unsigned __int64 j; // r14
  int Workspace; // eax
  unsigned int v26; // edi
  __int64 v27; // rbx
  struct WorkspaceData *v28; // rdi
  int v29; // eax
  int v31; // [rsp+20h] [rbp-78h]
  int v32; // [rsp+20h] [rbp-78h]
  int v33; // [rsp+20h] [rbp-78h]
  int v34; // [rsp+20h] [rbp-78h]
  bool IsLinked; // [rsp+30h] [rbp-68h]
  char v36; // [rsp+38h] [rbp-60h] BYREF
  struct WorkspaceData *v37[2]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a2 )
    *(_DWORD *)a2 = 0;
  IsLinked = DesktopData::IsLinked(this);
  v5 = DesktopData::UnlinkIfEscrowedIconsNecessitate(v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19B,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v5,
      v31);
    return v6;
  }
  else
  {
    v7 = *((_QWORD *)this + 9);
    v8 = 48 * v7;
    if ( !is_mul_ok(v7, 0x30uLL) )
      v8 = -1LL;
    v9 = __CFADD__(v8, 8LL);
    v10 = v8 + 8;
    if ( v9 )
      v10 = -1LL;
    v11 = (char *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v37[0] = (struct WorkspaceData *)v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = v7;
      v13 = (struct WorkspaceData *)(v11 + 8);
      `eh vector constructor iterator'(
        v11 + 8,
        0x30uLL,
        v7,
        (void (*)(void *))IconGridItemWorker::IconGridItemWorker,
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    }
    else
    {
      v13 = 0LL;
    }
    v37[1] = v13;
    if ( v13 )
    {
      v14 = 0LL;
      v15 = 0LL;
      for ( i = (char *)v13 + 24; ; i += 48 )
      {
        v37[0] = v14;
        if ( (unsigned __int64)v14 >= *((_QWORD *)this + 9) )
          break;
        v17 = *((_QWORD *)this + 7);
        *((_QWORD *)i - 2) = *(_QWORD *)(v15 + v17);
        *((_DWORD *)i - 2) = *(_DWORD *)(v15 + v17 + 8);
        *((_DWORD *)i + 2) = *(_DWORD *)(v15 + v17 + 24);
        v18 = *(char **)(v15 + v17 + 16);
        if ( !v18 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xDBF,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v12);
        v19 = 0x7FFFFFFFLL;
        v20 = v18;
        do
        {
          if ( !*(_WORD *)v20 )
            break;
          v20 += 2;
          --v19;
        }
        while ( v19 );
        v21 = 2 * ((v20 - v18) >> 1);
        v22 = (char *)CoTaskMemAlloc(v21 + 2);
        v23 = v22;
        if ( v22 )
        {
          if ( v21 )
          {
            if ( v21 + 2 < v21 )
            {
              memset_0(v22, 0, v21 + 2);
              *(_DWORD *)_o__errno() = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v22, v18, v21);
            }
          }
          *(_WORD *)&v23[v21] = 0;
        }
        if ( i == &v36 )
        {
          if ( v23 )
            CoTaskMemFree(v23);
        }
        else
        {
          if ( *(_QWORD *)i )
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*(LPVOID *)i);
          *(_QWORD *)i = v23;
        }
        if ( !*(_QWORD *)i )
        {
          v26 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
            (const char *)0x8007000ELL,
            v31);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
            (const char *)0x8007000ELL,
            v33);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A2,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)0x8007000ELL,
            v34);
          `eh vector destructor iterator'(
            v13,
            0x30uLL,
            *((_QWORD *)v13 - 1),
            (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
          operator delete((char *)v13 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v13 - 1) + 8));
          return v26;
        }
        v14 = (struct WorkspaceData *)((char *)v37[0] + 1);
        v15 += 32LL;
      }
      for ( j = 0LL; j < *((_QWORD *)this + 5); ++j )
      {
        v37[0] = 0LL;
        Workspace = DesktopData::GetWorkspace(this, j, v37);
        v26 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A8,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace,
            v31);
          `eh vector destructor iterator'(
            v13,
            0x30uLL,
            *((_QWORD *)v13 - 1),
            (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
          operator delete((char *)v13 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v13 - 1) + 8));
          return v26;
        }
        v27 = *((_QWORD *)this + 9);
        v28 = v37[0];
        SimpleList<IconGridItemWorker>::Clear((char *)v37[0] + 64);
        v29 = WorkspaceData::AddIcons(v28, v13, v27, j);
        v26 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAA,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            (const char *)(unsigned int)v29,
            v31);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A9,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v26,
            v32);
          `eh vector destructor iterator'(
            v13,
            0x30uLL,
            *((_QWORD *)v13 - 1),
            (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
          operator delete((char *)v13 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v13 - 1) + 8));
          return v26;
        }
      }
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((char *)this + 56);
      *((_QWORD *)this + 9) = 0LL;
      if ( (!IsLinked || *((_BYTE *)this + 84) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 80) & 1) != 0 )
        *((_BYTE *)this + 84) = 0;
      if ( a2 )
        *(_DWORD *)a2 = *((_DWORD *)this + 20);
      `eh vector destructor iterator'(
        v13,
        0x30uLL,
        *((_QWORD *)v13 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete((char *)v13 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v13 - 1) + 8));
      return 0LL;
    }
    else
    {
      v26 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL,
        v31);
      return v26;
    }
  }
}
