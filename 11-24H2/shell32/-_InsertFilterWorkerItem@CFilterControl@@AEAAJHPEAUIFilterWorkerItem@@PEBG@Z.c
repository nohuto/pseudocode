/*
 * XREFs of ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x180438A58
 * Callers:
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x1804389C4 (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x180438E24 (-_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_InsertFilterWorkerItem(
        CFilterControl *this,
        int a2,
        struct IFilterWorkerItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  LPVOID v10; // r14
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  _DWORD v17[6]; // [rsp+40h] [rbp-39h] BYREF
  LPVOID v18; // [rsp+58h] [rbp-21h]
  int StockImageIndex; // [rsp+64h] [rbp-15h]
  __int64 v20; // [rsp+68h] [rbp-11h]
  int v21; // [rsp+A0h] [rbp+27h] BYREF
  int v22; // [rsp+A4h] [rbp+2Bh] BYREF

  v4 = *(_QWORD *)a3;
  v21 = 0;
  v6 = a2;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *, struct IFilterWorkerItem *, const unsigned __int16 *))(v4 + 32))(
    a3,
    &v21,
    a3,
    a4);
  v8 = *(_QWORD *)a3;
  v22 = 0;
  (*(void (__fastcall **)(struct IFilterWorkerItem *, int *))(v8 + 48))(a3, &v22);
  if ( v21 || (v22 & 2) != 0 )
  {
    v9 = *(_QWORD *)a3;
    pv = 0LL;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterWorkerItem *, GUID *, __int64 *))(v9 + 72))(
           a3,
           &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
           &v15) >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL))(v15, 0LL, &pv) >= 0 )
        v10 = pv;
      (*(void (**)(void))(*(_QWORD *)v15 + 16LL))();
      if ( v10 )
      {
        memset_0(v17, 0, 0x58uLL);
        v11 = (*((_BYTE *)this + 40) & 0x20) == 0;
        v17[0] = 15;
        v17[1] = v6;
        if ( v11 )
          StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
        else
          StockImageIndex = -1;
        v12 = *(_QWORD *)a3;
        LODWORD(v15) = 0;
        v18 = v10;
        v17[4] = 2;
        (*(void (__fastcall **)(struct IFilterWorkerItem *, __int64 *))(v12 + 40))(a3, &v15);
        v13 = *((_QWORD *)this + 8);
        v17[3] = v15 & 2;
        v20 = v6;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v13 + 32LL))(v13, 1LL, 0LL, v17);
        CoTaskMemFree(pv);
      }
    }
  }
  return 0LL;
}
