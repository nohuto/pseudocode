/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1803F7FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x18019E2B0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801A0A20 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801E2020 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180233DE0 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1803F6B00 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1803F6B50 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803FA7D0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x1803FB2EC (_DevicePathsFromContainerIDEx.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x1803FB580 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  HDPA v8; // rbx
  int v9; // eax
  void *v10; // rax
  CAutoplayDeviceHandler *v11; // rbp
  char *Ptr; // rax
  struct _DPA *v13; // rax
  CAutoplayHandler *v14; // rax
  CAutoplayHandler *v15; // rsi
  HDPA hdpa[2]; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    hdpa[0] = 0LL;
    v5 = DevicePathsFromContainerIDEx(a2, v6, hdpa);
    v7 = 0;
    if ( v5 >= 0 )
    {
      v8 = hdpa[0];
      while ( !*a3 )
      {
        if ( v8 )
          v9 = *(_DWORD *)v8;
        else
          v9 = 0;
        if ( v7 < v9 )
        {
          v10 = operator new(0x260uLL);
          pv = v10;
          if ( !v10 || (v11 = CAutoplayDeviceHandler::CAutoplayDeviceHandler((CAutoplayDeviceHandler *)v10)) == 0LL )
          {
            v5 = -2147024882;
            goto LABEL_24;
          }
          v5 = 0;
          Ptr = (char *)DPA_GetPtr(v8, v7);
          if ( (int)CAutoplayDeviceHandler::Initialize(v11, Ptr) >= 0 )
          {
            pv = 0LL;
            if ( (int)_GetDefaultHandler(1LL, *((_QWORD *)v11 + 2), 0LL, &pv) >= 0 )
            {
              v13 = (struct _DPA *)operator new(0xE0uLL);
              hdpa[1] = v13;
              if ( v13 && (v14 = CAutoplayHandler::CAutoplayHandler(v13), (v15 = v14) != 0LL) )
              {
                v5 = CAutoplayHandler::InitializeStatic(v14, (const unsigned __int16 *)pv);
                if ( v5 >= 0 )
                  v5 = QISearch(v15, &stru_18063FD30, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (void **)a3);
                CAutoplayHandler::Release(v15);
              }
              else
              {
                v5 = -2147024882;
              }
              CoTaskMemFree(pv);
            }
          }
          CAutoplayDeviceHandler::Release(v11);
          ++v7;
          if ( v5 >= 0 )
            continue;
        }
        if ( v5 < 0 )
          goto LABEL_24;
        break;
      }
      if ( !*a3 )
        v5 = -2147023728;
    }
LABEL_24:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(hdpa);
  }
  return (unsigned int)v5;
}
