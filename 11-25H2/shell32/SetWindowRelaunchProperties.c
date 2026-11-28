/*
 * XREFs of SetWindowRelaunchProperties @ 0x180142510
 * Callers:
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B7FE4 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_e8c8c9290f5ab08d9b7ac59885f32756_::_lambda_invoker_cdecl_ @ 0x1804CFE40 (_lambda_e8c8c9290f5ab08d9b7ac59885f32756_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     SHGetPropertyStoreForWindow @ 0x18006CCA0 (SHGetPropertyStoreForWindow.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18007627C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1801426A0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetWindowRelaunchProperties(
        HWND a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned int v6; // ebx
  HRESULT inited; // edi
  unsigned int v8; // r15d
  PROPERTYKEY **v9; // r14
  __int64 v10; // rsi
  const unsigned __int16 *v11; // rcx
  PROPERTYKEY *v12; // rcx
  PROPERTYKEY *v13; // rdx
  __int64 (__fastcall *v14)(CWindowPropStore *__hidden, GUID *, PROPVARIANT *); // rax
  HRESULT v15; // eax
  void *ppv; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *Src[5]; // [rsp+40h] [rbp-38h]

  v6 = 0;
  Src[1] = a3;
  Src[4] = a2;
  Src[0] = 0LL;
  Src[3] = a5;
  ppv = 0LL;
  Src[2] = a4;
  inited = SHGetPropertyStoreForWindow(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited < 0 )
    return (unsigned int)inited;
  v8 = 0;
  v9 = off_18075BE50;
  v10 = 0LL;
  while ( v8 < 5 )
  {
    v11 = Src[v10];
    memset(&pvar, 0, sizeof(pvar));
    if ( v11 )
    {
      inited = InitPropVariantFromString(v11, &pvar);
    }
    else
    {
      v12 = off_18075BE50[v10];
      if ( v12->pid == 9 && IsEqualGUID(&v12->fmtid, &PKEY_AppUserModel_PreventPinning.fmtid) && a6 )
      {
        pvar.vt = 11;
        pvar.iVal = -1;
LABEL_7:
        v13 = off_18075BE50[v10];
        v14 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, GUID *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL);
        if ( v14 == CWindowPropStore::SetValue )
          v15 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, &v13->fmtid, &pvar);
        else
          v15 = v14((CWindowPropStore *)ppv, &v13->fmtid, &pvar);
        inited = v15;
        PropVariantClear(&pvar);
        goto LABEL_10;
      }
    }
    if ( inited >= 0 )
      goto LABEL_7;
LABEL_10:
    ++v8;
    ++v10;
    if ( inited < 0 )
      break;
  }
  if ( inited < 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    do
    {
      (*(void (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
      ++v6;
      ++v9;
    }
    while ( v6 < 5 );
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)inited;
}
