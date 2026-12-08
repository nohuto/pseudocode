/*
 * XREFs of ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CFilterControl::OnItemChanged(__int64 a1, int a2, __int64 a3, int a4)
{
  struct IFilterCondition *lpVtbl; // rbx
  int v7; // ecx
  _BOOL8 v8; // rbp
  __int64 v9; // rcx
  IUnknown v11; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = 0LL;
  if ( !*(_DWORD *)(a1 + 140) && a4 && ((*(_BYTE *)(a3 + 36) ^ *(_BYTE *)(a3 + 32)) & 2) != 0 )
  {
    v7 = *(_DWORD *)(a3 + 32) & 2;
    v8 = v7 != 0;
    if ( *(_DWORD *)(a1 + 148) && a2 == 1 )
    {
      if ( v7 && *(_QWORD *)(a1 + 88) )
      {
        if ( IsEqualGUID((_QWORD *)(a1 + 72), &CLSID_DocPropCalendarControl) )
        {
          v9 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 140) = 1;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)v9 + 88LL))(
            v9,
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
          *(_DWORD *)(a1 + 140) = 0;
        }
        CFilterControl::_ResetPropCtrlValue((CFilterControl *)(a1 - 8));
      }
      CFilterControl::_OnCheckItem((CFilterControl *)(a1 - 8), *(unsigned int *)(a3 + 56), v8);
    }
    else if ( !a2 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v11.lpVtbl = 0LL;
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD, GUID *, IUnknown *))(**(_QWORD **)(a1 + 88) + 128LL))(
          *(_QWORD *)(a1 + 88),
          &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
          &v11);
        lpVtbl = (struct IFilterCondition *)v11.lpVtbl;
      }
      CFilterControl::OnPropCtrlInvoke((CFilterControl *)a1, lpVtbl);
      SafeRelease<IViewSettings>(&v11);
    }
  }
  return 0LL;
}
