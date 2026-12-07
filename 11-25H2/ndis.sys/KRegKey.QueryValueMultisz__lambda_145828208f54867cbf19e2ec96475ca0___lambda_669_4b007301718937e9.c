/*
 * XREFs of KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f___
 * Callers:
 *     ndisLoadNamedFilterAltitudes
 * Callees:
 *     ??$reset@PEAE@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAXPEAE@Z
 *     ??_V@YAXPEAX@Z
 *     ?append@?$KArray@PEAU_KStringAtom@Rtl@@$00@Rtl@@QEAA_NAEBQEAU_KStringAtom@2@@Z
 *     ?GetAtom@?$KStringAtomTableBase@$00@Rtl@@QEAAPEAU_KStringAtom@2@PEB_W@Z
 *     ?reserve@?$KArray@PEAU_KStringAtom@Rtl@@$00@Rtl@@QEAA_N_K@Z
 *     __security_check_cookie
 *     memset
 */

NTSTATUS __fastcall KRegKey::QueryValueMultisz__lambda_145828208f54867cbf19e2ec96475ca0___lambda_669a078cee999b45033530b9c5ed1c6f___(
        HANDLE *a1,
        UNICODE_STRING *a2)
{
  HANDLE v4; // rcx
  PVOID v5; // rbx
  _BYTE *v6; // rdi
  NTSTATUS result; // eax
  PVOID Pool2; // rax
  NTSTATUS v9; // edi
  void *v10; // rcx
  __int64 v11; // rax
  unsigned __int8 *v12; // rsi
  __int64 v13; // rdx
  _WORD *v14; // rcx
  _BYTE *v15; // r8
  unsigned __int8 *v16; // rdi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Atom; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+40h] [rbp-C0h] BYREF

  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v4 = *a1;
  v5 = 0LL;
  ResultLength = 0;
  Atom = 0LL;
  v6 = KeyValueInformation;
  result = ZwQueryValueKey(v4, a2, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength);
  if ( result == STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'zSlM');
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset<unsigned char *>(&Atom, Pool2);
    v5 = Atom;
    if ( !Atom )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v9 = ZwQueryValueKey(*a1, a2, KeyValuePartialInformation, Atom, ResultLength, &ResultLength);
    if ( v9 < 0 )
    {
      if ( v5 )
      {
        operator delete[](v5);
      }
      return v9;
    }
    v6 = v5;
    v10 = v5;
  }
  else
  {
    v10 = 0LL;
    if ( result < 0 )
    {
      return result;
    }
  }
  if ( *((_DWORD *)v6 + 1) != 7 )
  {
    if ( v10 )
    {
      operator delete[](v10);
    }
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  v11 = *((unsigned int *)v6 + 2);
  if ( (v11 & 1) != 0 )
  {
    if ( v10 )
    {
      operator delete[](v10);
    }
    return STATUS_INVALID_PARAMETER;
  }
  v12 = v6 + 12;
  v13 = 0LL;
  v14 = v6 + 12;
  v15 = &v6[v11 + 12];
LABEL_18:
  if ( v14 >= (_WORD *)v15 )
  {
    goto LABEL_35;
  }
  if ( *v14 )
  {
    while ( ++v14 < (_WORD *)v15 )
    {
      if ( !*v14 )
      {
        v13 = (unsigned int)(v13 + 1);
        ++v14;
        goto LABEL_18;
      }
    }
LABEL_35:
    if ( v5 )
    {
      operator delete[](v5);
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( !Rtl::KArray<Rtl::_KStringAtom *,1>::reserve((unsigned int *)qword_1401332A0 + 18, v13 + 4) )
  {
LABEL_29:
    if ( v5 )
    {
      operator delete[](v5);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  while ( *(_WORD *)v12 )
  {
    v16 = v12;
    do
    {
      v16 += 2;
    }
    while ( *(_WORD *)v16 );
    Atom = Rtl::KStringAtomTableBase<1>::GetAtom((__int64)qword_1401332A0, v12);
    if ( !Atom )
    {
      goto LABEL_29;
    }
    Rtl::KArray<Rtl::_KStringAtom *,1>::append((__int64)qword_1401332A0 + 72, &Atom);
    v12 = v16 + 2;
  }
  if ( v5 )
  {
    operator delete[](v5);
  }
  return 0;
}
