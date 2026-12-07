/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 * Callees:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     ?_UpdateEnumerationFlags@CDefView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, __int16 a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // edi
  int IsCustomizable; // ebx
  int EnumFlags; // eax
  int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF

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
    v20 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1384) + 264LL))(
                 *(_QWORD *)(a1 + 1384),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v20);
    if ( Instance >= 0 )
    {
      CDefView::_UpdateEnumerationFlags((CDefView *)a1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
      {
        v10 = a2 & 1;
      }
      IsCustomizable = CDefView::_CachedIsCustomizable((CDefView *)a1);
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      v13 = EnumFlags | 0x20000000;
      if ( (a2 & 0x200) == 0 )
      {
        v13 = EnumFlags;
      }
      v14 = v10 | 4;
      if ( !IsCustomizable )
      {
        v14 = v10;
      }
      LODWORD(v19) = *(_DWORD *)(a1 + 1240);
      LODWORD(v18) = v13;
      LODWORD(v17) = v14;
      LODWORD(v16) = a4;
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 624),
                   v20,
                   *(_QWORD *)(a1 + 1048),
                   a3,
                   v16,
                   v17,
                   v18,
                   v19,
                   (__int64)&GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   (__int64)a5);
    }
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  return (unsigned int)Instance;
}
