/*
 * XREFs of ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 * Callers:
 *     ?GetDeviceGraphObjectCache@@YAJPEAUIUnknown@@PEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??$Make@VCDeviceGraphObjectCacheManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDeviceGraphObjectCacheManager@@@12@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetDeviceGraphObjectCacheManager(struct IDeviceGraphObjectCacheManager **a1)
{
  int v2; // ebx
  __int64 v4; // rdx
  CDeviceGraphObjectCacheManager **v5; // rax
  __int64 v6; // rcx
  CDeviceGraphObjectCacheManager *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDeviceGraphObjectCacheManager *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  if ( dword_1400E7380 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_1400E7380);
    if ( dword_1400E7380 == -1 )
    {
      v5 = Microsoft::WRL::Details::Make<CDeviceGraphObjectCacheManager,>(&v9);
      v6 = (__int64)*v5;
      *v5 = 0LL;
      qword_1400E7378 = v6;
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(CDeviceGraphObjectCacheManager *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      atexit(GetDeviceGraphObjectCacheManager_::_2_::_dynamic_atexit_destructor_for__pCDGOCM__);
      Init_thread_footer(&dword_1400E7380);
    }
  }
  if ( qword_1400E7378 )
  {
    v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IDeviceGraphObjectCacheManager **))qword_1400E7378)(
           qword_1400E7378,
           &GUID_97ecdc10_b3b5_4dff_8dcc_abd71ac23c33,
           a1);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v4 = 595LL;
  }
  else
  {
    v2 = -2147024882;
    v4 = 593LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
