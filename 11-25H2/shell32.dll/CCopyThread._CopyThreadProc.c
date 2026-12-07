/*
 * XREFs of ?_CopyThreadProc@CCopyThread@@AEAAJXZ
 * Callers:
 *     ?s_CopyThreadProc@CCopyThread@@CAKPEAX@Z
 * Callees:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCopyThread::_CopyThreadProc(Microsoft::WRL::Details **this, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v5; // edi
  unsigned int v6; // eax
  int (__fastcall ***v7)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *); // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_CopyFGD_CopyThread_Start, a3, 1u, &v11);
  }
  v4 = this + 4;
  v5 = CMarshalInterfaceOnce<IDataObject>::Unmarshal(this + 5, (void **)this + 4);
  if ( !v5 )
  {
    v6 = CCopyThread::DoCopy((CCopyThread *)this);
    v7 = (int (__fastcall ***)(_QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))*v4;
    v11.Ptr = 0LL;
    v5 = v6;
    if ( (**v7)(v7, &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4, &v11) >= 0 )
    {
      (*(void (__fastcall **)(ULONGLONG, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11.Ptr + 56LL))(
        v11.Ptr,
        v5,
        0LL,
        *((unsigned int *)this + 12));
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v11.Ptr + 16LL))(v11.Ptr);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
    *v4 = 0LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &ShellTask_CopyFGD_CopyThread_Stop, v9, 1u, &v11);
  }
  return v5;
}
