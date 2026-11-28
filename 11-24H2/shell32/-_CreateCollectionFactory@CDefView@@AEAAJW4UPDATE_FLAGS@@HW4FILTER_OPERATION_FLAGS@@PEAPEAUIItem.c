/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x18009DDB4
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18009DBD0 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ @ 0x18009DF24 (-_UpdateEnumerationFlags@CDefView@@AEAAXXZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x18009DF98 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x18009E09C (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, __int16 a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // edi
  int IsCustomizable; // ebx
  unsigned int EnumFlags; // eax
  int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1440) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 816)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 816),
                           0LL,
                           &BHID_CollectionFactory,
                           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                           a5);
  }
  else
  {
    v16 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1384) + 264LL))(
                 *(_QWORD *)(a1 + 1384),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v16);
    if ( Instance >= 0 )
    {
      CDefView::_UpdateEnumerationFlags((CDefView *)a1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
        v10 = a2 & 1;
      IsCustomizable = CDefView::_CachedIsCustomizable((CDefView *)a1);
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      v13 = EnumFlags | 0x20000000;
      if ( (a2 & 0x200) == 0 )
        v13 = EnumFlags;
      v14 = v10 | 4;
      if ( !IsCustomizable )
        v14 = v10;
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 624),
                   v16,
                   *(_QWORD *)(a1 + 1048),
                   a3,
                   a4,
                   v14,
                   v13,
                   *(_DWORD *)(a1 + 1240),
                   &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   a5);
    }
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)Instance;
}
