/*
 * XREFs of ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callers:
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView_(
        OverlayModeTelemetry *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // ebx
  LONG v5; // edi
  int (__fastcall *v7)(struct IApplicationView *, const WCHAR **); // rsi
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  LONG cy; // [rsp+50h] [rbp-30h] BYREF
  LONG v13; // [rsp+54h] [rbp-2Ch] BYREF
  struct IApplicationView *v14; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v15; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]
  __int64 v18; // [rsp+78h] [rbp-8h]
  OverlayModeTelemetry *v19; // [rsp+B0h] [rbp+30h] BYREF
  LONG v20; // [rsp+B8h] [rbp+38h] BYREF
  struct tagSIZE v21; // [rsp+C0h] [rbp+40h]
  struct tagSIZE v22; // [rsp+C8h] [rbp+48h]

  v22 = a4;
  v21 = a3;
  v19 = this;
  cx = a4.cx;
  v5 = a3.cx;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = *(int (__fastcall **)(struct IApplicationView *, const WCHAR **))(*(_QWORD *)a2 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  if ( v7(a2, &v16) >= 0 )
  {
    v8 = WindowManagementLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      if ( tlgKeywordOn((__int64)v8, 0x400000000000LL, v9, v8) )
      {
        v14 = a2;
        LODWORD(v19) = v22.cy;
        v20 = cx;
        cy = v21.cy;
        v13 = v5;
        v15 = v16;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v11,
          byte_180465BFD,
          v10,
          v11,
          &v15,
          (__int64)&v13,
          (__int64)&cy,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v14);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
