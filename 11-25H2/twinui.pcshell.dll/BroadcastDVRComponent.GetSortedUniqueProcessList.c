/*
 * XREFs of ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VString@Internal@Windows@@@std@@@std@@YAXPEAVString@Internal@Windows@@QEAV123@AEAV?$allocator@VString@Internal@Windows@@@0@@Z
 *     ??$_Emplace_reallocate@VString@Internal@Windows@@@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAPEAVString@Internal@Windows@@QEAV234@$$QEAV234@@Z
 *     ??$_Move_unchecked@PEAVString@Internal@Windows@@PEAV123@@std@@YAPEAVString@Internal@Windows@@PEAV123@00@Z
 *     ??$_Reallocate@$0A@@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 *     ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall BroadcastDVRComponent::GetSortedUniqueProcessList(HSTRING *a1, __int64 *a2, __int64 a3)
{
  HSTRING *v5; // r14
  unsigned __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r12
  HSTRING *v9; // rdi
  HRESULT v10; // eax
  HSTRING v11; // rbx
  HSTRING v12; // rcx
  HSTRING *v13; // rsi
  char v14; // r9
  HSTRING *v15; // rbx
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  HSTRING *v17; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING *v19; // [rsp+70h] [rbp+8h] BYREF
  HSTRING newString; // [rsp+78h] [rbp+10h] BYREF

  v19 = a1;
  v16 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v6 = (a2[1] - *a2) >> 4;
  v19 = (HSTRING *)v6;
  if ( v6 )
  {
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<Windows::Internal::String>::_Reallocate<0>((HSTRING **)&v16, (unsigned __int64 *)&v19);
    v5 = v17;
  }
  v7 = *a2;
  v8 = a2[1];
  v9 = (HSTRING *)*((_QWORD *)&v16 + 1);
  while ( v7 != v8 )
  {
    v19 = 0LL;
    newString = 0LL;
    v10 = WindowsDuplicateString(*(HSTRING *)(v7 + 8), &newString);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2217LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v10);
      std::vector<Windows::Internal::String>::_Tidy((__int64)&v16);
      return;
    }
    v11 = newString;
    v19 = (HSTRING *)newString;
    WindowsDeleteString(0LL);
    if ( v9 == v5 )
    {
      std::vector<Windows::Internal::String>::_Emplace_reallocate<Windows::Internal::String>(
        (HSTRING **)&v16,
        v9,
        (HSTRING *)&v19);
      v5 = v17;
      v9 = (HSTRING *)*((_QWORD *)&v16 + 1);
      v12 = (HSTRING)v19;
    }
    else
    {
      *v9 = v11;
      v12 = 0LL;
      *((_QWORD *)&v16 + 1) = ++v9;
    }
    if ( v12 )
    {
      WindowsDeleteString(v12);
    }
    v7 += 16LL;
  }
  v13 = (HSTRING *)v16;
  std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(
    (Windows::Internal::String *)v16,
    (Windows::Internal::String *)v9,
    (__int64)((__int64)v9 - v16) >> 3,
    0LL);
  std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String>>>,std::equal_to<void>>(
    &v19,
    v13,
    v9,
    v14);
  if ( v19 != v9 )
  {
    v15 = std::_Move_unchecked<Windows::Internal::String *,Windows::Internal::String *>(v9, v9, v19);
    std::_Destroy_range<std::allocator<Windows::Internal::String>>(v15, (Windows::Internal::String *)v9);
    v9 = v15;
    *((_QWORD *)&v16 + 1) = v15;
  }
  if ( (__int128 *)a3 != &v16 )
  {
    std::vector<Windows::Internal::String>::_Tidy(a3);
    *(_QWORD *)a3 = v13;
    *(_QWORD *)(a3 + 8) = v9;
    *(_QWORD *)(a3 + 16) = v5;
    v16 = 0LL;
    v17 = 0LL;
  }
  std::vector<Windows::Internal::String>::_Tidy((__int64)&v16);
}
