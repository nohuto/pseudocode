/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z
 * Callees:
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const unsigned __int16 *a2,
        struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int Element; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rdi
  struct DirectUI::DUIXmlParser *v13; // rax
  __int64 v14; // rdx
  struct DirectUI::Element *v15; // rax
  struct IWICImagingFactory *ppv; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v18; // [rsp+38h] [rbp-8h] BYREF
  struct DirectUI::Element *v19; // [rsp+70h] [rbp+30h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v19 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)ParserForThread,
              (__int64)L"LockScreenPackage",
              0LL,
              0LL,
              0LL,
              (__int64)&v19);
  if ( Element >= 0 )
  {
    Element = DirectUI::Element::SetAccName((__int64)v19, (__int64)a2);
    if ( Element >= 0 )
    {
      if ( dword_1804D4208 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1804D4208);
        if ( dword_1804D4208 == -1 )
        {
          dword_1804D420C = CLauncherSettings::GetScaleFactorForPart();
          Init_thread_footer(&dword_1804D4208);
        }
      }
      v10 = 10410LL;
      if ( dword_1804D420C == 140 )
      {
        v10 = 10411LL;
      }
      else if ( dword_1804D420C == 180 )
      {
        v10 = 10412LL;
      }
      ppv = 0LL;
      Element = CoCreateInstance(
                  &CLSID_WICImagingFactory2,
                  0LL,
                  1u,
                  &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                  (LPVOID *)&ppv);
      if ( Element >= 0 )
      {
        v18 = 0LL;
        Element = LoadImageWithWIC(ppv, (__int64)&_ImageBase, v10, v11, &v18);
        if ( Element >= 0 )
        {
          ho = 0LL;
          Element = ConvertWICBitmapToHBITMAP(ppv, v18, (HBITMAP *)&ho);
          if ( Element >= 0 )
          {
            Element = DUI_SetDescendentElementBitmap(
                        (__int64)v19,
                        (__int64)L"LockScreenPackageImage",
                        ho,
                        2,
                        0xFFFFFFFF);
            DeleteObject(ho);
          }
          ((void (__fastcall *)(struct IWICBitmapSource *))v18->lpVtbl->Release)(v18);
        }
        ((void (__fastcall *)(struct IWICImagingFactory *))ppv->lpVtbl->Release)(ppv);
        if ( Element >= 0 )
        {
          v12 = 0LL;
          while ( (unsigned __int64)(unsigned int)v12 < *((_QWORD *)a3 + 1) )
          {
            ho = 0LL;
            v13 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
            Element = DirectUI::DUIXmlParser::CreateElement(
                        (__int64)v13,
                        (__int64)L"LockScreenPackageApp",
                        0LL,
                        0LL,
                        0LL,
                        (__int64)&ho);
            if ( Element >= 0 )
            {
              Element = DUI_SetElementStringProperty(
                          (struct DirectUI::Element *)ho,
                          DirectUI::Element::ContentProp,
                          *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * v12),
                          (unsigned __int64)&_ImageBase);
              if ( Element >= 0 )
              {
                Element = DirectUI::Element::Add((__int64)v19, (__int64)ho);
                if ( Element >= 0 )
                {
                  ho = 0LL;
                }
              }
              DUI_SafeDestroyElement((struct DirectUI::Element **)&ho, v14);
            }
            v12 = (unsigned int)(v12 + 1);
            if ( Element < 0 )
            {
              goto LABEL_26;
            }
          }
          v15 = v19;
          v19 = 0LL;
          *a4 = v15;
        }
      }
    }
LABEL_26:
    DUI_SafeDestroyElement(&v19, v9);
  }
  return (unsigned int)Element;
}
