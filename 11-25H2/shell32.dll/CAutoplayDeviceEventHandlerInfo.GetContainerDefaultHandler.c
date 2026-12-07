/*
 * XREFs of ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ
 *     ??0CAutoplayHandler@@QEAA@XZ
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     __security_check_cookie
 *     _DevicePathsFromContainerIDEx
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler **a3)
{
  int v5; // edi
  __int64 v6; // rdx
  int v7; // r14d
  HDPA v8; // rbx
  int v9; // eax
  void *v10; // rax
  __int64 *v11; // rbp
  char *Ptr; // rax
  struct _DPA *v13; // rax
  CAutoplayHandler *v14; // rax
  CAutoplayHandler *v15; // rsi
  HDPA hdpa[2]; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoAutoplayfornonVolume) )
  {
    hdpa[0] = 0LL;
    v5 = DevicePathsFromContainerIDEx((__int64)a2, v6, hdpa);
    v7 = 0;
    if ( v5 >= 0 )
    {
      v8 = hdpa[0];
      while ( !*a3 )
      {
        if ( v8 )
        {
          v9 = *(_DWORD *)v8;
        }
        else
        {
          v9 = 0;
        }
        if ( v7 < v9 )
        {
          v10 = operator new(0x260uLL);
          pv = v10;
          if ( !v10
            || (v11 = (__int64 *)CAutoplayDeviceHandler::CAutoplayDeviceHandler((CAutoplayDeviceHandler *)v10)) == 0LL )
          {
            v5 = -2147024882;
            goto LABEL_24;
          }
          v5 = 0;
          Ptr = (char *)DPA_GetPtr(v8, v7);
          if ( (int)CAutoplayDeviceHandler::Initialize((CAutoplayDeviceHandler *)v11, Ptr) >= 0 )
          {
            pv = 0LL;
            if ( (int)_GetDefaultHandler(1, v11[2], 0LL, &pv) >= 0 )
            {
              v13 = (struct _DPA *)operator new(0xE0uLL);
              hdpa[1] = v13;
              if ( v13 && (v14 = CAutoplayHandler::CAutoplayHandler(v13), (v15 = v14) != 0LL) )
              {
                v5 = CAutoplayHandler::InitializeStatic(v14, (const unsigned __int16 *)pv);
                if ( v5 >= 0 )
                {
                  v5 = QISearch(v15, &stru_180657180, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, (void **)a3);
                }
                CAutoplayHandler::Release(v15);
              }
              else
              {
                v5 = -2147024882;
              }
              CoTaskMemFree(pv);
            }
          }
          CAutoplayDeviceHandler::Release((CAutoplayDeviceHandler *)v11);
          ++v7;
          if ( v5 >= 0 )
          {
            continue;
          }
        }
        if ( v5 < 0 )
        {
          goto LABEL_24;
        }
        break;
      }
      if ( !*a3 )
      {
        v5 = -2147023728;
      }
    }
LABEL_24:
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(hdpa);
  }
  return (unsigned int)v5;
}
