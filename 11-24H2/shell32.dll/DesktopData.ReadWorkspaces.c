/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 i; // rbx
  _QWORD *v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  __int64 v10; // rdx
  void **unique; // rax
  void **v12; // rsi
  void *v13; // rcx
  unsigned __int64 j; // rbx
  int v15; // eax
  unsigned int v16; // edi
  void *v17; // rcx
  unsigned __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  void *lpMem; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v18 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v18, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v10 = 967LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v18 > 0x10 )
  {
    return 2147942487LL;
  }
  v4 = SimpleList<WorkspaceData>::Alloc((_QWORD *)this + 4, v18);
  if ( v4 < 0 )
  {
    v10 = 969LL;
    goto LABEL_12;
  }
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v18 )
    {
      if ( *((int *)this + 24) >= 65538 && *((_QWORD *)this + 2) )
      {
        unique = (void **)wil::make_unique_nothrow<int [0]>(&lpMem, v18);
        v12 = (void **)((char *)this + 64);
        wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((void **)this + 8, unique);
        v13 = lpMem;
        lpMem = 0LL;
        if ( v13 )
        {
          CZeroInitNew::operator delete(v13);
        }
        if ( !*v12 )
        {
          v4 = -2147024882;
          v10 = 984LL;
          goto LABEL_12;
        }
        for ( j = 0LL; j < v18; ++j )
        {
          LODWORD(lpMem) = 0;
          v15 = StreamHelper_Read<int>((__int64)&lpMem, (__int64 *)a2);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              992LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v15);
            v17 = *v12;
            *v12 = 0LL;
            if ( v17 )
            {
              CZeroInitNew::operator delete(v17);
            }
            return v16;
          }
          *((_DWORD *)*v12 + j) = (_DWORD)lpMem;
        }
      }
      return 0LL;
    }
    if ( i >= *((_QWORD *)this + 5) )
    {
      v4 = -2147024809;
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
      v10 = 973LL;
      goto LABEL_12;
    }
    v6 = *(_QWORD **)(*((_QWORD *)this + 4) + 8 * i);
    v6[1] = *((_QWORD *)this + 1);
    v7 = (*(__int64 (__fastcall **)(_QWORD *, struct IStream *))(*v6 + 8LL))(v6, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      break;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    977LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
