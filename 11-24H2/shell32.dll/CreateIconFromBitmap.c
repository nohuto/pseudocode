/*
 * XREFs of ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 * Callers:
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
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
  ProcAddress = (FARPROC)qword_180742A60;
  v10 = 0LL;
  if ( qword_180742A60 == -1 )
  {
    v9 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v9 = g_hinstCC) != 0LL) )
    {
      ProcAddress = GetProcAddress(v9, "ImageList_CoCreateInstance");
    }
    else
    {
      ProcAddress = 0LL;
    }
    qword_180742A60 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v7 = ProcAddress(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v10);
  }
  else
  {
    v7 = -2147467259;
  }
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
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HICON *))(*(_QWORD *)v10 + 80LL))(v10, v11, 0LL, a3);
        }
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
