/*
 * XREFs of ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::GetIcons(DesktopData *this, struct IconGridItem *a2, __int64 a3, const char *a4)
{
  unsigned __int64 v4; // r15
  struct IconGridItem *v5; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  int Workspace; // ebx
  const char *v10; // r9
  struct WorkspaceData *v11; // rax
  size_t v12; // rcx
  size_t v13; // r14
  char *v14; // rsi
  __int64 v15; // rcx
  char *v16; // r15
  __int64 v17; // rcx
  char *v18; // rax
  size_t v19; // rdi
  size_t v20; // r12
  char *v21; // rax
  char *v22; // rbx
  __int64 v23; // rdx
  void *v25; // r15
  DWORD LastError; // edi
  __int64 v27; // rbx
  int v28; // eax
  unsigned int v29; // esi
  __int64 v30; // rcx
  int v31[2]; // [rsp+20h] [rbp-78h]
  size_t v33; // [rsp+30h] [rbp-68h]
  char *Base; // [rsp+40h] [rbp-58h]
  char v36; // [rsp+48h] [rbp-50h] BYREF
  struct WorkspaceData *v37; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a3;
  v5 = a2;
  v7 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v27 = 0LL;
    while ( v7 < v4 )
    {
      v28 = IconGridItem::CloneFields(
              (struct IconGridItem *)((char *)v5 + v27),
              (const struct IconGridItem *)(v27 + *((_QWORD *)this + 7)),
              a3,
              a4);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          338LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
      ++v7;
      v27 += 32LL;
      v5 = a2;
    }
    return 0LL;
  }
  *(_QWORD *)v31 = 0LL;
  v8 = 0LL;
LABEL_3:
  if ( v8 >= *((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v37 = 0LL;
  Workspace = DesktopData::GetWorkspace(this, v8, &v37);
  if ( Workspace < 0 )
  {
    v23 = 347LL;
  }
  else
  {
    Base = (char *)v5 + 32 * v7;
    v11 = v37;
    v12 = *((_QWORD *)v37 + 9);
    v33 = v12;
    v13 = 0LL;
    v14 = Base + 16;
    while ( 1 )
    {
      if ( v13 >= v12 )
      {
        qsort(Base, v12, 0x20uLL, lambda_1da252210f9776495ca49d1b341ebf3a_::_lambda_invoker_cdecl_);
        ++v8;
        v5 = a2;
        goto LABEL_3;
      }
      if ( v13 >= *((_QWORD *)v11 + 9) )
      {
        Workspace = -2147024809;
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
          193LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)0x80070057LL);
        v23 = 355LL;
        goto LABEL_19;
      }
      v15 = *(_QWORD *)(*((_QWORD *)v11 + 8) + 8 * v13);
      if ( v7 >= v4 )
      {
        break;
      }
      *((_QWORD *)v14 - 2) = *(_QWORD *)(v15 + 8);
      *((_DWORD *)v14 - 2) = *(_DWORD *)(v15 + 16);
      *((_DWORD *)v14 + 2) = *(_DWORD *)(v15 + 32);
      v16 = *(char **)(v15 + 24);
      if ( !v16 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v10);
      }
      v17 = 0x7FFFFFFFLL;
      v18 = v16;
      do
      {
        if ( !*(_WORD *)v18 )
        {
          break;
        }
        v18 += 2;
        --v17;
      }
      while ( v17 );
      v19 = 2 * ((v18 - v16) >> 1);
      v20 = v19 + 2;
      v21 = (char *)CoTaskMemAlloc(v19 + 2);
      v22 = v21;
      if ( v21 )
      {
        if ( v19 )
        {
          if ( v20 < v19 )
          {
            memset_0(v21, 0, v20);
            *(_DWORD *)_o__errno(v30) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v21, v16, v19);
          }
        }
        *(_WORD *)&v22[v19] = 0;
      }
      if ( v14 == &v36 )
      {
        if ( v22 )
        {
          CoTaskMemFree(v22);
        }
      }
      else
      {
        v25 = *(void **)v14;
        if ( *(_QWORD *)v14 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v25);
          SetLastError(LastError);
        }
        *(_QWORD *)v14 = v22;
      }
      if ( !*(_QWORD *)v14 )
      {
        Workspace = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          33LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          79LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)0x8007000ELL);
        v23 = 360LL;
        goto LABEL_19;
      }
      *((_DWORD *)v14 - 2) = v8;
      v7 = ++*(_QWORD *)v31;
      v14 += 32;
      ++v13;
      v11 = v37;
      v12 = v33;
      v4 = a3;
    }
    Workspace = -2147483637;
    v23 = 366LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
