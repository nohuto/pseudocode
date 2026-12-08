/*
 * XREFs of KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___
 * Callers:
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??$reset@PEAE@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAXPEAE@Z
 *     ??_V@YAXPEAX@Z
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEB_W@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     __security_check_cookie
 *     memset
 */

NTSTATUS __fastcall KRegKey::QueryValueBlob__lambda_f1f475d4aaff1d18d6eae9fe5eca1b95___(
        HANDLE *a1,
        UNICODE_STRING *a2,
        void **a3)
{
  HANDLE v6; // rcx
  PVOID v7; // rbx
  _BYTE *v8; // rsi
  NTSTATUS result; // eax
  PVOID Pool2; // rax
  int v11; // esi
  void *v12; // rcx
  int v13; // ecx
  struct Rtl::KString *v14; // rax
  NTSTATUS v15; // edi
  ULONG ResultLength; // [rsp+30h] [rbp-138h] BYREF
  PVOID v17; // [rsp+38h] [rbp-130h] BYREF
  _BYTE KeyValueInformation[256]; // [rsp+40h] [rbp-128h] BYREF

  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v6 = *a1;
  v7 = 0LL;
  ResultLength = 0;
  v17 = 0LL;
  v8 = KeyValueInformation;
  result = ZwQueryValueKey(v6, a2, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength);
  if ( result == STATUS_BUFFER_OVERFLOW )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'niBR');
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset<unsigned char *>(&v17, Pool2);
    v7 = v17;
    if ( !v17 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v11 = ZwQueryValueKey(*a1, a2, KeyValuePartialInformation, v17, ResultLength, &ResultLength);
    if ( v11 < 0 )
    {
      if ( v7 )
      {
        operator delete[](v7);
      }
      return v11;
    }
    v8 = v7;
    v12 = v7;
  }
  else
  {
    v12 = 0LL;
    if ( result < 0 )
    {
      return result;
    }
  }
  if ( *((_DWORD *)v8 + 1) == -65518 )
  {
    v13 = *((_DWORD *)v8 + 2);
    if ( !v13 || (v13 & 1) != 0 || v8[v13 - 1 + 12] || v8[v13 - 2 + 12] )
    {
      v15 = STATUS_DATA_ERROR;
    }
    else
    {
      v14 = Rtl::KString::Initialize((wchar_t *)v8 + 6);
      if ( v14 )
      {
        wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(a3, v14);
        v15 = 0;
      }
      else
      {
        v15 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    if ( v7 )
    {
      operator delete[](v7);
    }
    return v15;
  }
  else
  {
    if ( v12 )
    {
      operator delete[](v12);
    }
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
}
