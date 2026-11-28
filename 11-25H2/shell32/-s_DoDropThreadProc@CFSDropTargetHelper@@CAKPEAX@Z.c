/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180211060
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18013F1AC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z @ 0x1801D74DC (-Unmarshal@-$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180211140 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z @ 0x18021116C (-Unmarshal@-$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18046F98C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::s_DoDropThreadProc(char *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_FSDropTarget_DoDropThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( a1 )
  {
    if ( (int)CMarshalInterfaceOnce<IDataObject>::Unmarshal(a1 + 104, a1 + 64) >= 0 )
    {
      *((_QWORD *)a1 + 10) = 0LL;
      if ( *((_QWORD *)a1 + 15) )
      {
        if ( (int)CMarshaledInterface::_Unmarshal(
                    (CMarshaledInterface *)(a1 + 120),
                    &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                    (void **)a1 + 10,
                    1) >= 0
          && (!*((_QWORD *)a1 + 14)
           || (int)CMarshalInterfaceOnce<IFolderView2>::Unmarshal((CMarshaledInterface *)(a1 + 112), (void **)a1 + 9) >= 0) )
        {
          CFSDropTargetHelper::_Drop((CFSDropTargetHelper *)a1);
        }
      }
    }
    CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)a1, v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_FSDropTarget_DoDropThread_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0LL;
}
