/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800BC9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800BCBD4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x1800BD0D0 (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800BD94C (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800BDD14 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  int v5; // r8d
  CIconCache *v7; // rcx
  __int64 v8; // rcx
  int Icon; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ecx
  _RTL_CRITICAL_SECTION *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  _RTL_CRITICAL_SECTION *v16; // rax
  __int64 v17; // rcx
  _RTL_CRITICAL_SECTION *v18; // rax
  HICON v20; // [rsp+30h] [rbp-30h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-28h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp-20h] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF

  ho = 0LL;
  v5 = *((_DWORD *)this + 9);
  v7 = (CIconCache *)*((_QWORD *)this + 3);
  v23 = a3;
  LODWORD(v20) = a3;
  Icon = CIconCache::GetIcon(v7, a3, v5, (HBITMAP *)&ho);
  if ( Icon >= 0 )
  {
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
    EnterCriticalSection(v10);
    if ( *((CIconCache **)this + 3) == g_pIconCache )
    {
      v12 = *((_DWORD *)this + 9);
      hIcon = 0LL;
      Icon = CreateIconFromBitmap(v12, (HBITMAP)ho, &hIcon);
      if ( Icon >= 0 )
      {
        Icon = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, HICON *))a2->lpVtbl->ReplaceIcon)(
                 a2,
                 (unsigned int)v20,
                 hIcon,
                 &v20);
        DestroyIcon(hIcon);
      }
    }
    else
    {
      Icon = -2147467259;
    }
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11);
    LeaveCriticalSection(v13);
    DeleteObject(ho);
  }
  if ( Icon < 0 )
  {
    v20 = 0LL;
    v14 = CIconCache::ExtractIconW(
            *((CIconCache **)this + 3),
            v23,
            *((_DWORD *)this + 9),
            *((_DWORD *)this + 8) == 4,
            &v20);
    Icon = v14;
    if ( v14 >= 0 )
    {
      if ( !v14 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), v23, *((_DWORD *)this + 9), v20);
      v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v15);
      EnterCriticalSection(v16);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        Icon = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                 a2,
                 (unsigned int)v23,
                 v20,
                 &v23);
      else
        Icon = -2147467259;
      v18 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v17);
      LeaveCriticalSection(v18);
      DestroyIcon(v20);
    }
  }
  return (unsigned int)Icon;
}
