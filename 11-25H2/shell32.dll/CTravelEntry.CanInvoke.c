/*
 * XREFs of ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z
 * Callers:
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 *     ?CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z
 *     ?CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CTravelEntry::CanInvoke(CTravelEntry *this, struct IUnknown *a2, int a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v5; // ebx
  BOOL v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0LL;
  v6 = 0;
  if ( *((_DWORD *)this + 9) != 2 || a3 )
  {
    lpVtbl = a2->lpVtbl;
    v9 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
           &v9) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v9 + 32LL))(
             v9,
             *((unsigned int *)this + 18),
             *((_QWORD *)this + 5),
             &v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( v5 >= 0 )
      {
        v6 = 1;
      }
    }
  }
  v7 = v10;
  v10 = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
