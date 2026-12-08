/*
 * XREFs of ?OnEndpointStateChanged@BluetoothBroadcastProvider@@UEAAXPEBG_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAPEBG@Z
 *     ??0?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVBluetoothBroadcastProvider@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _lambda_2123d8e56b275a4b963be45688bccc2c_::__lambda_2123d8e56b275a4b963be45688bccc2c_
 */

// Hidden C++ exception states: #wind=3
void __fastcall BluetoothBroadcastProvider::OnEndpointStateChanged(
        BluetoothBroadcastProvider *this,
        const unsigned __int16 *a2,
        char a3)
{
  volatile int *v5; // rax
  __int64 v6; // r9
  int v7; // eax
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  const char *v10; // r9
  int v11[2]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v12; // [rsp+28h] [rbp-80h] BYREF
  char v13; // [rsp+38h] [rbp-70h]
  volatile int *v14; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+48h] [rbp-60h] BYREF
  std::_Ref_count_base *v16; // [rsp+50h] [rbp-58h]
  __int64 v17[2]; // [rsp+58h] [rbp-50h] BYREF
  __int128 v18; // [rsp+68h] [rbp-40h]
  char v19; // [rsp+78h] [rbp-30h]
  volatile int *v20; // [rsp+80h] [rbp-28h]
  __int64 *v21; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  const unsigned __int16 *v23; // [rsp+B8h] [rbp+10h] BYREF
  volatile int *v24; // [rsp+C8h] [rbp+20h] BYREF

  v23 = a2;
  try
  {
    std::make_shared<std::wstring,unsigned short const * &>(&v15, (_WORD **)&v23);
    wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
      &v24,
      (volatile int *)this);
    GetSerialWorkQueue();
    *(_QWORD *)v11 = this;
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v12, &v15);
    v13 = a3;
    wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
      &v14,
      v24);
    v17[0] = (__int64)off_180185FB0;
    v17[1] = (__int64)this;
    v18 = v12;
    v12 = 0LL;
    v19 = v13;
    v5 = v14;
    v14 = 0LL;
    v20 = v5;
    v21 = v17;
    v7 = CSerialWorkQueue::QueueWorkItem(v6, v17);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        272LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
        (const char *)(unsigned int)v7);
    }
    lambda_2123d8e56b275a4b963be45688bccc2c_::__lambda_2123d8e56b275a4b963be45688bccc2c_((__int64)v11, v8);
    wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::~com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
      (__int64 *)&v24,
      v9);
    if ( v16 )
    {
      std::_Ref_count_base::_Decref(v16);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x112,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
      v10);
  }
}
