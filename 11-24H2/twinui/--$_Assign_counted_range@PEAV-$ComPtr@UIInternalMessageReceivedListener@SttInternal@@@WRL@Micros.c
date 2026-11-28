/*
 * XREFs of ??$_Assign_counted_range@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@AEAAXPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@_K@Z @ 0x18034CF4C
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18034D880 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@0@@Z @ 0x18034D028 (--$_Destroy_range@V-$allocator@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Mic.c)
 *     ??$_Uninitialized_copy_n@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@_K0AEAV?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@0@@Z @ 0x18034D38C (--$_Uninitialized_copy_n@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18034D788 (--4-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@.c)
 *     ?_Clear_and_reserve_geometric@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18034FCAC (-_Clear_and_reserve_geometric@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Assign_counted_range<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 v7; // r8
  unsigned __int64 v8; // r14
  __int64 i; // r14
  __int64 result; // rax

  v3 = *a1;
  v4 = a3;
  if ( a3 > (a1[2] - *a1) >> 3 )
  {
    std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Clear_and_reserve_geometric(
      a1,
      a3);
    v7 = *a1;
LABEL_11:
    result = std::_Uninitialized_copy_n<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
               a2,
               v4,
               v7);
    i = result;
    goto LABEL_7;
  }
  v7 = a1[1];
  v8 = (v7 - v3) >> 3;
  if ( v4 > v8 )
  {
    while ( v3 != v7 )
    {
      Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>::operator=(v3, a2);
      v7 = a1[1];
      v3 += 8LL;
      a2 += 8LL;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = v3 + 8 * v4; v4; --v4 )
  {
    Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>::operator=(v3, a2);
    v3 += 8LL;
    a2 += 8LL;
  }
  result = std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
             i,
             a1[1]);
LABEL_7:
  a1[1] = i;
  return result;
}
