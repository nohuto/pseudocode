/*
 * XREFs of ?OnEndpointPropertyChanged@BluetoothBroadcastProvider@@UEAAXPEBGAEBU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAPEBG@Z
 *     ??0?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVBluetoothBroadcastProvider@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@VBluetoothBroadcastProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _lambda_891b0775d4eadc0ca5c992c8f07cc507_::__lambda_891b0775d4eadc0ca5c992c8f07cc507_
 */

// Hidden C++ exception states: #wind=3
void __fastcall BluetoothBroadcastProvider::OnEndpointPropertyChanged(
        BluetoothBroadcastProvider *this,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3)
{
  volatile int *v4; // rax
  __int64 v5; // r9
  int v6; // eax
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  const char *v9; // r9
  __int64 v10; // [rsp+28h] [rbp-70h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-68h]
  volatile int *v12; // [rsp+38h] [rbp-60h] BYREF
  __int128 v13; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v15; // [rsp+60h] [rbp-38h]
  __int64 *v16; // [rsp+88h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  const unsigned __int16 *v18; // [rsp+A8h] [rbp+10h] BYREF
  volatile int *v19; // [rsp+B8h] [rbp+20h] BYREF

  v18 = a2;
  if ( (unsigned int)operator==(a3, &PKEY_Multicast_Child_SessionDescriptor) )
  {
    try
    {
      std::make_shared<std::wstring,unsigned short const * &>(&v10, (_WORD **)&v18);
      wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
        &v19,
        (volatile int *)this);
      GetSerialWorkQueue();
      wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
        &v12,
        v19);
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v13, &v10);
      v14[0] = (__int64)off_180186010;
      v4 = v12;
      v12 = 0LL;
      v14[1] = (__int64)v4;
      v15 = v13;
      v13 = 0LL;
      v16 = v14;
      v6 = CSerialWorkQueue::QueueWorkItem(v5, v14);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          194LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
          (const char *)(unsigned int)v6);
      }
      lambda_891b0775d4eadc0ca5c992c8f07cc507_::__lambda_891b0775d4eadc0ca5c992c8f07cc507_((__int64 *)&v12, v7);
      wil::com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>::~com_ptr_t<BluetoothBroadcastProvider,wil::err_returncode_policy>(
        (__int64 *)&v19,
        v8);
      if ( v11 )
      {
        std::_Ref_count_base::_Decref(v11);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xC5,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
        v9);
    }
  }
}
