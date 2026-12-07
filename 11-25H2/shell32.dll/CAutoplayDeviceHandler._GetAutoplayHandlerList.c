/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  HRESULT v8; // r14d
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v10; // rbx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r14
  __int64 v13; // r8
  _DWORD *v14; // rax
  unsigned __int16 *v15; // rdi
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  _DWORD *v18; // r8
  int v19; // r8d
  int v20; // r10d
  int v21; // r9d
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v24[4]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  GUID v27; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[24]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v29; // [rsp+88h] [rbp-78h]
  __int128 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  char v32[26]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR sz[43]; // [rsp+CAh] [rbp-36h] BYREF
  unsigned __int16 v34[264]; // [rsp+120h] [rbp+20h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (unsigned __int16 *)operator new(0x20uLL);
  v25 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_QWORD *)v9 + 2) = 0LL;
    v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
    v10 = v9;
    if ( v8 < 0 )
    {
LABEL_56:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v10);
      return (unsigned int)v8;
    }
    v11 = *((_QWORD *)this + 73);
    v12 = (const unsigned __int16 *)v11;
    if ( !*((_DWORD *)this + 144) )
    {
      v12 = (const unsigned __int16 *)((char *)this + 48);
    }
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)v28 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&v28[20] = 0;
      *(_QWORD *)&v29 = 0LL;
      LODWORD(pv) = 0;
      *(_QWORD *)v24 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL, 1LL, (__int64)v28, (__int64)&pv, (__int64)v24) >= 0 )
      {
        if ( (_DWORD)pv == 1
          && *(_DWORD *)(*(_QWORD *)v24 + 16LL) == 89
          && IsEqualGUID(*(_QWORD **)v24, &DEVPKEY_DeviceContainer_ExperienceId)
          && *(_DWORD *)(v13 + 32) == 13 )
        {
          memset_0(v32, 0, 0x68uLL);
          if ( (int)StringCchCopyW(v32, 52LL, (char *)L"ExperienceID:") >= 0
            && StringFromGUID2(*(const GUID *const *)(*(_QWORD *)v24 + 40LL), sz, 39) >= 0 )
          {
            _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v32, v12, 0, a2, a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv, *(__int64 *)v24);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((char **)this + 5), v12, 0, a2, a3);
      v10 = v9;
LABEL_40:
      _AddHandlerToList((struct CAutoplayHandlerList *)v10, L"MSTakeNoAction", v12, 0, a2, a3, 0LL);
      if ( a2 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v10, L"MSPromptEachTime", v12, 0, a2, a3, 0LL);
      }
      v25 = 0LL;
      LODWORD(pv) = 0;
      if ( (int)_GetRecommededAndRegisteredApps(*((const unsigned __int16 **)this + 73), (char **)&v25, (int *)&pv) >= 0 )
      {
        v15 = v25;
        if ( v25 )
        {
          _AddHandlerToList((struct CAutoplayHandlerList *)v10, v25, v12, 0, a2, a3, 0LL);
          CoTaskMemFree(v15);
        }
      }
      v8 = QISearch(v10, &stru_180622420, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
      if ( v8 >= 0 && !a2 )
      {
        v16 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !v16 || !*v16 )
        {
          v17 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !v17 || !*v17 )
          {
            v18 = (_DWORD *)*((_QWORD *)v10 + 2);
            if ( v18 )
            {
              LODWORD(v18) = *v18;
            }
            if ( (int)v18 > 0 || *((_DWORD *)v10 + 7) )
            {
              *(_DWORD *)v28 = 0;
              *(_OWORD *)&v28[8] = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              v31 = 0LL;
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v28, (const unsigned __int16 *)this + 24);
              LODWORD(v29) = v19;
              *(_DWORD *)&v28[16] = 1;
              LODWORD(v30) = v20;
              DWORD2(v29) = 1;
              LODWORD(v31) = v21;
              DWORD2(v30) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, (__int64)v28);
            }
          }
        }
      }
      goto LABEL_56;
    }
    v25 = 0LL;
    v10 = v9;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                (__int64)&v25) >= 0 )
    {
      *(_QWORD *)v24 = 0LL;
      v26 = 0LL;
      if ( (int)StringCchPrintfW(v34, 260LL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2)) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v25 + 80LL))(
             v25,
             v34,
             v24) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v24 + 24LL))(*(_QWORD *)v24, &v26) >= 0 )
      {
        pv = 0LL;
        *(_OWORD *)v28 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, (struct _GUID *)v28);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v26 + 24LL))(v26, 1LL, &pv) )
        {
          v14 = (_DWORD *)*((_QWORD *)this + 74);
          if ( (!v14 || !*v14 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv, (struct _DPA **)this + 74))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv, (struct _DPA **)this + 75) )
          {
            v27 = 0LL;
            if ( a2
              || (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID, GUID *))(**(_QWORD **)v24 + 48LL))(
                   *(_QWORD *)v24,
                   0LL,
                   pv,
                   &v27) < 0 )
            {
              v27 = GUID_NULL;
LABEL_32:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (char *)pv, v12, 0, a2, a3);
              goto LABEL_33;
            }
            if ( IsEqualGUID(v28, &v27) )
            {
              goto LABEL_32;
            }
          }
LABEL_33:
          CoTaskMemFree(pv);
        }
      }
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      if ( *(_QWORD *)v24 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 16LL))(*(_QWORD *)v24);
      }
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v25 + 16LL))(v25);
    }
    goto LABEL_40;
  }
  return (unsigned int)v8;
}
