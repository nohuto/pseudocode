/*
 * XREFs of ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z @ 0x180027A70
 * Callers:
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180226A8C (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 * Callees:
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18002806C (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CSlideshowWorker::_GetImageDimensions(
        CSlideshowWorker *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  HRESULT StreamFromParsingName; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  struct IStream *v9; // [rsp+48h] [rbp-8h] BYREF
  CSlideshowWorker *v10; // [rsp+60h] [rbp+10h] BYREF
  LONG v11; // [rsp+78h] [rbp+28h] BYREF

  v10 = this;
  v9 = 0LL;
  StreamFromParsingName = GetStreamFromParsingName(a2, (unsigned int)a2, &v9);
  if ( StreamFromParsingName >= 0 )
  {
    ppv = 0LL;
    StreamFromParsingName = CoCreateInstance(
                              &CLSID_WICImagingFactory2,
                              0LL,
                              1u,
                              &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                              &ppv);
    if ( StreamFromParsingName >= 0 )
    {
      v7 = 0LL;
      StreamFromParsingName = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
                                ppv,
                                v9,
                                0LL,
                                0LL,
                                &v7);
      if ( StreamFromParsingName >= 0 )
      {
        v6 = 0LL;
        StreamFromParsingName = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 104LL))(
                                  v7,
                                  0LL,
                                  &v6);
        if ( StreamFromParsingName >= 0 )
        {
          LODWORD(v10) = 0;
          v11 = 0;
          StreamFromParsingName = (*(__int64 (__fastcall **)(__int64, CSlideshowWorker **, LONG *))(*(_QWORD *)v6 + 24LL))(
                                    v6,
                                    &v10,
                                    &v11);
          if ( StreamFromParsingName >= 0 )
          {
            a3->cx = (int)v10;
            a3->cy = v11;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IStream *))v9->lpVtbl->Release)(v9);
  }
  return StreamFromParsingName >= 0;
}
