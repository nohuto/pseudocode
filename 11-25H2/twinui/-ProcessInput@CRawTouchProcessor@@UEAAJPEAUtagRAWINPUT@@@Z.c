/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180027EA0
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800279E0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x18009B8E4 (-Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CC754 (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CC7A4 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1802CCFB8 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x1802CD000 (-_AddUpdateItem@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, struct tagRAWINPUT *a2)
{
  HANDLE hDevice; // rbx
  char *v3; // rsi
  __int64 v4; // rdi
  unsigned int v6; // eax
  unsigned __int64 i; // r8
  int v8; // edx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  int v11; // eax
  char *v12; // rax
  CRawTouchProcessor::DeviceInfo *v13; // rdi
  int updated; // ebx
  BYTE *Report; // r15
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rsi
  ULONG j; // eax
  ULONG v19; // ecx
  ULONG v20; // esi
  int v21; // r9d
  int v22; // r8d
  int v23; // r13d
  int v24; // r12d
  int v25; // eax
  int v26; // edx
  int v27; // eax
  __int64 v28; // rdx
  CRawTouchProcessor::DeviceInfo *v29; // rcx
  ULONG ReportLength; // [rsp+30h] [rbp-D0h]
  DWORD dwSizeHid; // [rsp+38h] [rbp-C8h]
  DWORD v32; // [rsp+38h] [rbp-C8h]
  char *v33; // [rsp+40h] [rbp-C0h] BYREF
  ULONG UsageLength; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v35; // [rsp+4Ch] [rbp-B4h]
  HANDLE v36; // [rsp+50h] [rbp-B0h] BYREF
  ULONG UsageValue; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v38; // [rsp+5Ch] [rbp-A4h] BYREF
  int v39; // [rsp+60h] [rbp-A0h]
  struct _HIDP_PREPARSED_DATA *v40; // [rsp+68h] [rbp-98h]
  CRawTouchProcessor *v41; // [rsp+70h] [rbp-90h]
  _USAGE_AND_PAGE ButtonList[32]; // [rsp+80h] [rbp-80h] BYREF

  hDevice = a2->header.hDevice;
  v3 = (char *)this + 16;
  v4 = *((_QWORD *)this + 4);
  v41 = this;
  v36 = hDevice;
  if ( !v4 )
    goto LABEL_12;
  v6 = 314159269;
  for ( i = 0LL; i < 8; ++i )
  {
    v8 = *((unsigned __int8 *)&v36 + i);
    v6 ^= (v6 >> 2) + 2080 * v6 + v8;
  }
  v9 = (v6 & 0x7FFFFFFF) % *((_DWORD *)this + 5);
  v10 = -1;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v4 + 24 * v9);
    if ( v11 != 2 )
      break;
    if ( v10 == -1 )
    {
      v10 = v9;
      goto LABEL_15;
    }
LABEL_14:
    if ( v11 == 1 && *(HANDLE *)(v4 + 24 * v9 + 8) == hDevice )
      goto LABEL_11;
LABEL_15:
    v9 = (unsigned int)(v9 + 1) % *((_DWORD *)v3 + 1);
  }
  if ( v11 )
    goto LABEL_14;
  if ( v10 != -1 )
    v9 = v10;
LABEL_11:
  if ( *(_DWORD *)(v4 + 24 * v9) == 1 )
  {
    v13 = *(CRawTouchProcessor::DeviceInfo **)(v4 + 24 * v9 + 16);
    updated = 0;
    goto LABEL_17;
  }
LABEL_12:
  v12 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = (CRawTouchProcessor::DeviceInfo *)v12;
  if ( v12 )
  {
    v33 = v12;
    *(_OWORD *)v12 = 0LL;
    *((_OWORD *)v12 + 1) = 0LL;
    *((_OWORD *)v12 + 2) = 0LL;
    *(_QWORD *)(v12 + 12) = 0LL;
    *((_DWORD *)v12 + 5) = 0;
    updated = CRawTouchProcessor::DeviceInfo::Initialize((CRawTouchProcessor::DeviceInfo *)v12, hDevice);
    v29 = v13;
    if ( updated < 0
      || (updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                      v3,
                      v28,
                      &v36,
                      &v33),
          v29 = v13,
          updated < 0) )
    {
      CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(v29, v28);
      return (unsigned int)updated;
    }
LABEL_17:
    Report = a2->data.hid.bRawData;
    PreparsedData = *(struct _HIDP_PREPARSED_DATA **)v13;
    v40 = *(struct _HIDP_PREPARSED_DATA **)v13;
    v39 = 0;
    if ( !a2->data.mouse.ulButtons )
      return (unsigned int)updated;
    while ( 1 )
    {
      ReportLength = a2->data.hid.dwSizeHid;
      v35 = 0;
      UsageLength = 32;
      if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
      {
        for ( j = 0; j < UsageLength; ++j )
        {
          if ( ButtonList[j].UsagePage == 13 && ButtonList[j].Usage == 66 )
          {
            v35 = 1;
            break;
          }
        }
      }
      dwSizeHid = a2->data.hid.dwSizeHid;
      UsageValue = 0;
      if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, PreparsedData, (PCHAR)Report, dwSizeHid) == 1114112 )
      {
        v32 = a2->data.hid.dwSizeHid;
        v38 = 0;
        if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v38, PreparsedData, (PCHAR)Report, v32) == 1114112 )
          break;
      }
      updated = -2147467259;
