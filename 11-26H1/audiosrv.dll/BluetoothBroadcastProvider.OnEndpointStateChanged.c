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
  struct CSerialWorkQueue *SerialWorkQueue; // rax
  __int64 v6; // r8
  volatile int *v7; // rax
  __int64 v8; // r9
  int v9; // eax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  const char *v12; // r9
  int v13[2]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v14; // [rsp+28h] [rbp-80h] BYREF
  char v15; // [rsp+38h] [rbp-70h]
  volatile int *v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-58h]
  __int64 v19[2]; // [rsp+58h] [rbp-50h] BYREF
  __int128 v20; // [rsp+68h] [rbp-40h]
  char v21; // [rsp+78h] [rbp-30h]
  volatile int *v22; // [rsp+80h] [rbp-28h]
  __int64 *v23; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  _WORD *v25; // [rsp+B8h] [rbp+10h] BYREF
  volatile int *v26; // [rsp+C8h] [rbp+20h] BYREF

  v25 = a2;
  try
  {
    std::make_shared<std::wstring,unsigned short const * &>(&v17, &v25);
    wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
      &v26,
      (volatile int *)this);
    SerialWorkQueue = GetSerialWorkQueue();
    *(_QWORD *)v13 = this;
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v14, &v17, v6, SerialWorkQueue);
    v15 = a3;
    wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
      &v16,
      v26);
    v19[0] = (__int64)off_180185FB0;
    v19[1] = (__int64)this;
    v20 = v14;
    v14 = 0LL;
    v21 = v15;
    v7 = v16;
    v16 = 0LL;
    v22 = v7;
    v23 = v19;
    v9 = CSerialWorkQueue::QueueWorkItem(v8, v19);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        272LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
        (const char *)(unsigned int)v9);
    }
    lambda_2123d8e56b275a4b963be45688bccc2c_::__lambda_2123d8e56b275a4b963be45688bccc2c_((__int64)v13, v10);
    wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::~com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
      (__int64 *)&v26,
      v11);
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x112,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
      v12);
  }
}
