/*
 * XREFs of ?ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ
 * Callers:
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ
 * Callees:
 *     ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@@Z
 */

char __fastcall GamingAudio::AppList::ClearInvalidSessions(GamingAudio::AppList *this)
{
  _QWORD *v1; // rdi
  char v2; // r8
  __int64 v3; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  bool v7; // zf
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)((char *)this + 160);
  v2 = 0;
  v3 = (__int64)(*((_QWORD *)this + 21) - *((_QWORD *)this + 20)) >> 3;
  if ( !(_DWORD)v3 )
  {
    return 0;
  }
  v5 = (unsigned int)(v3 - 1);
  if ( (_DWORD)v5 )
  {
    do
    {
      if ( (__int64)(v1[1] - *v1) >> 3 <= (unsigned __int64)(unsigned int)v5 )
      {
        std::_Xout_of_range((__int64)"invalid vector subscript");
        __debugbreak();
        JUMPOUT(0x180393579LL);
      }
      v6 = *(_QWORD *)(*v1 + 8 * v5);
      if ( v6 && (*(_DWORD *)(v6 + 84) == 2 || !*(_DWORD *)(v6 + 80)) )
      {
        *(_DWORD *)(v6 + 80) = 0;
        std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::erase(
          (__int64)v1,
          (struct GamingAudio::SessionInfoItem *)v8,
          (GamingAudio **)(*v1 + 8 * v5));
        v2 = 1;
      }
      v7 = (_DWORD)v5 == 1;
      v5 = (unsigned int)(v5 - 1);
    }
    while ( !v7 );
  }
  return v2;
}
