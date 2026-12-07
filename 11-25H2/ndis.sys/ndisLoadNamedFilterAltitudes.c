/*
 * XREFs of ndisLoadNamedFilterAltitudes
 * Callers:
 *     ndisEnsureBindingInfoLoaded
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?append@?$KArray@PEAU_KStringAtom@Rtl@@$00@Rtl@@QEAA_NAEBQEAU_KStringAtom@2@@Z
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f___
 */

__int64 ndisLoadNamedFilterAltitudes()
{
  unsigned __int32 v0; // eax
  unsigned __int32 v1; // ebx
  __int64 v2; // rcx
  const wchar_t *v3; // rax
  unsigned __int8 **i; // rbx
  KRegKey v6; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v7; // [rsp+38h] [rbp-C8h] BYREF
  char *Atom; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t Dst[256]; // [rsp+50h] [rbp-B0h] BYREF

  v6.m_ptr = 0LL;
  wcscpy_s(Dst, 0x100uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Parameters");
  v0 = KRegKey::Open(&v6, 1u, Dst, 0LL);
  v1 = v0;
  if ( v0 == -1073741772 )
  {
LABEL_14:
    v1 = 0;
    goto LABEL_15;
  }
  if ( !v0 )
  {
    v7 = 0LL;
    v2 = 0x7FFFLL;
    v3 = L"NamedAltitudes";
    do
    {
      if ( !*v3 )
      {
        break;
      }
      ++v3;
      --v2;
    }
    while ( v2 );
    v1 = v2 == 0 ? 0xC000000D : 0;
    if ( v2 )
    {
      v7.Buffer = L"NamedAltitudes";
      v7.Length = 2 * (0x7FFF - v2);
      v7.MaximumLength = v7.Length + 2;
      v1 = KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f___(
             &v6.m_ptr,
             &v7);
      if ( !v1 )
      {
        for ( i = (unsigned __int8 **)&off_1400FBCC0; i != (unsigned __int8 **)&DriverServiceName; ++i )
        {
          Atom = Rtl::KStringAtomTableBase<1>::GetAtom((__int64)qword_1401332A0, *i);
          if ( !Atom || !Rtl::KArray<Rtl::_KStringAtom *,1>::append((__int64)qword_1401332A0 + 72, &Atom) )
          {
            v1 = -1073741670;
            goto LABEL_15;
          }
        }
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v6.m_ptr);
  return v1;
}
