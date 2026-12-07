/*
 * XREFs of ??1?$ComPtr@VCGameEntry@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CEnumerateEntries::GetNextEntry_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CGameEntry_KnownGameList::IGameEntry_KnownGameList::IGameEntry____::_1_::dtor$2
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

volatile signed __int32 **__fastcall Microsoft::WRL::ComPtr<CGameEntry>::~ComPtr<CGameEntry>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **result; // rax
  volatile signed __int32 *v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release )
    {
      return (volatile signed __int32 **)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::Release(v2);
    }
    else
    {
      return (volatile signed __int32 **)v3();
    }
  }
  return result;
}
