/*
 * XREFs of ?s_DropThread@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCDBurn::s_DropThread(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct IDataObject *v7; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_CDBurn_DropThread_Start, a3, 1u, &v8);
  }
  v7 = 0LL;
  if ( (int)CMarshalInterfaceOnce<IDataObject>::Unmarshal(
              (Microsoft::WRL::Details **)(lpThreadParameter + 8),
              (void **)&v7) >= 0 )
  {
    CCDBurn::_DoDrop(*(CCDBurn **)lpThreadParameter, v7, *(_DWORD *)(lpThreadParameter + 16));
    ((void (__fastcall *)(struct IDataObject *))v7->lpVtbl->Release)(v7);
  }
  CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_CDBurn_DropThread_Stop, v5, 1u, &v8);
  }
  return 0LL;
}
