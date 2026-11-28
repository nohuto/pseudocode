/*
 * XREFs of ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z @ 0x1802450C0
 * Callers:
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x180244E44 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800A6600 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18023BE24 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x18023C1C8 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18023D000 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023D588 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18023E7E0 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x180245C64 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180245E34 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SettingsCopier::DeleteATSettings(HKEY *a1)
{
  __int64 v2; // rsi
  const WCHAR *v3; // r14
  void *v4; // rbx
  _BYTE *v5; // rdx
  volatile signed __int32 *v6; // rcx
  unsigned __int16 *v7; // rdi
  int *v8; // rbx
  volatile signed __int32 *v9; // rdi
  unsigned int v10; // r11d
  unsigned __int64 v11; // rbx
  LSTATUS v12; // r14d
  size_t v13; // rdx
  void *v14; // rcx
  HANDLE EventW; // r15
  signed int LastError; // eax
  DWORD v17; // esi
  LSTATUS v18; // eax
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  void *Block; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+48h] BYREF
  DWORD cbData; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int16 *v27; // [rsp+B8h] [rbp+58h] BYREF

  v2 = -2147483647LL;
  v3 = SettingsCopier::_ATConfigKeyString;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v27);
  v22 = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  Block = 0LL;
  hKey = 0LL;
  Type = 0;
  cbData = 0;
  if ( !CATUtils::IsInteractiveUser() )
  {
    v7 = v27;
    goto LABEL_18;
  }
  v5 = *(_BYTE **)CATUtils::SessionKeyString(&v24);
  v6 = (volatile signed __int32 *)(v5 - 24);
  v7 = v27;
  v8 = (int *)(v27 - 12);
  if ( v5 - 24 != (_BYTE *)(v27 - 12) )
  {
    if ( v8[4] >= 0 && *(_QWORD *)v6 == *(_QWORD *)v8 )
    {
      v9 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
      ATL::CStringData::Release((ATL::CStringData *)v8);
      v7 = (unsigned __int16 *)(v9 + 6);
      v27 = v7;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v27, v5, *((_DWORD *)v5 - 4));
      v7 = v27;
    }
  }
  ATL::CStringData::Release((ATL::CStringData *)(v24 - 24));
  if ( (int)StringCchLengthW(SettingsCopier::_ATSessionConfigKeyString, 0x7FFFFFFFLL, &v22) < 0
    || (int)StringCchLengthW(v7, v10, &v23) < 0
    || (v11 = v22 + v23, v22 + v23 < v22) )
  {
    v14 = 0LL;
    goto LABEL_14;
  }
  if ( ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, v22 + v23) )
  {
    v13 = v11;
    v4 = Block;
    if ( StringCchPrintfW((unsigned __int16 *)Block, v13, (size_t *)SettingsCopier::_ATSessionConfigKeyString, v7) < 0 )
    {
      v14 = v4;
LABEL_14:
      free(v14);
      v12 = -2147467259;
      goto LABEL_35;
    }
    v2 = -2147483646LL;
    v3 = (const WCHAR *)v4;
LABEL_18:
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( !EventW )
    {
      LastError = GetLastError();
      v12 = LastError;
      if ( LastError <= 0 )
      {
LABEL_22:
        free(v4);
        goto LABEL_35;
      }
      v12 = (unsigned __int16)LastError;
LABEL_21:
      v12 |= 0x80070000;
      goto LABEL_22;
    }
    v12 = RegOpenKeyExW((HKEY)v2, v3, 8u, 0x20019u, &hKey);
    if ( v12 )
    {
      CloseHandle(EventW);
    }
    else
    {
      v12 = RegNotifyChangeKeyValue(hKey, 0, 5u, EventW, 1);
      if ( !v12 )
      {
        v12 = RegQueryValueExW(hKey, L"SymbolicLinkValue", 0LL, &Type, 0LL, &cbData);
        RegCloseKey(hKey);
        v17 = WaitForSingleObject(EventW, 0);
        CloseHandle(EventW);
        if ( !v17 )
        {
          free(v4);
          v12 = -2147023590;
          goto LABEL_35;
        }
        if ( v12 )
        {
          if ( v12 != 2 )
            goto LABEL_25;
        }
        else if ( Type == 6 )
        {
          free(v4);
          v12 = -2147023432;
          goto LABEL_35;
        }
        v18 = RegDeleteTreeW(*a1, 0LL);
        v14 = v4;
        if ( !v18 )
        {
          free(v4);
          v12 = 0;
          goto LABEL_35;
        }
        goto LABEL_14;
      }
      CloseHandle(EventW);
      RegCloseKey(hKey);
    }
LABEL_25:
    if ( v12 <= 0 )
      goto LABEL_22;
    v12 = (unsigned __int16)v12;
    goto LABEL_21;
  }
  free(Block);
  v12 = -2147024882;
LABEL_35:
  ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
  return (unsigned int)v12;
}
