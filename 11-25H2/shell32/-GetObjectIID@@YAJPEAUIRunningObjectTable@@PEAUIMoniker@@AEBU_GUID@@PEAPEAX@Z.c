/*
 * XREFs of ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CFAB8
 * Callers:
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x180195854 (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x1803057B0 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(v7, &GUID_ddefe873_6997_4e68_be26_39b633adbe12, a4);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v5;
}
