/*
 * XREFs of ?OnDisconnectedFromStream@CProcessSubmixProxy@@IEAAXPEAUIAudioStreamInfo@@@Z
 * Callers:
 *     ?DisconnectFromStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??$AsWeak@VCProcessSubmixProxy@@@WRL@Microsoft@@YAJPEAVCProcessSubmixProxy@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?RemoveStream@CProcessSubmixProxy@@IEAAJPEAUIAudioStreamInfo@@@Z
 *     ?UpdateActiveStreamCount@CProcessSubmixProxy@@IEAAXH@Z
 *     ?UpdateCountOfFormatSensitiveClients@CProcessSubmixProxy@@IEAAXH@Z
 *     ?UpdateCountOfLazyRequestClients@CProcessSubmixProxy@@IEAAXH@Z
 *     ?UpdateCountOfPeriodicitySensitiveClients@CProcessSubmixProxy@@IEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_3dd2d7830cd09cc431be7fc98dcac29c__void_::_Func_impl_no_alloc__lambda_3dd2d7830cd09cc431be7fc98dcac29c__void___lambda_3dd2d7830cd09cc431be7fc98dcac29c__0_
 */

// Hidden C++ exception states: #wind=3
void __fastcall CProcessSubmixProxy::OnDisconnectedFromStream(CProcessSubmixProxy *this, struct IAudioStreamInfo *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  struct CSerialWorkQueue *SerialWorkQueue; // rbx
  int v7; // eax
  __int64 v8[7]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v9; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 *v11; // [rsp+78h] [rbp+18h] BYREF
  __int64 **v12; // [rsp+80h] [rbp+20h] BYREF

  v4 = (__int64)a2 + 224;
  if ( !a2 )
  {
    v4 = 232LL;
  }
  if ( *(_BYTE *)v4 )
  {
    CProcessSubmixProxy::UpdateActiveStreamCount(this, -1);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 136LL))(a2) )
  {
    CProcessSubmixProxy::UpdateCountOfPeriodicitySensitiveClients((__int64)this, -1);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 144LL))(a2) )
  {
    CProcessSubmixProxy::UpdateCountOfFormatSensitiveClients((__int64)this, -1);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 152LL))(a2) )
  {
    CProcessSubmixProxy::UpdateCountOfLazyRequestClients((__int64)this, -1);
  }
  if ( (*(unsigned int (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 56LL))(a2) != 2
    && (*(unsigned int (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 56LL))(a2) != 3 )
  {
    --*((_DWORD *)this + 30);
  }
  CProcessSubmixProxy::RemoveStream(this, a2);
  if ( !(*(unsigned int (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 56LL))(a2) )
  {
    v11 = 0LL;
    v12 = &v11;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v12);
    if ( (int)Microsoft::WRL::AsWeak<CProcessSubmixProxy>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v5) >= 0 )
    {
      SerialWorkQueue = GetSerialWorkQueue();
      v12 = (__int64 **)v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64 *))(*v11 + 8))(v11);
      }
      v9 = 0LL;
      v9 = std::_Func_impl_no_alloc__lambda_3dd2d7830cd09cc431be7fc98dcac29c__void_::_Func_impl_no_alloc__lambda_3dd2d7830cd09cc431be7fc98dcac29c__void___lambda_3dd2d7830cd09cc431be7fc98dcac29c__0_(
             v8,
             &v12);
      v7 = CSerialWorkQueue::QueueWorkItem((__int64)SerialWorkQueue, v8);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3948LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v7);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v11);
  }
}
