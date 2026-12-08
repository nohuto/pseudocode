/*
 * XREFs of ?IsAvoidAsDefault@@YAHPEAUIMMDevice@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callers:
 *     ?GetDefaultEndpoint@CDefaultDeviceManager@@QEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@PEAPEAUIMMDevice@@@Z
 *     ?SetDefaultEndpoint@CDefaultDeviceManager@@QEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsAvoidAsDefault(struct IUnknown *a1, int a2, int a3)
{
  int v4; // esi
  unsigned int v5; // ebx
  int v6; // ebp
  int v7; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v10 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v5 = 1;
  if ( a1 )
  {
    v6 = 0;
    if ( a3 != 1 )
    {
      v6 = a3;
    }
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64 *))a1->lpVtbl[1].AddRef)(a1, 0LL, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
             v10,
             &PKEY_AudioEndpoint_AvoidSelection,
             &pvar);
      if ( v7 >= 0
        && pvar.vt == 19
        && (!v6 && (pvar.cVal & 1) != 0 || v6 == 2 && (pvar.cVal & 4) != 0)
        && ((pvar.iVal & 0x100) != 0 && !a2 || (pvar.iVal & 0x200) != 0 && a2 == 1) )
      {
        v4 = 1;
      }
    }
  }
  else
  {
    v7 = -2147024809;
  }
  PropVariantClear(&pvar);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v7 < 0 || !v4 )
  {
    return 0;
  }
  return v5;
}
