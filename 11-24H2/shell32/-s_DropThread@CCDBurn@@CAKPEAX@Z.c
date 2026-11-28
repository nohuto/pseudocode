/*
 * XREFs of ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x18025E780
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z @ 0x18021282C (-Unmarshal@-$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180255DE0 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180257C44 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::s_DropThread(char *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct IDataObject *v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_CDBurn_DropThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v7 = 0LL;
  if ( (int)CMarshalInterfaceOnce<IDataObject>::Unmarshal((CMarshaledInterface *)(a1 + 8), (void **)&v7) >= 0 )
  {
    CCDBurn::_DoDrop(*(CCDBurn **)a1, v7, *((_DWORD *)a1 + 4));
    ((void (__fastcall *)(struct IDataObject *))v7->lpVtbl->Release)(v7);
  }
  CCDBurn::_FreeDropParams((struct CDDROPPARAMS *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_CDBurn_DropThread_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
