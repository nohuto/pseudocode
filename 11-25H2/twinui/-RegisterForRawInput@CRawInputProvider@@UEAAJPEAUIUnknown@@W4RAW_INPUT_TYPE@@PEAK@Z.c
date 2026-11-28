/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x18009EA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x18009EBB0 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EDA0 (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EDE8 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18009EEEC (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRawInputProvider::RegisterForRawInput(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // r12d
  int v9; // esi
  __int64 v10; // rdx
  int updated; // r15d
  CRawInputProvider *v12; // rbx
  _DWORD v14[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  DWORD TickCount; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  int v18; // [rsp+A0h] [rbp+50h] BYREF

  v8 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  if ( (a3 & 2) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  if ( (a3 & 4) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  if ( (a3 & 8) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  *a4 = 0;
  v9 = *(_DWORD *)(a1 + 48);
  v18 = v9;
  *(_DWORD *)(a1 + 48) = v9 + 1;
  v15 = 0LL;
  v14[0] = v9;
  if ( a2 )
  {
    v17 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    v17 = 0LL;
    v15 = a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
  }
  v14[1] = a3;
  TickCount = GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 56,
              v10,
              &v18,
              v14);
  if ( updated >= 0 )
  {
    v12 = (CRawInputProvider *)(a1 - 88);
    if ( v8 )
      CRawInputProvider::_RegisterMouseRawInput(v12, 1);
    if ( (a3 & 2) != 0 )
      CRawInputProvider::_RegisterKeyboardRawInput(v12, 1);
    if ( (a3 & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput(v12, 1);
    *a4 = v9;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  return (unsigned int)updated;
}
