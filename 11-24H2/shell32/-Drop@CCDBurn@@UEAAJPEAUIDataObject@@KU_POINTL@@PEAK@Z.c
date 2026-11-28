/*
 * XREFs of ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180250750
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180021B88 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?DragLeave@CCDBurn@@UEAAJXZ @ 0x180250620 (-DragLeave@CCDBurn@@UEAAJXZ.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180257C44 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 */

__int64 __fastcall CCDBurn::Drop(CCDBurn *this, struct IUnknown *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  IUnknown *v10; // rcx
  bool v11; // zf
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF

  v7 = -2147024882;
  v8 = operator new(0x18uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v10 = (IUnknown *)*((_QWORD *)this - 4);
    phwnd = 0LL;
    GetWindowFromSite(v10, &phwnd);
    *((_QWORD *)this + 83) = phwnd;
    *v9 = (char *)this - 40;
    _InterlockedAdd((volatile signed __int32 *)this + 22, 1u);
    CMarshaledInterface::Marshal(v9 + 1, &GUID_0000010e_0000_0000_c000_000000000046, a2, 1);
    v11 = *((_DWORD *)this + 160) == 2;
    *((_DWORD *)v9 + 4) = v11;
    if ( v11 )
      *((_DWORD *)this + 160) = 0;
    *a5 = *((_DWORD *)this + 160);
    if ( SHCreateThread(CCDBurn::s_DropThread, v9, 0x28u, 0LL) )
      v7 = 0;
    else
      CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)v9);
  }
  CCDBurn::DragLeave(this);
  return v7;
}
