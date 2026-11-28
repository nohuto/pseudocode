/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18016C2A0
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016A280 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016BAD0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800A46E0 (SHFormatResMessageArgAlloc.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 */

void __fastcall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // [rsp+50h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF

  if ( dword_1804D3E20 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D3E20);
    if ( dword_1804D3E20 == -1 )
    {
      dword_1804D1D94 = 0;
      qword_1804D1D98 = 0LL;
      *(DEVPROPKEY *)byte_1804D1D80 = DEVPKEY_DeviceContainer_Manufacturer;
      Init_thread_footer(&dword_1804D3E20);
    }
  }
  v6 = 0;
  v8 = 0LL;
  if ( (int)DevGetObjectProperties(2LL, (char *)this + 32, 4LL, 1LL, byte_1804D1D80, &v6, &v8) >= 0
    && v6 == 1
    && *(_DWORD *)(v8 + 16) == 0x2000 )
  {
    v2 = *(_QWORD *)v8 - *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1;
    if ( *(_QWORD *)v8 == *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1 )
      v2 = *(_QWORD *)(v8 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data4;
    if ( !v2 && *(_QWORD *)(v8 + 40) && *(_DWORD *)(v8 + 32) == 18 )
    {
      pv = 0LL;
      if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9907LL, (__int64)&pv) >= 0 )
      {
        v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v4 = StrToID(L"eRecommendedGroupTitle");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        if ( Descendent )
          DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      DevFreeObjectProperties(v6, v8);
    }
  }
}
