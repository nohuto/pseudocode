/*
 * XREFs of ??__FcachedForProcess@?1??GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ@YAXXZ @ 0x1802F37C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `UserHelpers::UserCache::GetCachedForProcess'::`2'::`dynamic atexit destructor for 'cachedForProcess''()
{
  std::_Ref_count_base *v0; // rbx
  void *v1; // rcx
  std::_Ref_count_base *v2; // rbx
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( string )
    WindowsDeleteString(string);
  v0 = qword_1804327F8;
  if ( qword_1804327F8 && _InterlockedExchangeAdd((volatile signed __int32 *)qword_1804327F8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
    std::_Ref_count_base::_Decwref(v0);
  }
  if ( (unsigned __int64)qword_1804327E8 > 7 )
  {
    v1 = (void *)qword_1804327D0;
    v3 = 2 * qword_1804327E8 + 2;
    Block = (void *)qword_1804327D0;
    if ( v3 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  unk_1804327E0 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_1804327D0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_1804327D0);
  v2 = qword_1804327C8;
  if ( qword_1804327C8 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_1804327C8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v2)(v2);
      std::_Ref_count_base::_Decwref(v2);
    }
  }
}
