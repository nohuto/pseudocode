/*
 * XREFs of PlaceTasksUnderHeader @ 0x1802B2470
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18013C8C4 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18015C5BC (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PlaceTasksUnderHeader(struct tagWVTASKITEM *a1, struct IEnumUICommand *a2, int a3, void **ppv)
{
  int IUICommand; // ebx
  struct IUnknown *v7; // [rsp+40h] [rbp-18h] BYREF

  *ppv = 0LL;
  v7 = 0LL;
  IUICommand = Create_IUICommandEx(0LL, a1, a2, a3, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, (void **)&v7);
  if ( IUICommand >= 0 )
  {
    IUICommand = Create_IEnumUICommandWithArray(0LL, 0LL, 0, &v7, 1u, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)IUICommand;
}
