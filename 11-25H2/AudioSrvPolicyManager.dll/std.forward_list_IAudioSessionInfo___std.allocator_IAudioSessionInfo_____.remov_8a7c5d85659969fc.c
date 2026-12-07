/*
 * XREFs of std::forward_list_IAudioSessionInfo___std::allocator_IAudioSessionInfo_____::remove_if__lambda_6c758f270a739346e4977fa18103cf5e___
 * Callers:
 *     ?OnStateChanged@CDuckingManager@@UEAAJPEAUIAudioSessionInfo@@W4_AudioSessionState@@1@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$try_com_query_to@UIAudioSessionDuckingControl@@AEAPEAUIAudioSessionInfo@@@wil@@YA_NAEAPEAUIAudioSessionInfo@@PEAPEAUIAudioSessionDuckingControl@@@Z
 *     ??1?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::forward_list_IAudioSessionInfo___std::allocator_IAudioSessionInfo_____::remove_if__lambda_6c758f270a739346e4977fa18103cf5e___(
        _QWORD **a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0LL;
  v12 = 0LL;
  v13 = &v12;
  v5 = *a1;
  if ( *a1 )
  {
    do
    {
      v6 = v5[1];
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 64LL))(*a2);
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
      if ( (unsigned int)_o__wcsicmp(v8, v7) )
      {
        a1 = (_QWORD **)v5;
        v5 = (_QWORD *)*v5;
      }
      else
      {
        v14 = 0LL;
        if ( wil::try_com_query_to<IAudioSessionDuckingControl,IAudioSessionInfo * &>(a2, (__int64)&v14) )
        {
          LOBYTE(v9) = 1;
          (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL, v9, 0LL);
        }
        wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>::~com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>(&v14);
        v10 = *a1;
        v5 = (_QWORD *)**a1;
        *v10 = 0LL;
        *a1 = v5;
        *v13 = v10;
        v13 = v10;
      }
    }
    while ( v5 );
    v4 = v12;
  }
  if ( v4 )
  {
    do
    {
      v11 = (_QWORD *)*v4;
      std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)0x10);
      v4 = v11;
    }
    while ( v11 );
  }
}
