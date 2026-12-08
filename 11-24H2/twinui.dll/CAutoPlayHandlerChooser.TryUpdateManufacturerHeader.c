/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  unsigned int v6; // [rsp+50h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF

  if ( dword_1804D2E78 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D2E78);
    if ( dword_1804D2E78 == -1 )
    {
      dword_1804D0D84 = 0;
      qword_1804D0D88 = 0LL;
      *(DEVPROPKEY *)byte_1804D0D70 = DEVPKEY_DeviceContainer_Manufacturer;
      Init_thread_footer(&dword_1804D2E78);
    }
  }
  v6 = 0;
  v8 = 0LL;
  if ( (int)DevGetObjectProperties(
              2LL,
              (__int64)this + 32,
              4LL,
              1LL,
              (__int64)byte_1804D0D70,
              (__int64)&v6,
              (__int64)&v8) >= 0
    && v6 == 1
    && *(_DWORD *)(v8 + 16) == 0x2000 )
  {
    v2 = *(_QWORD *)v8 - *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1;
    if ( *(_QWORD *)v8 == *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1 )
    {
      v2 = *(_QWORD *)(v8 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data4;
    }
    if ( !v2 && *(_QWORD *)(v8 + 40) && *(_DWORD *)(v8 + 32) == 18 )
    {
      pv = 0LL;
      if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26B3u, (WCHAR *)&pv) >= 0 )
      {
        v3 = *((_QWORD *)this + 29);
        v4 = StrToID((__int64)L"eRecommendedGroupTitle");
        Descendent = DirectUI::Element::FindDescendent(v3, v4);
        if ( Descendent )
        {
          DirectUI::Element::SetContentString(Descendent, (__int64)pv);
        }
        CoTaskMemFree(pv);
      }
      DevFreeObjectProperties(v6, v8);
    }
  }
}
