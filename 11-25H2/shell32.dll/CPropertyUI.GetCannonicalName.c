/*
 * XREFs of ?GetCannonicalName@CPropertyUI@@UEAAJAEBU_GUID@@KPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyUI::GetCannonicalName(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  GUID v5; // xmm0
  int v9; // ebx
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  void *ppv; // [rsp+28h] [rbp-58h] BYREF
  PROPERTYKEY propkey; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v14[20]; // [rsp+48h] [rbp-38h] BYREF

  propkey.pid = a3;
  *a4 = 0;
  v5 = *a2;
  ppv = 0LL;
  propkey.fmtid = v5;
  if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
  {
    v9 = SHStringFromGUIDW((__int64)a2, (__int64)a4, a5);
    if ( v9 >= 0 )
    {
      v9 = StringCchPrintfW(v14, 20LL, L"%lu", a3);
      if ( v9 >= 0 )
      {
        return (unsigned int)StringCchCatW(a4, a5, (char *)v14);
      }
    }
  }
  else
  {
    pv = 0LL;
    v9 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
    if ( v9 >= 0 )
    {
      v9 = StringCchCopyW((char *)a4, a5, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
