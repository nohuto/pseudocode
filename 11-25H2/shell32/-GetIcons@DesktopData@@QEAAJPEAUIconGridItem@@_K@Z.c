/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18003357C
 * Callers:
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18002E3FC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800332C0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1801D1580 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805B9594 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1805B97D4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18009DAF0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  struct IconGridItem *v4; // rsi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  int Workspace; // ebx
  const char *v9; // r9
  struct WorkspaceData *v10; // rax
  size_t v11; // rcx
  size_t v12; // r14
  char *v13; // rsi
  __int64 v14; // rcx
  char *v15; // r15
  __int64 v16; // rcx
  char *v17; // rax
  size_t v18; // rdi
  size_t v19; // r12
  char *v20; // rax
  char *v21; // rbx
  __int64 v22; // rdx
  void *v24; // r15
  DWORD LastError; // edi
  __int64 v26; // rbx
  int v27; // eax
  unsigned int v28; // esi
  __int64 v29; // rcx
  int v30; // [rsp+20h] [rbp-78h]
  int v31[2]; // [rsp+20h] [rbp-78h]
  int v32; // [rsp+20h] [rbp-78h]
  int v33; // [rsp+20h] [rbp-78h]
  int v34; // [rsp+20h] [rbp-78h]
  size_t v36; // [rsp+30h] [rbp-68h]
  char *Base; // [rsp+40h] [rbp-58h]
  char v39; // [rsp+48h] [rbp-50h] BYREF
  struct WorkspaceData *v40; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v6 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v26 = 0LL;
    while ( v6 < v3 )
    {
      v27 = IconGridItem::CloneFields(
              (struct IconGridItem *)((char *)v4 + v26),
              (const struct IconGridItem *)(v26 + *((_QWORD *)this + 7)));
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x152,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v27,
          v30);
        return v28;
      }
      ++v6;
      v26 += 32LL;
      v4 = a2;
    }
    return 0LL;
  }
  *(_QWORD *)v31 = 0LL;
  v7 = 0LL;
LABEL_3:
  if ( v7 >= *((_QWORD *)this + 5) )
    return 0LL;
  v40 = 0LL;
  Workspace = DesktopData::GetWorkspace(this, v7, &v40);
  if ( Workspace < 0 )
  {
    v22 = 347LL;
  }
  else
  {
    Base = (char *)v4 + 32 * v6;
    v10 = v40;
    v11 = *((_QWORD *)v40 + 9);
    v36 = v11;
    v12 = 0LL;
    v13 = Base + 16;
    while ( 1 )
    {
      if ( v12 >= v11 )
      {
        qsort(Base, v11, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        ++v7;
        v4 = a2;
        goto LABEL_3;
      }
      if ( v12 >= *((_QWORD *)v10 + 9) )
      {
        Workspace = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v31[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v32);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC1,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)0x80070057LL,
          v33);
        v22 = 355LL;
        goto LABEL_19;
      }
      v14 = *(_QWORD *)(*((_QWORD *)v10 + 8) + 8 * v12);
      if ( v6 >= v3 )
        break;
      *((_QWORD *)v13 - 2) = *(_QWORD *)(v14 + 8);
      *((_DWORD *)v13 - 2) = *(_DWORD *)(v14 + 16);
      *((_DWORD *)v13 + 2) = *(_DWORD *)(v14 + 32);
      v15 = *(char **)(v14 + 24);
      if ( !v15 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v9);
      v16 = 0x7FFFFFFFLL;
      v17 = v15;
      do
      {
        if ( !*(_WORD *)v17 )
          break;
        v17 += 2;
        --v16;
      }
      while ( v16 );
      v18 = 2 * ((v17 - v15) >> 1);
      v19 = v18 + 2;
      v20 = (char *)CoTaskMemAlloc(v18 + 2);
      v21 = v20;
      if ( v20 )
      {
        if ( v18 )
        {
          if ( v19 < v18 )
          {
            memset_0(v20, 0, v19);
            *(_DWORD *)_o__errno(v29) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v20, v15, v18);
          }
        }
        *(_WORD *)&v21[v18] = 0;
      }
      if ( v13 == &v39 )
      {
        if ( v21 )
          CoTaskMemFree(v21);
      }
      else
      {
        v24 = *(void **)v13;
        if ( *(_QWORD *)v13 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v24);
          SetLastError(LastError);
        }
        *(_QWORD *)v13 = v21;
      }
      if ( !*(_QWORD *)v13 )
      {
        Workspace = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL,
          v31[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)0x8007000ELL,
          v34);
        v22 = 360LL;
        goto LABEL_19;
      }
      *((_DWORD *)v13 - 2) = v7;
      v6 = ++*(_QWORD *)v31;
      v13 += 32;
      ++v12;
      v10 = v40;
      v11 = v36;
      v3 = a3;
    }
    Workspace = -2147483637;
    v22 = 366LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace,
    v31[0]);
  return (unsigned int)Workspace;
}
