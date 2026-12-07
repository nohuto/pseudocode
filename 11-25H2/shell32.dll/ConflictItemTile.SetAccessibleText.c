/*
 * XREFs of ?SetAccessibleText@ConflictItemTile@@AEAAJXZ
 * Callers:
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?SetSubText@ConflictItemTile@@AEAAJPEBG@Z
 * Callees:
 *     ??1ValueRef@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ConflictItemTile::SetAccessibleText(ConflictItemTile *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 String; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  void *v17[3]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v19 = 0LL;
  v2 = StrToID((__int64)L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)Descendent + 24LL))(Descendent, &v19);
  if ( v4 )
  {
    memset(v17, 0, sizeof(v17));
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v17,
           v4,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1731LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
      CValuePtr::Release((CValuePtr *)&v19);
      return v6;
    }
    v8 = StrToID((__int64)L"idTileSubText");
    v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
    if ( v9 )
    {
      v18 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v18);
      if ( v10 )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                v17,
                (__int64)L"\n");
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1740LL,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v11);
        }
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v17, v10);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1741LL,
            (__int64)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      CValuePtr::Release((CValuePtr *)&v18);
    }
    String = DirectUI::Value::CreateString((__int64)v17[0], 0LL);
    v18 = String;
    v15 = DirectUI::Element::AccNameProp(v14);
    v16 = DirectUI::Element::SetValue((__int64)this, v15, 1LL, String);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1746LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v16);
    }
    ValueRef::~ValueRef((ValueRef *)&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
  }
  CValuePtr::Release((CValuePtr *)&v19);
  return 0LL;
}
