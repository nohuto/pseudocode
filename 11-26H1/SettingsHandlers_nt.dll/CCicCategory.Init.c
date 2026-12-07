/*
 * XREFs of ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z
 * Callers:
 *     ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z
 * Callees:
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z
 *     ?Append@CVoidStructArray@@QEAAPEAXH@Z
 *     ?Close@CInputDllRegKey@@QEAAJXZ
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 *     ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 */

void __fastcall CCicCategory::Init(CCicCategory *this, unsigned __int16 *a2, const struct _GUID *a3)
{
  LSTATUS i; // eax
  const unsigned __int16 *v6; // r8
  char IsTsf3OverrideEnabled; // di
  __int64 v8; // rax
  __int64 v9; // rax
  GUID v10; // xmm6
  _OWORD *v11; // rax
  GUID v12; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-A0h] BYREF
  size_t v16[64]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v17[256]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int16 v18[256]; // [rsp+488h] [rbp+380h] BYREF
  unsigned __int16 v19[256]; // [rsp+688h] [rbp+580h] BYREF
  unsigned __int16 v20[256]; // [rsp+888h] [rbp+780h] BYREF

  StringCchCopyW(v18, 0x100uLL, (size_t *)L"Software");
  StringCchCatW(v18, 256LL, L"\\Microsoft\\CTF\\TIP");
  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v14, HKEY_LOCAL_MACHINE, v18);
  v14[0] = &CInputDllEnumRegBase::`vftable';
  for ( i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v14, (unsigned __int16 *)v16, 0x100u);
        !i;
        i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v14, (unsigned __int16 *)v16, 0x100u) )
  {
    v12 = 0LL;
    StringToCLSID((const unsigned __int16 *)v16, &v12);
    IsTsf3OverrideEnabled = Tsf3OverrideUtil::IsTsf3OverrideEnabled((Tsf3OverrideUtil *)v16, 0LL, v6);
    StringCchCopyW(v19, 0x100uLL, v16);
    StringCchCatW(v19, 256LL, L"\\Category\\Category");
    CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v13, (HKEY)v14[1], v19);
    v13[0] = &CInputDllEnumRegBase::`vftable';
    while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v13, v17, 0x100u) )
    {
      v12 = 0LL;
      StringToCLSID(v17, &v12);
      v8 = *(_QWORD *)&v12.Data1 - *(_QWORD *)&a3->Data1;
      if ( *(_QWORD *)&v12.Data1 == *(_QWORD *)&a3->Data1 )
      {
        v8 = *(_QWORD *)v12.Data4 - *(_QWORD *)a3->Data4;
      }
      if ( !v8 )
      {
        CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v15, (HKEY)v13[1], v17);
        v15[0] = &CInputDllEnumRegBase::`vftable';
        while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v15, v20, 0x100u) )
        {
          v12 = 0LL;
          StringToCLSID(v20, &v12);
          if ( !IsTsf3OverrideEnabled )
          {
            goto LABEL_12;
          }
          v9 = *(_QWORD *)&v12.Data1 - *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1;
          if ( *(_QWORD *)&v12.Data1 == *(_QWORD *)&GUID_TFCAT_TIPCAP_DUALMODE.Data1 )
          {
            v9 = *(_QWORD *)v12.Data4 - *(_QWORD *)GUID_TFCAT_TIPCAP_DUALMODE.Data4;
          }
          if ( v9 )
          {
LABEL_12:
            v10 = v12;
          }
          else
          {
            v10 = GUID_TFCAT_TIPCAP_TSF3;
          }
          v11 = CVoidStructArray::Append(this);
          if ( v11 )
          {
            *v11 = v10;
          }
        }
        v15[0] = &CInputDllEnumRegBase::`vftable';
        CInputDllRegKey::Close((CInputDllRegKey *)v15);
      }
    }
    v13[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v13);
  }
  v14[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v14);
}
