/*
 * XREFs of ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callers:
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CQuickLinkInfoPriv::InitializeFromQuickLink(
        CQuickLinkInfoPriv *this,
        struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *a2)
{
  __int64 v2; // rax
  const WCHAR *StringRawBuffer; // r8
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // r9
  __int64 i; // rcx
  int ThumbnailFileName; // edi
  __int64 v9; // rax
  const WCHAR *v10; // rax
  __int64 v11; // rdx
  int (__fastcall *v12)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, char *); // rbx
  __int64 v13; // rax
  int (__fastcall *v14)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *); // rbx
  _DWORD *v15; // r15
  __int64 v16; // rax
  __int64 (__fastcall *v17)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *); // rbx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  unsigned __int16 v19; // dx
  int v21; // [rsp+20h] [rbp-10h]
  int v22; // [rsp+20h] [rbp-10h]
  HSTRING v23; // [rsp+78h] [rbp+48h] BYREF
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
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
      || WPP_GLOBAL_Control[2].Level < 2u )
    {
      goto LABEL_43;
    }
    v19 = 10;
    goto LABEL_42;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v6 = 0LL;
  for ( i = *StringRawBuffer; (_WORD)i != 10 && (_WORD)i != 13 && (_WORD)i; i = StringRawBuffer[(_QWORD)v6] )
  {
    v6 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)v6 + 1);
  }
  ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(i, 10LL, StringRawBuffer, v6, v21, (_QWORD *)this + 1);
  if ( ThumbnailFileName >= 0 )
  {
    v9 = *(_QWORD *)a2;
    v23 = 0LL;
    if ( (*(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v9 + 80))(
           a2,
           &v23) < 0
      || WindowsIsStringEmpty(v23) )
    {
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF6u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control[2].Logger,
          0xBu,
          (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
          -2147024809);
      }
    }
    else
    {
      v10 = WindowsGetStringRawBuffer(v23, 0LL);
      ThumbnailFileName = _AllocStringWorker<CTCoAllocPolicy>(
                            (__int64)this + 32,
                            v11,
                            v10,
                            (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x400,
                            v22,
                            (_QWORD *)this + 4);
    }
    Windows::Internal::String::~String(&v23);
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
          v23 = 0LL;
          v14 = *(int (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v13 + 96);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          v15 = (_DWORD *)((char *)this + 64);
          if ( v14(a2, &v23) >= 0 )
          {
            ThumbnailFileName = _HStringVectorToStringArray(
                                  1,
                                  (__int64 *)v23,
                                  (unsigned int *)this + 16,
                                  (LPVOID **)this + 9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          if ( ThumbnailFileName >= 0 )
          {
            v16 = *(_QWORD *)a2;
            v23 = 0LL;
            v17 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *, HSTRING *))(v16 + 104);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            ThumbnailFileName = v17(a2, &v23);
            if ( ThumbnailFileName < 0 )
            {
              if ( *v15 )
              {
                ThumbnailFileName = 0;
              }
            }
            else
            {
              ThumbnailFileName = _HStringVectorToStringArray(
                                    0,
                                    (__int64 *)v23,
                                    (unsigned int *)this + 17,
                                    (LPVOID **)this + 10);
              if ( ThumbnailFileName >= 0 && !*v15 && !*((_DWORD *)this + 17) )
              {
                ThumbnailFileName = -2147024809;
                OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF7u);
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
                  && WPP_GLOBAL_Control[2].Level >= 2u )
                {
                  WPP_SF_d(
                    WPP_GLOBAL_Control[2].Logger,
                    0xDu,
                    (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
                    -2147024809);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          }
        }
        goto LABEL_43;
      }
      ThumbnailFileName = -2147024809;
      OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0xAF8u);
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control[2].Flags[0] & 1) == 0
        || WPP_GLOBAL_Control[2].Level < 2u )
      {
        goto LABEL_43;
      }
      v19 = 12;
LABEL_42:
      WPP_SF_d(v18[2].Logger, v19, (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids, -2147024809);
    }
  }
LABEL_43:
  Windows::Internal::String::~String(&string);
  return (unsigned int)ThumbnailFileName;
}
