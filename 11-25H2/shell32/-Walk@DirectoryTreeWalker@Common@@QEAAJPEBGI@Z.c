/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180589864
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1801C8EC0 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180589298 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x18058936C (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1805893EC (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1805894C4 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1805895E8 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x180589740 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v5; // r14d
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v11; // eax
  Common::DirectoryTreeWalker *v12; // rcx
  unsigned int Handle; // edi
  void *v14; // rcx
  struct _WIN32_FIND_DATAW *v15; // rbx
  bool ShouldBeWalked; // al
  unsigned __int16 *v17; // r8
  unsigned __int64 v18; // rdx
  void **v19; // rax
  void *v20; // r15
  int v21; // r12d
  unsigned __int16 *v22; // r8
  unsigned __int64 v23; // rdx
  struct _WIN32_FIND_DATAW *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 (__fastcall *v27)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned __int16 *v28; // r8
  unsigned __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rax
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  void *lpMem; // [rsp+38h] [rbp-C8h] BYREF
  void *v34[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  struct _WIN32_FIND_DATAW v39; // [rsp+80h] [rbp-80h] BYREF

  v34[1] = *((void **)this + 9);
  v34[2] = *((void **)this + 6);
  v34[0] = 0LL;
  v5 = 0;
  lpMem = 0LL;
  v6 = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( v6 )
    goto LABEL_2;
  *((_DWORD *)this + 8) = a3;
  v35 = a3 & 2;
  if ( (a3 & 2) != 0 && (a3 & 1) == 0 )
  {
    memset_0(&v39, 0, sizeof(v39));
    v8 = *((_QWORD *)this + 6);
    v9 = *((_QWORD *)this + 1);
    v37 = *((_QWORD *)this + 9);
    v10 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v36 = 0LL;
    v38 = v8;
    v11 = v10(v8, v9, &v36, &v39);
    v6 = v11;
    if ( v11 - 2 > 1 )
    {
      v32 = 0;
      if ( v11
        || (v6 = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   &v39,
                   &v32)) != 0 )
      {
        anonymous_namespace_::FindFileHandle::Close((__int64)&v36);
LABEL_2:
        CZeroInitNew::operator delete(0LL);
        anonymous_namespace_::FindFileHandle::Close((__int64)v34);
        return v6;
      }
      if ( v32 )
        v5 = v32;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v36);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v34, (struct _WIN32_FIND_DATAW **)&lpMem);
  if ( Handle )
    goto LABEL_13;
  do
  {
    v15 = (struct _WIN32_FIND_DATAW *)lpMem;
LABEL_16:
    ShouldBeWalked = Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v12, v15);
    v12 = 0LL;
    if ( !ShouldBeWalked )
    {
      v22 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v23 = *((_QWORD *)this + 2);
      v32 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v23, v22, v15, &v32);
      if ( !Handle )
      {
        Handle = v32;
        goto LABEL_46;
      }
LABEL_82:
      v14 = v15;
      goto LABEL_83;
    }
    if ( v15->cFileName[0] == 46 && (!v15->cFileName[1] || v15->cFileName[1] == 46 && !v15->cFileName[2]) )
      goto LABEL_46;
    Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v15->cFileName);
    if ( Handle )
      goto LABEL_82;
    if ( v35 )
    {
      v17 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v18 = *((_QWORD *)this + 2);
      v32 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v18, v17, v15, &v32);
      if ( Handle )
        goto LABEL_82;
      if ( v32 && v32 != 3 && !v5 )
        v5 = v32;
    }
    v19 = (void **)operator new(0x18uLL);
    if ( !v19 )
    {
      CZeroInitNew::operator delete(v15);
      anonymous_namespace_::FindFileHandle::Close((__int64)v34);
      return 14LL;
    }
    *v19 = *(void **)this;
    v19[1] = v34[0];
    v19[2] = v15;
    *(_QWORD *)this = v19;
    lpMem = 0LL;
    v34[0] = 0LL;
    Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v34, (struct _WIN32_FIND_DATAW **)&lpMem);
    if ( Handle == 2 )
    {
      v15 = (struct _WIN32_FIND_DATAW *)lpMem;
      Handle = 18;
      goto LABEL_31;
    }
  }
  while ( !Handle );
  if ( Handle == 3 )
  {
    v15 = (struct _WIN32_FIND_DATAW *)lpMem;
    goto LABEL_47;
  }
  if ( (a3 & 0x80u) == 0 )
  {
LABEL_13:
    v14 = lpMem;
  }
  else
  {
    v15 = (struct _WIN32_FIND_DATAW *)lpMem;
    if ( !v5 )
      v5 = Handle;
    Handle = 18;
LABEL_46:
    if ( Handle )
    {
LABEL_47:
      if ( Handle == 18 )
        goto LABEL_31;
      if ( Handle == 3 )
        goto LABEL_15;
      if ( !v5 )
        v5 = Handle;
LABEL_74:
      if ( Handle != 3 )
        Handle = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                   *((_QWORD *)this + 6),
                   v34[0],
                   v15);
      goto LABEL_15;
    }
    while ( 1 )
    {
      if ( Handle != 18 )
        goto LABEL_74;
LABEL_15:
      if ( !Handle )
        goto LABEL_16;
LABEL_31:
      CZeroInitNew::operator delete(v15);
      anonymous_namespace_::FindFileHandle::Close((__int64)v34);
      if ( Handle != 18 && Handle != 3 )
        goto LABEL_78;
      v20 = *(void **)this;
      if ( *(_QWORD *)this )
      {
        v21 = 0;
      }
      else
      {
        v21 = 1;
        if ( (a3 & 3) != 0 )
          break;
      }
      memset_0(&v39, 0, sizeof(v39));
      v24 = 0LL;
      if ( v21 )
      {
        v25 = *((_QWORD *)this + 6);
        v26 = *((_QWORD *)this + 1);
        v37 = *((_QWORD *)this + 9);
        v27 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
        v36 = 0LL;
        v38 = v25;
        Handle = v27(v25, v26, &v36, &v39);
        if ( Handle - 2 > 1 )
        {
          if ( Handle )
          {
            anonymous_namespace_::FindFileHandle::Close((__int64)&v36);
            goto LABEL_78;
          }
          v24 = &v39;
        }
        anonymous_namespace_::FindFileHandle::Close((__int64)&v36);
      }
      else if ( v20 )
      {
        v24 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v20 + 2);
      }
      if ( Handle - 2 <= 1 || v35 )
      {
        Handle = 0;
      }
      else
      {
        v28 = (unsigned __int16 *)*((_QWORD *)this + 1);
        v29 = *((_QWORD *)this + 2);
        v32 = 0;
        v6 = Common::DirectoryTreeWalker::Visit(this, v29, v28, v24, &v32);
        if ( v6 )
          goto LABEL_2;
        Handle = v32;
        if ( v32 && v32 != 3 && !v5 )
          v5 = v32;
      }
      if ( v21 )
        break;
      v30 = *(_QWORD **)this;
      v15 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
      v34[0] = *(void **)(*(_QWORD *)this + 8LL);
      *(_QWORD *)this = *v30;
      CZeroInitNew::operator delete(v30);
      v31 = *((_QWORD *)this + 2);
      while ( --v31 )
      {
        v12 = (Common::DirectoryTreeWalker *)*((_QWORD *)this + 1);
        if ( *((_WORD *)v12 + v31) == 92 )
        {
          *((_WORD *)v12 + v31) = 0;
          break;
        }
      }
      *((_QWORD *)this + 2) = v31;
    }
    if ( v5 )
    {
      v6 = v5;
      goto LABEL_2;
    }
    if ( Handle == 18 || Handle == 3 )
      Handle = 0;
LABEL_78:
    v14 = 0LL;
  }
LABEL_83:
  CZeroInitNew::operator delete(v14);
  anonymous_namespace_::FindFileHandle::Close((__int64)v34);
  return Handle;
}
