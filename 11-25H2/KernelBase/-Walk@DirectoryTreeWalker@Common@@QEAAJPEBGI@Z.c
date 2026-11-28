/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1801541F0
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1801546C4 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180153B64 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x180153C3C (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180153D0C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180153DF8 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180153F34 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015405C (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1801540C4 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(Common::DirectoryTreeWalker *this, unsigned __int16 *a2, int a3)
{
  int v5; // r14d
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v11; // eax
  Common::DirectoryTreeWalker *v12; // rcx
  unsigned int Handle; // edi
  struct _WIN32_FIND_DATAW *v14; // rcx
  struct _WIN32_FIND_DATAW *v15; // rbx
  bool ShouldBeWalked; // al
  unsigned __int16 *v17; // r8
  unsigned __int64 v18; // rdx
  void *v19; // r15
  int v20; // r12d
  unsigned __int16 *v21; // r8
  unsigned __int64 v22; // rdx
  struct _WIN32_FIND_DATAW *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 (__fastcall *v26)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned __int16 *v27; // r8
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rax
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW *v32; // [rsp+38h] [rbp-C8h] BYREF
  void *v33[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  struct _WIN32_FIND_DATAW v38; // [rsp+80h] [rbp-80h] BYREF

  v33[1] = *((void **)this + 9);
  v33[2] = *((void **)this + 6);
  v33[0] = 0LL;
  v5 = 0;
  v32 = 0LL;
  v6 = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( v6 )
    goto LABEL_2;
  *((_DWORD *)this + 8) = a3;
  v34 = a3 & 2;
  if ( (a3 & 2) != 0 && (a3 & 1) == 0 )
  {
    memset_0(&v38, 0, sizeof(v38));
    v8 = *((_QWORD *)this + 6);
    v9 = *((_QWORD *)this + 1);
    v36 = *((_QWORD *)this + 9);
    v10 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v35 = 0LL;
    v37 = v8;
    v11 = v10(v8, v9, &v35, &v38);
    v6 = v11;
    if ( v11 - 2 > 1 )
    {
      v31 = 0;
      if ( v11
        || (v6 = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   &v38,
                   &v31)) != 0 )
      {
        anonymous_namespace_::FindFileHandle::Close((__int64)&v35);
LABEL_2:
        Common::GlobalHeap::Free(0LL);
        anonymous_namespace_::FindFileHandle::Close((__int64)v33);
        return v6;
      }
      if ( v31 )
        v5 = v31;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v35);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v33, &v32);
  if ( Handle )
    goto LABEL_13;
  do
  {
    v15 = v32;
LABEL_16:
    ShouldBeWalked = Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v12, v15);
    v12 = 0LL;
    if ( !ShouldBeWalked )
    {
      v21 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v22 = *((_QWORD *)this + 2);
      v31 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v22, v21, v15, &v31);
      if ( !Handle )
      {
        Handle = v31;
        goto LABEL_46;
      }
LABEL_83:
      v14 = v15;
      goto LABEL_84;
    }
    if ( v15->cFileName[0] == 46 && (!v15->cFileName[1] || v15->cFileName[1] == 46 && !v15->cFileName[2]) )
      goto LABEL_46;
    Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v15->cFileName);
    if ( Handle )
      goto LABEL_83;
    if ( v34 )
    {
      v17 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v18 = *((_QWORD *)this + 2);
      v31 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v18, v17, v15, &v31);
      if ( Handle )
        goto LABEL_83;
      if ( v31 && v31 != 3 && !v5 )
        v5 = v31;
    }
    Handle = FindDataStack::Push(this, v33[0], v15);
    if ( Handle )
      goto LABEL_83;
    v32 = 0LL;
    v33[0] = 0LL;
    Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v33, &v32);
    if ( Handle == 2 )
    {
      v15 = v32;
      Handle = 18;
      goto LABEL_31;
    }
  }
  while ( !Handle );
  if ( Handle == 3 )
  {
    v15 = v32;
    goto LABEL_47;
  }
  if ( (a3 & 0x80u) == 0 )
  {
LABEL_13:
    v14 = v32;
  }
  else
  {
    v15 = v32;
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
LABEL_76:
      if ( Handle != 3 )
        Handle = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                   *((_QWORD *)this + 6),
                   v33[0],
                   v15);
      goto LABEL_15;
    }
    while ( 1 )
    {
      if ( Handle != 18 )
        goto LABEL_76;
LABEL_15:
      if ( !Handle )
        goto LABEL_16;
LABEL_31:
      Common::GlobalHeap::Free(v15);
      anonymous_namespace_::FindFileHandle::Close((__int64)v33);
      if ( Handle != 18 && Handle != 3 )
        goto LABEL_79;
      v19 = *(void **)this;
      if ( *(_QWORD *)this )
      {
        v20 = 0;
      }
      else
      {
        v20 = 1;
        if ( (a3 & 3) != 0 )
          break;
      }
      memset_0(&v38, 0, sizeof(v38));
      v23 = 0LL;
      if ( v20 )
      {
        v24 = *((_QWORD *)this + 6);
        v25 = *((_QWORD *)this + 1);
        v36 = *((_QWORD *)this + 9);
        v26 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
        v35 = 0LL;
        v37 = v24;
        Handle = v26(v24, v25, &v35, &v38);
        if ( Handle - 2 > 1 )
        {
          if ( Handle )
          {
            anonymous_namespace_::FindFileHandle::Close((__int64)&v35);
            goto LABEL_79;
          }
          v23 = &v38;
        }
        anonymous_namespace_::FindFileHandle::Close((__int64)&v35);
      }
      else if ( v19 )
      {
        v23 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v19 + 2);
      }
      if ( Handle - 2 <= 1 || v34 )
      {
        Handle = 0;
      }
      else
      {
        v27 = (unsigned __int16 *)*((_QWORD *)this + 1);
        v28 = *((_QWORD *)this + 2);
        v31 = 0;
        v6 = Common::DirectoryTreeWalker::Visit(this, v28, v27, v23, &v31);
        if ( v6 )
          goto LABEL_2;
        Handle = v31;
        if ( v31 && v31 != 3 && !v5 )
          v5 = v31;
      }
      if ( v20 )
        break;
      v29 = *(_QWORD **)this;
      v15 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
      v33[0] = *(void **)(*(_QWORD *)this + 8LL);
      *(_QWORD *)this = *v29;
      Common::GlobalHeap::Free(v29);
      v30 = *((_QWORD *)this + 2) - 1LL;
      if ( *((_QWORD *)this + 2) != 1LL )
      {
        v12 = (Common::DirectoryTreeWalker *)*((_QWORD *)this + 1);
        while ( *((_WORD *)v12 + v30) != 92 )
        {
          if ( !--v30 )
            goto LABEL_74;
        }
        *((_WORD *)v12 + v30) = 0;
      }
LABEL_74:
      *((_QWORD *)this + 2) = v30;
    }
    if ( v5 )
    {
      v6 = v5;
      goto LABEL_2;
    }
    if ( Handle == 18 || Handle == 3 )
      Handle = 0;
LABEL_79:
    v14 = 0LL;
  }
LABEL_84:
  Common::GlobalHeap::Free(v14);
  anonymous_namespace_::FindFileHandle::Close((__int64)v33);
  return Handle;
}
