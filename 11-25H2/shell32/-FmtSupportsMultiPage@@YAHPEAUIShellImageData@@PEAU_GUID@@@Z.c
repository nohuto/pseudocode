/*
 * XREFs of ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x1804BF404
 * Callers:
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1804394BC (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FmtSupportsMultiPage(struct IShellImageData *a1, struct _GUID *a2)
{
  struct IShellImageDataVtbl *lpVtbl; // rax
  unsigned int v3; // ebx
  unsigned int *v4; // r8
  unsigned int i; // r9d
  int v6; // r9d
  __int64 v7; // r10
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IShellImageData *, struct _GUID *, LPVOID *))lpVtbl->GetEncoderParams)(a1, a2, &pv) >= 0 )
  {
    v4 = (unsigned int *)pv;
    for ( i = 0; ; i = v6 + 1 )
    {
      v3 = 0;
      if ( i >= *v4 )
        break;
      if ( _(&EncoderSaveFlag, &v4[8 * i + 2]) && **(_DWORD **)((char *)v4 + v7 + 32) == 18 )
      {
        v3 = 1;
        break;
      }
    }
    CoTaskMemFree(v4);
  }
  return v3;
}
