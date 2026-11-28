/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x180244E44
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x180245768 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180015250 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     WPP_SF_d @ 0x18022AE8C (WPP_SF_d.c)
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z @ 0x18023C98C (-GetNext@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18023D88C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z @ 0x1802450C0 (-DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z.c)
 *     ?GetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBGKPEAGKPEAKAEAV?$CHeapPtr@EVCCRTAllocator@ATL@@@ATL@@3@Z @ 0x180245414 (-GetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBGKPEAGKPEAKAEAV-$CHeapPtr@EVCCRTAllocator@ATL@.c)
 *     IsBlockedCopyValue @ 0x180245814 (IsBlockedCopyValue.c)
 *     ?SetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBG1KPEBEK@Z @ 0x180245A58 (-SetRegKeyValue@SettingsCopier@@CAJPEAUHKEY__@@PEBG1KPEBEK@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x180245C64 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, struct ATL::CRegKey *a3)
{
  _QWORD *v7; // rcx
  LPCWSTR **Next; // rax
  LPCWSTR *v9; // rsi
  int v10; // edi
  int RegKeyValue; // eax
  int v12; // ebx
  void *v13; // rcx
  void *v14; // rbx
  int v15; // eax
  void *v16; // rcx
  _QWORD *v17; // rcx
  USHORT v18; // dx
  int v19; // r9d
  DWORD lpData; // [rsp+20h] [rbp-E0h]
  DWORD dwType[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *Block; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v24[3]; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v25[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ValueName[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (int)SettingsCopier::DeleteATSettings(a3) < 0 )
    return 2147500037LL;
  v7 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  v23 = v7;
  if ( !v7 )
    return 0LL;
  do
  {
    Next = (LPCWSTR **)ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
                         (__int64)v7,
                         &v23);
    v9 = *Next;
    if ( !*((_DWORD *)*Next + 17) )
      continue;
    memset(v25, 0, 24);
    memset(v24, 0, sizeof(v24));
    v10 = 0;
    while ( 1 )
    {
      dwType[1] = 0;
      dwType[0] = 0;
      Block = 0LL;
      RegKeyValue = SettingsCopier::GetRegKeyValue(
                      *a2,
                      *v9,
                      lpData,
                      (DWORD)&dwType[1],
                      (__int64)&Block,
                      (__int64)dwType);
      v12 = RegKeyValue;
      if ( RegKeyValue == 1 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
          goto LABEL_29;
        v18 = 10;
        v19 = 1;
        goto LABEL_28;
      }
      if ( RegKeyValue < 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_29;
        v18 = 11;
        v19 = RegKeyValue;
LABEL_28:
        WPP_SF_d(v17[2], v18, &WPP_52f2c25973ba3ab773056b23ddbc5b5b_Traceguids, v19);
LABEL_29:
        v16 = Block;
        goto LABEL_30;
      }
      if ( !CATUtils::IsInteractiveUser() && (unsigned __int8)IsBlockedCopyValue(ValueName) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_52f2c25973ba3ab773056b23ddbc5b5b_Traceguids, v12);
        v13 = Block;
        goto LABEL_16;
      }
      v14 = Block;
      v15 = SettingsCopier::SetRegKeyValue(*(HKEY *)a3, *v9, ValueName, dwType[1], (BYTE *)Block, dwType[0]);
      if ( v15 < 0 )
        break;
      v13 = v14;
LABEL_16:
      free(v13);
      if ( (unsigned int)++v10 > 0x64 )
        goto LABEL_31;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, &WPP_52f2c25973ba3ab773056b23ddbc5b5b_Traceguids, v15);
    v16 = v14;
LABEL_30:
    free(v16);
LABEL_31:
    ATL::CRegKey::Close(v24);
    ATL::CRegKey::Close(v25);
  }
  while ( v23 );
  return 0LL;
}
