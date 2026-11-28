/*
 * XREFs of ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D400
 * Callers:
 *     CCDBurnFolder_CreateInstance @ 0x18011D280 (CCDBurnFolder_CreateInstance.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB760 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC1C0 (-QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC1D0 (-QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC1E0 (-QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC1F0 (-QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC200 (-QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC210 (-QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC220 (-QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC230 (-QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC240 (-QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC250 (-QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC270 (-QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC290 (-QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::QueryInterface(CCDBurnFolder *this, IID *riid, void **ppv)
{
  __int64 v6; // r9
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // rax

  LODWORD(v6) = QISearch(this, &stru_18061D7F0, riid, ppv);
  if ( (_DWORD)v6 == -2147467262 )
  {
    v7 = QISearch(this, &stru_18061F600, riid, ppv);
    v6 = (unsigned int)v7;
    if ( v7 < 0 )
    {
      v11 = *(_QWORD *)&CLSID_MergedFolder.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&CLSID_MergedFolder.Data1 == *(_QWORD *)&riid->Data1 )
        v11 = *(_QWORD *)CLSID_MergedFolder.Data4 - *(_QWORD *)riid->Data4;
      if ( !v11 )
      {
        *ppv = this;
        (*(void (__fastcall **)(CCDBurnFolder *, __int64, __int64, __int64))(*(_QWORD *)this + 8LL))(this, v8, v9, v6);
        LODWORD(v6) = 0;
      }
    }
  }
  return (unsigned int)v6;
}
