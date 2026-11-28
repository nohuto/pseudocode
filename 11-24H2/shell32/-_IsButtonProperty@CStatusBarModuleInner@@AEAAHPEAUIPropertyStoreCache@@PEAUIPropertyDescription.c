/*
 * XREFs of ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18001588C
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180014D88 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x180374B88 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStatusBarModuleInner::_IsButtonProperty(
        CStatusBarModuleInner *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescription *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-19h] BYREF
  __int128 v11; // [rsp+38h] [rbp-11h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp+7h] BYREF
  __int128 v14; // [rsp+68h] [rbp+1Fh] BYREF
  int v15; // [rsp+78h] [rbp+2Fh]

  v5 = 0;
  v6 = 0;
  v10 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &v10) >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, 0LL, &v11) >= 0 )
    {
      v7 = v11 - *(_QWORD *)&GUID_NULL.Data1;
      if ( (_QWORD)v11 == *(_QWORD *)&GUID_NULL.Data1 )
        v7 = *((_QWORD *)&v11 + 1) - *(_QWORD *)GUID_NULL.Data4;
      if ( v7 )
      {
        v8 = v11 - *(_QWORD *)&CLSID_DocPropStaticControl.Data1;
        if ( (_QWORD)v11 == *(_QWORD *)&CLSID_DocPropStaticControl.Data1 )
          v8 = *((_QWORD *)&v11 + 1) - *(_QWORD *)CLSID_DocPropStaticControl.Data4;
        if ( v8 )
          v6 = 1;
      }
    }
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( !v6 )
  {
    *(_QWORD *)&v11 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int128 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
           &v11) >= 0 )
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, GUID *, __int64 *))(*(_QWORD *)v11 + 192LL))(
             v11,
             L"System.RelatedProperty.Verb",
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v12) >= 0 )
      {
        v14 = 0LL;
        v15 = 0;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 24LL))(v12, &v14) >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          LODWORD(v10) = 0;
          if ( ((int (__fastcall *)(struct IPropertyStoreCache *, __int128 *, PROPVARIANT *, __int64 *))a2->lpVtbl->GetValueAndState)(
                 a2,
                 &v14,
                 &pvar,
                 &v10) >= 0 )
            v5 = IsPropVariantString(&pvar);
          PropVariantClear(&pvar);
        }
      }
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( (_QWORD)v11 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v5;
}
