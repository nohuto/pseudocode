/*
 * XREFs of ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x18019E2B0
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803F7B00 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z @ 0x1803F7FD0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandle.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1803FAC00 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x180199FF4 (-_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x1801BA1E4 (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180233DE0 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _DevicePathsFromContainerIDEx @ 0x1803FB2EC (_DevicePathsFromContainerIDEx.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1803FBD3C (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::Initialize(CAutoplayDeviceHandler *this, char *a2)
{
  const unsigned __int16 *v3; // rbx
  int ObjectProperties; // edi
  __int64 Property; // rax
  const WCHAR **v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // r15d
  int v12; // r14d
  HDPA v13; // rbx
  int v14; // eax
  const unsigned __int16 *Ptr; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  HDPA hdpa; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v20; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v21; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-71h] BYREF
  __int64 v23; // [rsp+60h] [rbp-69h] BYREF
  GUID rguid; // [rsp+68h] [rbp-61h] BYREF
  DEVPROPKEY v25; // [rsp+78h] [rbp-51h] BYREF
  int v26; // [rsp+8Ch] [rbp-3Dh]
  __int64 v27; // [rsp+90h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+A0h] [rbp-29h] BYREF

  v3 = (const unsigned __int16 *)((char *)this + 48);
  ObjectProperties = StringCchCopyW((char *)this + 48, 260LL, a2);
  if ( ObjectProperties >= 0 )
  {
    rguid = GUID_NULL;
    v25 = DEVPKEY_Device_ContainerId;
    v26 = 0;
    v27 = 0LL;
    v22 = 0;
    v23 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, v3, 0LL, 1LL, &v25, &v22, &v23);
    if ( ObjectProperties >= 0 )
    {
      Property = DevFindProperty(&DEVPKEY_Device_ContainerId, 0LL, 0LL, v22, v23);
      if ( Property && *(_DWORD *)(Property + 32) == 13 )
        rguid = *(GUID *)*(_QWORD *)(Property + 40);
      else
        ObjectProperties = -2147418113;
      DevFreeObjectProperties(v22, v23);
      if ( ObjectProperties >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        v6 = (const WCHAR **)((char *)this + 584);
        ObjectProperties = _AllocString<CTCoAllocPolicy>(v8, v7, sz, (char **)this + 73);
        if ( ObjectProperties >= 0 && (int)CAutoplayDeviceHandler::_TryInitializeCustomEvent((char **)this, v3) < 0 )
        {
          ObjectProperties = CAutoplayDeviceHandler::_LoadLegacyHandler(this, v3);
          v9 = ObjectProperties;
          v20 = 0LL;
          v21 = 0LL;
          if ( (int)CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(this, *v6, &v20, &v21) >= 0 )
          {
            ObjectProperties = 0;
            v11 = 0;
            if ( v9 < 0 )
            {
              hdpa = 0LL;
              ObjectProperties = DevicePathsFromContainerIDEx(&rguid, v10, &hdpa);
              if ( ObjectProperties >= 0 )
              {
                v12 = 0;
                v13 = hdpa;
                while ( 1 )
                {
                  v14 = v13 ? *(_DWORD *)v13 : 0;
                  if ( v12 >= v14 )
                    break;
                  Ptr = (const unsigned __int16 *)DPA_GetPtr(v13, v12);
                  if ( CAutoplayDeviceHandler::_LoadLegacyHandler(this, Ptr) >= 0 )
                  {
                    v11 = 1;
                    break;
                  }
                  ++v12;
                }
              }
              CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&hdpa);
              if ( ObjectProperties >= 0 )
              {
                if ( v11 )
                {
                  ObjectProperties = -2147023728;
                }
                else
                {
                  *((_DWORD *)this + 144) = 1;
                  CoTaskMemFree(*((LPVOID *)this + 2));
                  ObjectProperties = _AllocString<CTCoAllocPolicy>(v17, v16, *v6, (char **)this + 2);
                }
              }
            }
            CoTaskMemFree(*((LPVOID *)this + 3));
            *((_QWORD *)this + 3) = v20;
            CoTaskMemFree(*((LPVOID *)this + 4));
            *((_QWORD *)this + 4) = v21;
          }
        }
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
