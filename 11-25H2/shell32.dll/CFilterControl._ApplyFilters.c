/*
 * XREFs of ?_ApplyFilters@CFilterControl@@AEAAJXZ
 * Callers:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterControl::_ApplyFilters(CFilterControl *this)
{
  struct IUnknownVtbl *lpVtbl; // rbx
  int v3; // esi
  IUnknown v5; // [rsp+30h] [rbp-28h] BYREF
  IUnknown v6; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = 0LL;
  v3 = 0;
  if ( !*((_DWORD *)this + 38) )
  {
    v6.lpVtbl = 0LL;
    CFilterControl::_GetFilterForCheckedItems(this, (struct IFilterCondition **)&v6);
    v5.lpVtbl = 0LL;
    if ( v6.lpVtbl )
    {
      v3 = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, IUnknown *))v6.lpVtbl->QueryInterface)(
             v6.lpVtbl,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v5);
      if ( v3 < 0 )
      {
LABEL_6:
        SafeRelease<IViewSettings>(&v5);
        SafeRelease<IViewSettings>(&v6);
        return (unsigned int)v3;
      }
      lpVtbl = v5.lpVtbl;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, struct IUnknownVtbl *))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           *((unsigned int *)this + 11),
           (char *)this + 112,
           lpVtbl);
    goto LABEL_6;
  }
  return (unsigned int)v3;
}
