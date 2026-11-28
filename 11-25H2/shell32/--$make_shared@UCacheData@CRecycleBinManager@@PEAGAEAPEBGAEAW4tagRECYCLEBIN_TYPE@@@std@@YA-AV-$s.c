/*
 * XREFs of ??$make_shared@UCacheData@CRecycleBinManager@@PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@std@@YA?AV?$shared_ptr@UCacheData@CRecycleBinManager@@@0@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z @ 0x180085B18
 * Callers:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1801C5128 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<CRecycleBinManager::CacheData,unsigned short *,unsigned short const * &,enum tagRECYCLEBIN_TYPE &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // r14
  int v10; // edi
  __int64 v11; // rbx

  v8 = operator new(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_OWORD *)v8 = 0LL;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj2<CRecycleBinManager::CacheData>::`vftable';
    v10 = *a4;
    v11 = *a3;
    std::wstring::wstring(v8 + 4, *a2);
    std::wstring::wstring(v9 + 12, v11);
    v9[20] = v10;
  }
  else
  {
    v9 = 0LL;
  }
  *a1 = v9 + 4;
  a1[1] = v9;
  return a1;
}
