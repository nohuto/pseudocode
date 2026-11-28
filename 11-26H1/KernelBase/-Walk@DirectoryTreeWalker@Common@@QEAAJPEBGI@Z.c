/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18015ADEC
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18015B278 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015A77C (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x18015A850 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015A92C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015AA14 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x18015AB58 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015AC74 (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18015ACE0 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(Common::DirectoryTreeWalker *this, unsigned __int16 *a2, int a3)
{
  int v3; // r15d
  unsigned int v6; // ebx
  int v8; // r14d
  int v9; // r13d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v13; // eax
  Common::DirectoryTreeWalker *v14; // rcx
  unsigned int Handle; // edi
  struct _WIN32_FIND_DATAW *v16; // rcx
  int v17; // r12d
  struct _WIN32_FIND_DATAW *v18; // rbx
  unsigned __int16 *v19; // r8
  unsigned __int64 v20; // rdx
  unsigned __int16 *v21; // r8
  unsigned __int64 v22; // rdx
  struct _WIN32_FIND_DATAW *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 (__fastcall *v26)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned __int16 *v27; // r8
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW *v32; // [rsp+38h] [rbp-C8h] BYREF
  void *v33[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  struct _WIN32_FIND_DATAW v37; // [rsp+70h] [rbp-90h] BYREF

  v3 = 0;
  v33[1] = *((void **)this + 9);
  v33[2] = *((void **)this + 6);
  v33[0] = 0LL;
  v32 = 0LL;
  v6 = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( v6 )
  {
LABEL_2:
    Common::GlobalHeap::Free(0LL);
    anonymous_namespace_::FindFileHandle::Close((__int64)v33);
    return v6;
  }
  *((_DWORD *)this + 8) = a3;
  v8 = 0;
  v9 = a3 & 2;
  if ( (a3 & 2) != 0 && (a3 & 1) == 0 )
  {
    memset_0(&v37, 0, sizeof(v37));
    v10 = *((_QWORD *)this + 6);
    v11 = *((_QWORD *)this + 1);
    v35 = *((_QWORD *)this + 9);
    v12 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v34 = 0LL;
    v36 = v10;
    v13 = v12(v10, v11, &v34, &v37);
    v6 = v13;
    if ( v13 - 2 > 1 )
    {
      v31 = 0;
      if ( v13
        || (v6 = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   &v37,
                   &v31)) != 0 )
      {
        anonymous_namespace_::FindFileHandle::Close((__int64)&v34);
        goto LABEL_2;
      }
      if ( v31 )
        v8 = v31;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v34);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v33, &v32);
  if ( Handle )
    goto LABEL_13;
  v17 = a3 & 1;
  do
  {
    v18 = v32;
LABEL_16:
    if ( !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v14, v18) )
    {
      v21 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v22 = *((_QWORD *)this + 2);
      v31 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v22, v21, v18, &v31);
      if ( Handle )
      {
LABEL_83:
        v16 = v18;
        goto LABEL_84;
      }
      Handle = v31;
LABEL_40:
      if ( !Handle )
      {
        while ( 1 )
        {
          if ( Handle != 18 )
            goto LABEL_46;
LABEL_48:
          if ( !Handle )
            goto LABEL_16;
LABEL_49:
          Common::GlobalHeap::Free(v18);
          anonymous_namespace_::FindFileHandle::Close((__int64)v33);
          if ( Handle != 18 && Handle != 3 )
            goto LABEL_77;
          v23 = *(struct _WIN32_FIND_DATAW **)this;
          if ( !*(_QWORD *)this )
          {
            v3 = 1;
            if ( v9 | v17 )
              goto LABEL_78;
          }
          memset_0(&v37, 0, sizeof(v37));
          if ( v3 )
          {
            v24 = *((_QWORD *)this + 6);
            v25 = *((_QWORD *)this + 1);
            v23 = 0LL;
            v35 = *((_QWORD *)this + 9);
            v26 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
            v34 = 0LL;
            v36 = v24;
            Handle = v26(v24, v25, &v34, &v37);
            if ( Handle - 2 > 1 )
            {
              if ( Handle )
              {
                anonymous_namespace_::FindFileHandle::Close((__int64)&v34);
                goto LABEL_77;
              }
              v23 = &v37;
            }
            anonymous_namespace_::FindFileHandle::Close((__int64)&v34);
          }
          else if ( v23 )
          {
            v23 = *(struct _WIN32_FIND_DATAW **)&v23->ftLastAccessTime.dwHighDateTime;
          }
          if ( Handle - 2 <= 1 || v9 )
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
            if ( v31 && v31 != 3 && !v8 )
              v8 = v31;
          }
          if ( v3 )
          {
LABEL_78:
            if ( v8 )
            {
              v6 = v8;
              goto LABEL_2;
            }
            if ( Handle == 18 || Handle == 3 )
              Handle = 0;
LABEL_77:
            v16 = 0LL;
            goto LABEL_84;
          }
          v29 = *(_QWORD **)this;
          v18 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
          v33[0] = *(void **)(*(_QWORD *)this + 8LL);
          *(_QWORD *)this = *v29;
          Common::GlobalHeap::Free(v29);
          v14 = (Common::DirectoryTreeWalker *)(*((_QWORD *)this + 2) - 1LL);
          if ( *((_QWORD *)this + 2) == 1LL )
          {
LABEL_73:
            v3 = 0;
          }
          else
          {
            v30 = *((_QWORD *)this + 1);
            while ( *(_WORD *)(v30 + 2LL * (_QWORD)v14) != 92 )
            {
              v14 = (Common::DirectoryTreeWalker *)((char *)v14 - 1);
              if ( !v14 )
                goto LABEL_73;
            }
            v3 = 0;
            *(_WORD *)(v30 + 2LL * (_QWORD)v14) = 0;
          }
          *((_QWORD *)this + 2) = v14;
        }
      }
LABEL_41:
      if ( Handle == 18 )
        goto LABEL_49;
      if ( Handle == 3 )
        goto LABEL_48;
      if ( !v8 )
        v8 = Handle;
LABEL_46:
      if ( Handle != 3 )
        Handle = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                   *((_QWORD *)this + 6),
                   v33[0],
                   v18);
      goto LABEL_48;
    }
    if ( v18->cFileName[0] == 46 && (!v18->cFileName[1] || v18->cFileName[1] == 46 && !v18->cFileName[2]) )
      goto LABEL_40;
    Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v18->cFileName);
    if ( Handle )
      goto LABEL_83;
    if ( v9 )
    {
      v19 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v20 = *((_QWORD *)this + 2);
      v31 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v20, v19, v18, &v31);
      if ( Handle )
        goto LABEL_83;
      if ( v31 && v31 != 3 && !v8 )
        v8 = v31;
    }
    Handle = FindDataStack::Push(this, v33[0], v18);
    if ( Handle )
      goto LABEL_83;
    v32 = 0LL;
    v33[0] = 0LL;
    Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v33, &v32);
    if ( Handle == 2 )
      goto LABEL_30;
  }
  while ( !Handle );
  if ( Handle == 3 )
  {
    v18 = v32;
    goto LABEL_41;
  }
  if ( *((char *)this + 32) < 0 )
  {
    if ( !v8 )
      v8 = Handle;
LABEL_30:
    v18 = v32;
    Handle = 18;
    goto LABEL_49;
  }
LABEL_13:
  v16 = v32;
LABEL_84:
  Common::GlobalHeap::Free(v16);
  anonymous_namespace_::FindFileHandle::Close((__int64)v33);
  return Handle;
}
