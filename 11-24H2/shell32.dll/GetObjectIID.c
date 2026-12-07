/*
 * XREFs of ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetObjectIID(struct IRunningObjectTable *a1, struct IMoniker *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IRunningObjectTable *, struct IMoniker *, __int64 *))a1->lpVtbl->GetObjectA)(
         a1,
         a2,
         &v7);
  if ( !v5 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(v7, &GUID_ddefe873_6997_4e68_be26_39b633adbe12, a4);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
