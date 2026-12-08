/*
 * XREFs of CanEnumerateItem
 * Callers:
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z
 *     IsValidSaveLocationUsingFlags
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CanEnumerateItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v4) >= 0 )
  {
    v5 = 0LL;
    if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 32LL))(
            v4,
            0LL,
            224LL,
            &v5) )
    {
      v2 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
