/*
 * XREFs of ?MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x1803F79D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803F7CE0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803F7DA0 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::MoveElementTo(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v9; // ebx
  struct IStorageVtbl *lpVtbl; // rax
  struct IStream *v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  struct IStorage *v14; // [rsp+58h] [rbp-18h] BYREF

  if ( !a2 || !a3 || !a4 || a5 != 1 )
    return 2147942487LL;
  v14 = 0LL;
  v12 = 0LL;
  if ( (int)CDynamicStorage::OpenStorage(this, a2, 0LL, 0, 0LL, 0, &v14) < 0 )
  {
    v9 = CDynamicStorage::OpenStream(this, a2, 0LL, 0, 0, &v12);
    if ( v9 >= 0 )
    {
      lpVtbl = a3->lpVtbl;
      v13 = 0LL;
      v9 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))lpVtbl->CreateStream)(
             a3,
             a4,
             4097LL,
             0LL,
             0,
             &v13);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IStream *, __int64, __int64, _QWORD, _QWORD))v12->lpVtbl->CopyTo)(
               v12,
               v13,
               -1LL,
               0LL,
               0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ((void (__fastcall *)(struct IStream *))v12->lpVtbl->Release)(v12);
    }
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64))a3->lpVtbl->CreateStorage)(
           a3,
           a4,
           4097LL);
    if ( v9 >= 0 )
      return ((unsigned int (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, struct IStream *))v14->lpVtbl->CopyTo)(
               v14,
               0LL,
               0LL,
               0LL,
               v12);
  }
  return (unsigned int)v9;
}
