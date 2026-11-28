/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F2BAC
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802EF5A0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007DD0C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801616B0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     WPP_SF_d @ 0x18016CAA8 (WPP_SF_d.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1802F3BE4 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x1802F3C80 (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a2)
{
  __int64 v2; // rax
  const WCHAR *StringRawBuffer; // r8
  unsigned __int64 v6; // r9
  __int64 i; // rcx
  int ThumbnailFileName; // edi
  __int64 v9; // rax
  const WCHAR *v10; // rax
  __int64 v11; // rdx
  int (__fastcall *v12)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *); // rbx
  __int64 v13; // rax
  int (__fastcall *v14)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *); // rbx
  __int64 v15; // rcx
  _DWORD *v16; // r15
  __int64 v17; // rax
  __int64 (__fastcall *v18)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *); // rbx
  _QWORD *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v22; // [rsp+20h] [rbp-10h]
  __int64 v23; // [rsp+20h] [rbp-10h]
  HSTRING v24; // [rsp+78h] [rbp+48h] BYREF
  HSTRING string; // [rsp+80h] [rbp+50h] BYREF

  v2 = *(_QWORD *)a2;
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v2 + 48))(
         a2,
         &string) < 0
    || WindowsIsStringEmpty(string) )
  {
    ThumbnailFileName = -2147024809;
    OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF5u);
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
    {
      goto LABEL_43;
    }
    v20 = 10;
    goto LABEL_42;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = 0LL;
  for ( i = *(unsigned __int16 *)StringRawBuffer;
        (_WORD)i != 10 && (_WORD)i != 13 && (_WORD)i;
        i = (unsigned __int16)StringRawBuffer[v6] )
  {
    ++v6;
  }
  ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(i, 10LL, StringRawBuffer, v6, v22, (_QWORD *)this + 1);
  if ( ThumbnailFileName >= 0 )
  {
    v9 = *(_QWORD *)a2;
    v24 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v9 + 80))(
           a2,
           &v24) < 0
      || WindowsIsStringEmpty(v24) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF6u);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xBu,
          (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
          -2147024809);
      }
    }
    else
    {
      v10 = WindowsGetStringRawBuffer(v24, 0LL);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                            (__int64)this + 32,
                            v11,
                            v10,
                            0x400uLL,
                            v23,
                            (_QWORD *)this + 4);
    }
    Windows::Internal::String::~String(&v24);
    if ( ThumbnailFileName >= 0 )
    {
      v12 = *(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *))(*(_QWORD *)a2 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 12);
      if ( v12(a2, (char *)this + 96) >= 0 && *((_QWORD *)this + 12) )
      {
        ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName(this);
        if ( ThumbnailFileName >= 0 )
        {
          v13 = *(_QWORD *)a2;
          v24 = 0LL;
          v14 = *(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v13 + 96);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          v16 = (_DWORD *)((char *)this + 64);
          if ( v14(a2, &v24) >= 0 )
          {
            LOBYTE(v15) = 1;
            ThumbnailFileName = _HStringVectorToStringArray(v15, v24, (char *)this + 64, (char *)this + 72);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          if ( ThumbnailFileName >= 0 )
          {
            v17 = *(_QWORD *)a2;
            v24 = 0LL;
            v18 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v17 + 104);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            ThumbnailFileName = v18(a2, &v24);
            if ( ThumbnailFileName < 0 )
            {
              if ( *v16 )
                ThumbnailFileName = 0;
            }
            else
            {
              ThumbnailFileName = _HStringVectorToStringArray(0LL, v24, (char *)this + 68, (char *)this + 80);
              if ( ThumbnailFileName >= 0 && !*v16 && !*((_DWORD *)this + 17) )
              {
                ThumbnailFileName = -2147024809;
                OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF7u);
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0xDu,
                    (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
                    -2147024809);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          }
        }
        goto LABEL_43;
      }
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF8u);
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_43;
      }
      v20 = 12;
LABEL_42:
      WPP_SF_d(v19[12], v20, (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids, -2147024809);
    }
  }
LABEL_43:
  Windows::Internal::String::~String(&string);
  return (unsigned int)ThumbnailFileName;
}
