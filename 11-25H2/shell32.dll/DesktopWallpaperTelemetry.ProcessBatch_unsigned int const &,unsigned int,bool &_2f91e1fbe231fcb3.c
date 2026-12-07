/*
 * XREFs of ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@44@Z
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
        int *a1,
        int *a2,
        _BYTE *a3,
        _BYTE *a4,
        char *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r11
  char v14; // [rsp+50h] [rbp-18h] BYREF
  char v15; // [rsp+51h] [rbp-17h] BYREF
  _BYTE v16[2]; // [rsp+52h] [rbp-16h] BYREF
  int v17; // [rsp+54h] [rbp-14h] BYREF
  int v18; // [rsp+58h] [rbp-10h] BYREF

  v9 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v11) = *a4;
    LOBYTE(v10) = *a3;
    v17 = *a2;
    v12 = *a5;
    v18 = *a1;
    v14 = v12;
    v15 = v11;
    v16[0] = v10;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                    (__int64)v9,
                    byte_1806DE221,
                    v10,
                    v11,
                    (__int64)&v18,
                    (__int64)&v17,
                    (__int64)v16,
                    (__int64)&v15,
                    (__int64)&v14);
  }
  return (int)v9;
}
