/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_DestroyCallback
 *     DPA_InsertPtr
 *     DPA_Merge
 *     DPA_Sort
 */

__int64 __fastcall CMergedFolder::_AcquireObjects(CMergedFolder *this)
{
  struct _DPA *v1; // rdi
  int v3; // r14d
  struct CMergedFldrNamespace *v4; // rax
  struct _DPA **v5; // r12
  __int64 v6; // rcx
  HDPA *v7; // r13
  HDPA v8; // rax
  CMergedFldrItem *v9; // rax
  CMergedFolder *v10; // rcx
  CMergedFldrItem *v11; // r15
  struct _DPA *v12; // rcx
  struct _ITEMID_CHILD *v14; // [rsp+30h] [rbp-30h] BYREF
  struct _DPA *v15; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  int v18; // [rsp+50h] [rbp-10h] BYREF

  v1 = 0LL;
  *((_DWORD *)this + 39) = 1;
  v15 = 0LL;
  v3 = 0;
  v4 = CMergedFolder::_Namespace(this, 0);
  if ( v4 )
  {
    v5 = (struct _DPA **)((char *)this + 136);
    do
    {
      v6 = *(_QWORD *)v4;
      v7 = &v15;
      if ( !v3 )
      {
        v7 = (HDPA *)((char *)this + 136);
      }
      v17 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
              v6,
              0LL,
              2048LL,
              &v17) )
      {
        if ( *v7 || (v8 = DPA_Create(4), *v7 = v8, v1 = v15, v8) )
        {
          pidl = 0LL;
          v18 = 0;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v17 + 24LL))(
                     v17,
                     1LL,
                     &pidl,
                     &v18) )
          {
            v9 = (CMergedFldrItem *)operator new(0x20uLL);
            if ( v9 )
            {
              v11 = v9;
              v14 = 0LL;
              if ( (int)CMergedFolder::_CreateWrap(v10, (const struct _ITEMID_CHILD *)pidl, v3, 0, &v14) < 0
                || !(unsigned int)CMergedFldrItem::Init(
                                    v11,
                                    (struct IShellFolder *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                    (const ITEMIDLIST *)v14,
                                    v3)
                || DPA_InsertPtr(*v7, 0x7FFFFFFF, v11) == -1 )
              {
                CMergedFldrItem::`scalar deleting destructor'(v11);
              }
            }
            ILFree(pidl);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( v1 && !*v5 )
      {
        *v5 = v1;
        v1 = 0LL;
        v15 = 0LL;
      }
      v12 = *v5;
      if ( *v5 )
      {
        if ( v1 )
        {
          DPA_Merge(v12, v1, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, (LPARAM)this);
          DPA_DestroyCallback(v1, CMergedFolder::_DestroyObjectsProc, 0LL);
          v1 = 0LL;
          v15 = 0LL;
        }
        else
        {
          DPA_Sort(v12, CMergedFolder::_Compare, (LPARAM)this);
        }
      }
      v4 = CMergedFolder::_Namespace(this, ++v3);
    }
    while ( v4 );
  }
  *((_DWORD *)this + 39) = 0;
  return CMergedFolder::_ObjectCount(this);
}
