/*
 * XREFs of ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x1803A5874
 * Callers:
 *     ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803A5D80 (-RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1803A4118 (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x1803A4D40 (-GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PublishToAllPublishers(
        struct IPublicationServicesPublisher *a1,
        struct _GUID *a2,
        struct IObjectCollection *a3,
        unsigned __int16 *a4)
{
  int PublicationIdentifier; // eax
  unsigned int v8; // ebx
  HLOCAL v9; // r15
  int v10; // eax
  HLOCAL v11; // rbp
  int v12; // eax
  _QWORD *v13; // rcx
  unsigned __int16 v14; // dx
  HLOCAL hMem[2]; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int16 v17[264]; // [rsp+50h] [rbp-258h] BYREF

  PublicationIdentifier = GetPublicationIdentifier(a2, a4, v17, a4);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      return v8;
    v14 = 48;
    goto LABEL_28;
  }
  hMem[0] = 0LL;
  PublicationIdentifier = GetMessagePayload((unsigned __int8 *)a2, (__int64 *)a3, 1u, hMem);
  v8 = PublicationIdentifier;
  if ( PublicationIdentifier < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      return v8;
    v14 = 45;
    goto LABEL_28;
  }
  v9 = hMem[0];
  v10 = (*(__int64 (__fastcall **)(struct IPublicationServicesPublisher *, struct _GUID *, __int64, unsigned __int16 *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
          a1,
          a2,
          1LL,
          v17,
          L"ShellPublishing",
          hMem[0],
          L"Explorer");
  v8 = v10;
  if ( v10 == -2147483638 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids);
    v8 = 0;
  }
  else if ( v10 < 0
         && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x2Cu,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      v10);
  }
  LocalFree(v9);
  if ( (v8 & 0x80000000) == 0 )
  {
    PublicationIdentifier = GetMessagePayload((unsigned __int8 *)a2, (__int64 *)a3, 0, hMem);
    v8 = PublicationIdentifier;
    if ( PublicationIdentifier >= 0 )
    {
      v11 = hMem[0];
      v12 = (*(__int64 (__fastcall **)(struct IPublicationServicesPublisher *, struct _GUID *, _QWORD, unsigned __int16 *, const wchar_t *, HLOCAL, const WCHAR *))(*(_QWORD *)a1 + 24LL))(
              a1,
              a2,
              0LL,
              v17,
              L"ShellPublishing",
              hMem[0],
              L"Explorer");
      v8 = v12;
      if ( v12 < 0
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x2Eu,
          (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
          v12);
      }
      LocalFree(v11);
      return v8;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      return v8;
    v14 = 47;
LABEL_28:
    WPP_SF_d(v13[12], v14, (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids, PublicationIdentifier);
  }
  return v8;
}
