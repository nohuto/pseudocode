/*
 * XREFs of ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x180437EEC
 * Callers:
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x180438E24 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_AreFilterWorkerItemsEqual(
        CFilterControl *this,
        struct IFilterWorkerItem *a2,
        struct IFilterWorkerItem *a3)
{
  __int64 v3; // rax
  unsigned int v5; // edi
  __int64 v6; // rax
  int v7; // ebx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF

  v3 = *(_QWORD *)a2;
  v5 = 0;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v3 + 72))(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v12) >= 0 )
  {
    v6 = *(_QWORD *)a3;
    v11 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v6 + 72))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v11) >= 0 )
    {
      pszStr1 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v12 + 64LL))(v12, 0LL, &pszStr1) >= 0 )
      {
        pszStr2 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &pszStr2) >= 0 )
        {
          v7 = StrCmpICW(pszStr1, pszStr2);
          CoTaskMemFree((LPVOID)pszStr2);
          LOBYTE(v5) = v7 == 0;
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v5;
}
