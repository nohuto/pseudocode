/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18000E424
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF0EC (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x18000EC90 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x18000EF24 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F228 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180073040 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x1800BF208 (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 *     DPA_Sort @ 0x18011A424 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     DPA_Merge @ 0x18058B888 (DPA_Merge.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_AcquireObjects(CMergedFolder *this)
{
  struct _DPA *v1; // rdi
  unsigned int v3; // r14d
  struct CMergedFldrNamespace *v4; // rax
  struct _DPA **v5; // r12
  __int64 v6; // rcx
  HDPA *v7; // r13
  HDPA v8; // rax
  CMergedFldrItem *v9; // rax
  CMergedFolder *v10; // rcx
  CMergedFldrItem *v11; // r15
  unsigned int v12; // edx
  struct _DPA *v13; // rcx
  struct _ITEMID_CHILD *v15; // [rsp+30h] [rbp-30h] BYREF
  struct _DPA *v16; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+50h] [rbp-10h] BYREF

  v1 = 0LL;
  *((_DWORD *)this + 39) = 1;
  v16 = 0LL;
  v3 = 0;
  v4 = CMergedFolder::_Namespace(this, 0);
  if ( v4 )
  {
    v5 = (struct _DPA **)((char *)this + 136);
    do
    {
      v6 = *(_QWORD *)v4;
      v7 = &v16;
      if ( !v3 )
        v7 = (HDPA *)((char *)this + 136);
      v18 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
              v6,
              0LL,
              2048LL,
              &v18) )
      {
        if ( *v7 || (v8 = DPA_Create(4), *v7 = v8, v1 = v16, v8) )
        {
          pidl = 0LL;
          v19 = 0;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     1LL,
                     &pidl,
                     &v19) )
          {
            v9 = (CMergedFldrItem *)operator new(0x20uLL);
            if ( v9 )
            {
              v11 = v9;
              v15 = 0LL;
              if ( CMergedFolder::_CreateWrap(v10, (const struct _ITEMID_CHILD *)pidl, v3, 0, &v15) < 0
                || !(unsigned int)CMergedFldrItem::Init(
                                    v11,
                                    (struct IShellFolder *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                    v15,
                                    v3)
                || DPA_InsertPtr(*v7, 0x7FFFFFFF, v11) == -1 )
              {
                CMergedFldrItem::`scalar deleting destructor'(v11, v12);
              }
            }
            ILFree(pidl);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      if ( v1 && !*v5 )
      {
        *v5 = v1;
        v1 = 0LL;
        v16 = 0LL;
      }
      v13 = *v5;
      if ( *v5 )
      {
        if ( v1 )
        {
          DPA_Merge(v13, v1, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, (LPARAM)this);
          DPA_DestroyCallback(v1, CMergedFolder::_DestroyObjectsProc, 0LL);
          v1 = 0LL;
          v16 = 0LL;
        }
        else
        {
          DPA_Sort(v13, CMergedFolder::_Compare, (LPARAM)this);
        }
      }
      v4 = CMergedFolder::_Namespace(this, ++v3);
    }
    while ( v4 );
  }
  *((_DWORD *)this + 39) = 0;
  return CMergedFolder::_ObjectCount(this);
}
