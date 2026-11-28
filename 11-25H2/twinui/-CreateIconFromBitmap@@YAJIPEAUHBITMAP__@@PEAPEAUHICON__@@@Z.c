/*
 * XREFs of ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180373110
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x18037325C (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800D638C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateIconFromBitmap(unsigned int a1, HBITMAP a2, HICON *a3)
{
  __int64 (__fastcall *v4)(GUID *, _QWORD, GUID *, __int64 *); // rax
  int v7; // ebx
  _OWORD pv[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+90h] [rbp+30h] BYREF
  __int64 v11; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  v4 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_1804CD290;
  v11 = 0LL;
  if ( qword_1804CD290 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1804CD290, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_1804CD290;
  }
  if ( v4 )
    v7 = v4(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v11);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    memset(pv, 0, sizeof(pv));
    if ( GetObjectW(a2, 32, pv) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v11 + 328LL))(
             v11,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v7 >= 0 )
      {
        v10 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, HBITMAP, _QWORD, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               0LL,
               &v10);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HICON *))(*(_QWORD *)v11 + 80LL))(v11, v10, 0LL, a3);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
