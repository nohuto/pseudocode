/*
 * XREFs of ?s_CreateInstance_Clone@CAppLayoutItem@@SAJW4APP_LAYOUT_ITEM_TYPE@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@PEAUtagRECT@@4AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Clone@CAppLayoutItem@@UEAAJPEAPEAUIAppLayoutItem@@@Z
 * Callees:
 *     ??0CAppLayoutItem@@QEAA@W4APP_LAYOUT_ITEM_TYPE@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@PEAUtagRECT@@4@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCAppLayoutItem@@@WRL@Microsoft@@QEAAXPEAVCAppLayoutItem@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayoutItem::s_CreateInstance_Clone(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // rdi
  __int64 v11; // rbx
  void *v14; // rax
  unsigned int v15; // edi
  __int64 v17; // rax

  v8 = a8;
  v11 = 0LL;
  a8 = 0LL;
  *v8 = 0LL;
  v14 = operator new(128LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    v17 = CAppLayoutItem::CAppLayoutItem((__int64)v14, a1, a2, a3, a4, a5, a6);
    Microsoft::WRL::ComPtr<CAppLayoutItem>::Attach((__int64 *)&a8, v17);
    v11 = (__int64)a8;
  }
  if ( v11 )
  {
    v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v11)(
            v11,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            v8);
  }
  else
  {
    v15 = -2147024882;
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v15;
}
