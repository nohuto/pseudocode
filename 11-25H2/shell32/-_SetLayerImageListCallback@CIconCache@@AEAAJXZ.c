/*
 * XREFs of ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800DB788
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800D9A7C (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC568 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconCache::_SetLayerImageListCallback(CIconCache *this, const struct _GUID *a2)
{
  int v2; // ebx
  __int64 v3; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = CLayerCallback_CreateInstance(this, a2, &v5);
  if ( v2 >= 0 )
  {
    v3 = Global_WindowsStorage_Untyped_rgshil();
    v2 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v3 + 32) + 280LL))(*(_QWORD *)(v3 + 32), v5);
  }
  if ( v5 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v2;
}
