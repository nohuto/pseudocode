/*
 * XREFs of ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z @ 0x1800E326C
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DF5A4 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@44@Z @ 0x18000878C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$00@@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800E34BC (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
        int *a1,
        int *a2,
        _BYTE *a3,
        _BYTE *a4,
        char *a5)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r11
  char v13; // [rsp+50h] [rbp-18h] BYREF
  char v14; // [rsp+51h] [rbp-17h] BYREF
  _BYTE v15[2]; // [rsp+52h] [rbp-16h] BYREF
  int v16; // [rsp+54h] [rbp-14h] BYREF
  int v17; // [rsp+58h] [rbp-10h] BYREF

  result = DesktopWallpaperProvider::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    LOBYTE(v11) = *a4;
    LOBYTE(v10) = *a3;
    v16 = *a2;
    v12 = *a5;
    v17 = *a1;
    v13 = v12;
    v14 = v11;
    v15[0] = v10;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                                            (int)result,
                                            (int)&unk_1806C4F55,
                                            v10,
                                            v11,
                                            (__int64)&v17,
                                            (__int64)&v16,
                                            (__int64)v15,
                                            (__int64)&v14,
                                            (__int64)&v13);
  }
  return result;
}