LABEL_26:
      Report += a2->data.hid.dwSizeHid;
      if ( ++v39 >= a2->data.mouse.ulButtons )
        return (unsigned int)updated;
    }
    updated = 0;
    v19 = UsageValue;
    v20 = v38;
    if ( !UsageLength && !UsageValue && !v38 )
    {
LABEL_35:
      PreparsedData = v40;
      goto LABEL_26;
    }
    v21 = *((_DWORD *)v13 + 6);
    v22 = *((_DWORD *)v13 + 7);
    v23 = *((_DWORD *)v13 + 8);
    v24 = *((_DWORD *)v13 + 9);
    switch ( *((_DWORD *)v13 + 11) )
    {
      case 2:
        v20 = UsageValue;
        v19 = v24 + v23 - v38;
        break;
      case 3:
        v19 = v21 + v22 - UsageValue;
        v20 = v24 + v23 - v38;
LABEL_33:
        v25 = MulDiv(v19 - v21, *((_DWORD *)v13 + 4) - *((_DWORD *)v13 + 2), v22 - v21);
        v26 = *((_DWORD *)v13 + 5) - *((_DWORD *)v13 + 3);
        LODWORD(v36) = *((_DWORD *)v13 + 2) + v25;
        HIDWORD(v36) = *((_DWORD *)v13 + 3) + MulDiv(v20 - v23, v26, v24 - v23);
        v27 = *((_DWORD *)v13 + 10);
        if ( v27 == 3 )
        {
          v33 = 0LL;
          updated = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>((char *)v41 - 8, &v33);
          if ( updated >= 0 )
            (*(void (__fastcall **)(char *, HANDLE, _QWORD))(*(_QWORD *)v33 + 24LL))(v33, v36, v35);
        }
        else
        {
          if ( (unsigned int)(v27 - 1) > 1 )
            goto LABEL_35;
          v33 = 0LL;
          updated = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>((char *)v41 - 8, &v33);
          if ( updated >= 0 )
            (*(void (__fastcall **)(char *, HANDLE, _QWORD, HANDLE))(*(_QWORD *)v33 + 24LL))(
              v33,
              v36,
              v35,
              a2->header.hDevice);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        goto LABEL_35;
      case 4:
        v19 = v38;
        v20 = v21 + v22 - UsageValue;
        break;
      default:
        goto LABEL_33;
    }
    v24 = *((_DWORD *)v13 + 7);
    v23 = *((_DWORD *)v13 + 6);
    v22 = *((_DWORD *)v13 + 9);
    v21 = *((_DWORD *)v13 + 8);
    goto LABEL_33;
  }
  return (unsigned int)-2147024882;
}
