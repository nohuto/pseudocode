/*
 * XREFs of ??$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z @ 0x1800E309C
 * Callers:
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1801488E8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 * Callees:
 *     ?Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800E34BC (-Provider@DesktopWallpaperProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E3928 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$.c)
 */

const struct _tlgProvider_t *__fastcall DesktopWallpaperTelemetry::Paint<unsigned int &,long const &,long const &,long,long,float const &,bool &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        char *a7)
{
  const struct _tlgProvider_t *result; // rax
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  char v15; // r11
  int v16; // xmm0_4
  _BYTE v17[4]; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+64h] [rbp-1Ch] BYREF
  int v19; // [rsp+68h] [rbp-18h] BYREF
  int v20; // [rsp+6Ch] [rbp-14h] BYREF
  int v21; // [rsp+70h] [rbp-10h] BYREF
  int v22; // [rsp+74h] [rbp-Ch] BYREF
  int v23; // [rsp+78h] [rbp-8h] BYREF

  result = DesktopWallpaperProvider::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v21 = *a3;
    v13 = *a5;
    v14 = *a4;
    v15 = *a7;
    v16 = *a6;
    v22 = *a2;
    v23 = *a1;
    v19 = v13;
    v20 = v14;
    v18 = v16;
    v17[0] = v15;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                                            (_DWORD)result,
                                            (unsigned int)&unk_1806C5030,
                                            v12,
                                            (_DWORD)a6,
                                            (__int64)&v23,
                                            (__int64)&v22,
                                            (__int64)&v21,
                                            (__int64)&v20,
                                            (__int64)&v19,
                                            (__int64)&v18,
                                            (__int64)v17);
  }
  return result;
}
