/*
 * XREFs of ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindIDListbyFilterFlags
 */

__int64 __fastcall GetCurrentWordWheelText(struct IUnknown *a1, const struct _GUID *a2)
{
  __int64 v3; // rdx
  int CurrentItem; // ebx
  IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  punk = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(a1, a2, (void **)&punk);
  if ( CurrentItem >= 0 )
  {
    v6 = 0LL;
    CurrentItem = FindIDListbyFilterFlags(punk, v3, 0LL, &v6);
    if ( CurrentItem >= 0 )
    {
      CurrentItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const struct _GUID *))v6->lpVtbl[2].Release)(
                      v6,
                      0LL,
                      a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)CurrentItem;
}
