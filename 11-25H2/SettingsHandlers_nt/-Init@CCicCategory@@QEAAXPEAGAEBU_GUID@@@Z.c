/*
 * XREFs of ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x1802BA260
 * Callers:
 *     ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z @ 0x1802BA03C (-EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800685EC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x1801DD660 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x1802AFFE4 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z @ 0x1802B1A78 (-StringToCLSID@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x1802B3D88 (--0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z.c)
 *     ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z @ 0x1802B6778 (-Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z.c)
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z @ 0x1802BA004 (-Append@CVoidStructArray@@QEAAPEAXH@Z.c)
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
  _QWORD v14[3]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  GUID v17; // [rsp+70h] [rbp-98h] BYREF
  size_t v18[64]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v19[256]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int16 v20[256]; // [rsp+488h] [rbp+380h] BYREF
  unsigned __int16 v21[256]; // [rsp+688h] [rbp+580h] BYREF
  unsigned __int16 v22[256]; // [rsp+888h] [rbp+780h] BYREF

  StringCchCopyW(v20, 0x100uLL, (size_t *)L"Software");
  StringCchCatW(v20, 256LL, L"\\Microsoft\\CTF\\TIP");
  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v15, HKEY_LOCAL_MACHINE, (const WCHAR *)v20);
  v15[0] = &CInputDllEnumRegBase::`vftable';
  for ( i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v15, (WCHAR *)v18, 0x100u);
        !i;
        i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v15, (WCHAR *)v18, 0x100u) )
  {
    v17 = 0LL;
    StringToCLSID((const unsigned __int16 *)v18, &v17);
    IsTsf3OverrideEnabled = Tsf3OverrideUtil::IsTsf3OverrideEnabled((Tsf3OverrideUtil *)v18, 0LL, v6);
    StringCchCopyW(v21, 0x100uLL, v18);
    StringCchCatW(v21, 256LL, L"\\Category\\Category");
    CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v14, (HKEY)v15[1], (const WCHAR *)v21);
    v14[0] = &CInputDllEnumRegBase::`vftable';
    while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v14, (WCHAR *)v19, 0x100u) )
    {
      v17 = 0LL;
      StringToCLSID(v19, &v17);
      v8 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&a3->Data1;
      if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&a3->Data1 )
        v8 = *(_QWORD *)v17.Data4 - *(_QWORD *)a3->Data4;
      if ( !v8 )
      {
        CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v16, (HKEY)v14[1], (const WCHAR *)v19);
        v16[0] = &CInputDllEnumRegBase::`vftable';
        while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v16, (WCHAR *)v22, 0x100u) )
        {
          v17 = 0LL;
          StringToCLSID(v22, &v17);
          if ( !IsTsf3OverrideEnabled )
            goto LABEL_12;
          v11 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1 )
            v11 = *(_QWORD *)v17.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_DUALMODE.Data4;
          if ( v11 )
LABEL_12:
            v12 = v17;
          else
            v12 = GUID_TFCAT_TIPCAP_TSF3;
          v13 = (_OWORD *)CVoidStructArray::Append(this, v9, v10);
          if ( v13 )
            *v13 = v12;
        }
        v16[0] = &CInputDllEnumRegBase::`vftable';
        CInputDllRegKey::Close((CInputDllRegKey *)v16);
      }
    }
    v14[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v14);
  }
  v15[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v15);
}
