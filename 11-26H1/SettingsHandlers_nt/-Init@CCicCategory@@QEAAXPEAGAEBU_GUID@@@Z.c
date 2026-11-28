/*
 * XREFs of ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x180264BD8
 * Callers:
 *     ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z @ 0x1802649BC (-EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001AFAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18018337C (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z @ 0x18025C4A8 (-StringToCLSID@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x18025E690 (--0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z.c)
 *     ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z @ 0x1802610DC (-Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z.c)
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z @ 0x180264984 (-Append@CVoidStructArray@@QEAAPEAXH@Z.c)
 */

void __fastcall CCicCategory::Init(CCicCategory *this, unsigned __int16 *a2, const struct _GUID *a3)
{
  LSTATUS i; // eax
  const unsigned __int16 *v6; // r8
  char IsTsf3OverrideEnabled; // di
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  __int64 v11; // rax
  GUID v12; // xmm6
  _OWORD *v13; // rax
  GUID v14; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  size_t v18[64]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v19[256]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int16 v20[256]; // [rsp+488h] [rbp+380h] BYREF
  unsigned __int16 v21[256]; // [rsp+688h] [rbp+580h] BYREF
  unsigned __int16 v22[256]; // [rsp+888h] [rbp+780h] BYREF

  StringCchCopyW(v20, 0x100uLL, (size_t *)L"Software");
  StringCchCatW(v20, 256LL, L"\\Microsoft\\CTF\\TIP");
  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v16, HKEY_LOCAL_MACHINE, (const WCHAR *)v20);
  v16[0] = &CInputDllEnumRegBase::`vftable';
  for ( i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v16, (WCHAR *)v18, 0x100u);
        !i;
        i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v16, (WCHAR *)v18, 0x100u) )
  {
    v14 = 0LL;
    StringToCLSID((const unsigned __int16 *)v18, &v14);
    IsTsf3OverrideEnabled = Tsf3OverrideUtil::IsTsf3OverrideEnabled((Tsf3OverrideUtil *)v18, 0LL, v6);
    StringCchCopyW(v21, 0x100uLL, v18);
    StringCchCatW(v21, 256LL, L"\\Category\\Category");
    CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v15, (HKEY)v16[1], (const WCHAR *)v21);
    v15[0] = &CInputDllEnumRegBase::`vftable';
    while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v15, (WCHAR *)v19, 0x100u) )
    {
      v14 = 0LL;
      StringToCLSID(v19, &v14);
      v8 = *(_QWORD *)&v14.Data1 - *(_QWORD *)&a3->Data1;
      if ( *(_QWORD *)&v14.Data1 == *(_QWORD *)&a3->Data1 )
        v8 = *(_QWORD *)v14.Data4 - *(_QWORD *)a3->Data4;
      if ( !v8 )
      {
        CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v17, (HKEY)v15[1], (const WCHAR *)v19);
        v17[0] = &CInputDllEnumRegBase::`vftable';
        while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v17, (WCHAR *)v22, 0x100u) )
        {
          v14 = 0LL;
          StringToCLSID(v22, &v14);
          if ( !IsTsf3OverrideEnabled )
            goto LABEL_12;
          v11 = *(_QWORD *)&v14.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1;
          if ( *(_QWORD *)&v14.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1 )
            v11 = *(_QWORD *)v14.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_DUALMODE.Data4;
          if ( v11 )
LABEL_12:
            v12 = v14;
          else
            v12 = GUID_TFCAT_TIPCAP_TSF3;
          v13 = (_OWORD *)CVoidStructArray::Append(this, v9, v10);
          if ( v13 )
            *v13 = v12;
        }
        v17[0] = &CInputDllEnumRegBase::`vftable';
        CInputDllRegKey::Close((CInputDllRegKey *)v17);
      }
    }
    v15[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v15);
  }
  v16[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v16);
}
