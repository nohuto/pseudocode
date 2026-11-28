/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180164DBC
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804003A0 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804011A0 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804012C0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x180164B24 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180165368 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180165734 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x18021E68C (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18022B084 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x18022B730 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1802F1C40 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x1804040D4 (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const unsigned __int16 *v11; // rdx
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
  int v23; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  GUID *rguid1; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  GUID rguid2; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[24]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+88h] [rbp-78h]
  __int128 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  char v33[26]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR sz[43]; // [rsp+CAh] [rbp-36h] BYREF
  unsigned __int16 v35[264]; // [rsp+120h] [rbp+20h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (unsigned __int16 *)operator new(0x20uLL);
  v26 = v9;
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
    v11 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    v12 = v11;
    if ( !*((_DWORD *)this + 144) )
      v12 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)v29 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&v29[20] = 0;
      *(_QWORD *)&v30 = 0LL;
      LODWORD(pv) = 0;
      rguid1 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL, 1LL, v29, &pv, &rguid1) >= 0 )
      {
        if ( (_DWORD)pv == 1 && rguid1[1].Data1 == 89 )
        {
          if ( IsEqualGUID(rguid1, &DEVPKEY_DeviceContainer_ExperienceId.fmtid) )
          {
            if ( *(_DWORD *)(v13 + 32) == 13 )
            {
              memset_0(v33, 0, 0x68uLL);
              if ( (int)StringCchCopyW(v33, 52LL, (char *)L"ExperienceID:") >= 0
                && StringFromGUID2(*(const GUID *const *)rguid1[2].Data4, sz, 39) >= 0 )
              {
                _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v33, v12, 0, a2, a3);
              }
            }
          }
        }
        DevFreeObjectProperties((unsigned int)pv, rguid1);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((char **)this + 5), v12, 0, a2, a3);
      v10 = v9;
LABEL_40:
      _AddHandlerToList((struct CAutoplayHandlerList *)v10, L"MSTakeNoAction", v12, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v10, L"MSPromptEachTime", v12, 0, a2, a3, 0LL);
      v26 = 0LL;
      LODWORD(pv) = 0;
      if ( _GetRecommededAndRegisteredApps(*((const unsigned __int16 **)this + 73), &v26, (int *)&pv) >= 0 )
      {
        v15 = v26;
        if ( v26 )
        {
          _AddHandlerToList((struct CAutoplayHandlerList *)v10, v26, v12, 0, a2, a3, 0LL);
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
              LODWORD(v18) = *v18;
            if ( (int)v18 > 0 || *((_DWORD *)v10 + 7) )
            {
              *(_DWORD *)v29 = 0;
              *(_OWORD *)&v29[8] = 0LL;
              v30 = 0LL;
              v31 = 0LL;
              v32 = 0LL;
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v29, (const unsigned __int16 *)this + 24);
              LODWORD(v30) = v19;
              *(_DWORD *)&v29[16] = 1;
              LODWORD(v31) = v20;
              DWORD2(v30) = 1;
              LODWORD(v32) = v21;
              DWORD2(v31) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, v29, v23);
            }
          }
        }
      }
      goto LABEL_56;
    }
    v26 = 0LL;
    v10 = v9;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                &v26) >= 0 )
    {
      rguid1 = 0LL;
      v27 = 0LL;
      if ( (int)StringCchPrintfW(v35, 260LL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2)) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, GUID **))(*(_QWORD *)v26 + 80LL))(
             v26,
             v35,
             &rguid1) >= 0
        && (*(int (__fastcall **)(GUID *, __int64 *))(*(_QWORD *)&rguid1->Data1 + 24LL))(rguid1, &v27) >= 0 )
      {
        pv = 0LL;
        *(_OWORD *)v29 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, (struct _GUID *)v29);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v27 + 24LL))(v27, 1LL, &pv) )
        {
          v14 = (_DWORD *)*((_QWORD *)this + 74);
          if ( (!v14 || !*v14 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            rguid2 = 0LL;
            if ( a2
              || (*(int (__fastcall **)(GUID *, _QWORD, LPVOID, GUID *))(*(_QWORD *)&rguid1->Data1 + 48LL))(
                   rguid1,
                   0LL,
                   pv,
                   &rguid2) < 0 )
            {
              rguid2 = GUID_NULL;
LABEL_32:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (char *)pv, v12, 0, a2, a3);
              goto LABEL_33;
            }
            if ( IsEqualGUID((const GUID *)v29, &rguid2) )
              goto LABEL_32;
          }
LABEL_33:
          CoTaskMemFree(pv);
        }
      }
      if ( v27 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      if ( rguid1 )
        (*(void (__fastcall **)(GUID *))(*(_QWORD *)&rguid1->Data1 + 16LL))(rguid1);
    }
    if ( v26 )
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v26 + 16LL))(v26);
    goto LABEL_40;
  }
  return (unsigned int)v8;
}
