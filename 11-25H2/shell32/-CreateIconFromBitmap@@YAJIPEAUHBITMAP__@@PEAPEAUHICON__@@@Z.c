/*
 * XREFs of ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800A2354
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800A1030 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18034E590 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateIconFromBitmap(unsigned int a1, HBITMAP a2, HICON *a3)
{
  FARPROC ProcAddress; // rax
  int v7; // ebx
  HMODULE v9; // rcx
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-38h] BYREF
  _OWORD pv[2]; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  ProcAddress = (FARPROC)qword_18075DB28;
  v10 = 0LL;
  if ( qword_18075DB28 == -1 )
  {
    v9 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v9 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v9, "ImageList_CoCreateInstance");
    else
      ProcAddress = 0LL;
    qword_18075DB28 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    v7 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))ProcAddress)(
           &CLSID_ImageList,
           0LL,
           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           &v10);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(a2, 32, pv) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v10 + 328LL))(
             v10,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v7 >= 0 )
      {
        v11 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, HBITMAP, _QWORD, unsigned int *))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               0LL,
               &v11);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HICON *))(*(_QWORD *)v10 + 80LL))(v10, v11, 0LL, a3);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
