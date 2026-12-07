/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionListItem::_GetMFURank(CExtensionListItem *this, double *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  char *StringRawBuffer; // rax
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rax
  HSTRING v10; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v12; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+44h] [rbp-2Ch]
  __int128 v15; // [rsp+54h] [rbp-1Ch]

  *a2 = 0.0;
  v3 = *((_QWORD *)this + 4);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, &string);
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)UAGetLoggerIDByContractID(StringRawBuffer, &v12) >= 0 )
    {
      v7 = *((_QWORD *)this + 4);
      v10 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &v10);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        LODWORD(v14) = 16;
        v13 = 36;
        v15 = 0LL;
        v8 = WindowsGetStringRawBuffer(v10, 0LL);
        if ( (int)UAQueryEntry(&v12, v8, (struct tagUEMINFO *)&v13) >= 0 )
        {
          *a2 = *((float *)&v14 + 1);
        }
      }
      Windows::Internal::String::~String(&v10);
    }
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v5;
}
