/*
 * XREFs of ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804C2460
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C0B9C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyThread::PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  LPITEMIDLIST v5; // rax
  char *v6; // rdi
  int v7; // r9d
  __int64 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  LPITEMIDLIST ID; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST v12; // [rsp+38h] [rbp-30h] BYREF

  v5 = SHSimpleIDListFromPath(a3);
  v12 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    ID = ILFindLastID(v5);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    v7 = 1;
    v8 = (__int64 *)((char *)this + 112);
    if ( *((_DWORD *)this + 18) )
    {
      if ( !*v8 )
        *((_DWORD *)this + 20) += *((_DWORD *)this + 22);
    }
    else
    {
      *(_QWORD *)((char *)this + 76) = *(_QWORD *)((char *)this + 60);
      v7 = 29;
      *((_DWORD *)this + 18) = 1;
    }
    v9 = *v8;
    if ( *v8 )
    {
      v10 = *((unsigned int *)this + 30);
      *((_DWORD *)this + 19) = *((_DWORD *)this + 15)
                             + *(_DWORD *)(v9 + 8 * v10) * *((_DWORD *)this + 23) / *((_DWORD *)this + 25);
      *((_DWORD *)this + 20) = *((_DWORD *)this + 16)
                             + *((_DWORD *)this + 24) * *(_DWORD *)(v9 + 8 * v10 + 4) / *((_DWORD *)this + 26);
    }
    if ( *((_BYTE *)this + 53) )
      v6 = (char *)this + 76;
    ((void (__fastcall *)(struct IFolderView2 *, __int64, LPITEMIDLIST *, char *, int))a2->lpVtbl->SelectAndPositionItems)(
      a2,
      1LL,
      &ID,
      v6,
      v7);
  }
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v12,
    0LL);
}
