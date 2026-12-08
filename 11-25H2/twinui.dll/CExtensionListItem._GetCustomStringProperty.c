/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1OutRef@RoVariant@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 **); // rbx
  int v7; // ebx
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  HSTRING v10; // rcx
  int v11; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 *v17; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+40h] [rbp-30h]
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v17 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v5 + 128LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v7 = v6(v5, &v17);
  if ( v7 >= 0 )
  {
    v20 = 0LL;
    v8 = -1LL;
    v21 = 0;
    do
    {
      ++v8;
    }
    while ( a2[v8] );
    if ( v8 > 0xFFFFFFFF )
    {
      LODWORD(v8) = -1;
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    WindowsCreateStringReference(a2, v8, &hstringHeader, &string);
    v9 = *v17;
    v18 = (HSTRING)&v20;
    v19 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, __int64 *))(v9 + 48))(v17, string, &v19);
    RoVariant::OutRef::~OutRef((RoVariant::OutRef *)&v18);
    if ( v7 >= 0 )
    {
      v7 = v21;
      v10 = 0LL;
      v18 = 0LL;
      if ( v21 == 7 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 152LL))(v20, &v18);
        v10 = v18;
        v7 = v11;
        if ( v11 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL);
          v16 = _AllocString<CTCoAllocPolicy>(v15, v14, StringRawBuffer, (HSTRING_HEADER *)a3);
          v10 = v18;
          v7 = v16;
        }
      }
      else if ( v21 >= 0 )
      {
        v7 = -2147316576;
      }
      if ( v10 )
      {
        WindowsDeleteString(v10);
      }
    }
    RoVariant::~RoVariant((RoVariant *)&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v7;
}
