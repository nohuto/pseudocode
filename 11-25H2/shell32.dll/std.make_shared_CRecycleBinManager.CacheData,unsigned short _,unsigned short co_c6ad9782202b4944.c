/*
 * XREFs of ??$make_shared@UCacheData@CRecycleBinManager@@PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@std@@YA?AV?$shared_ptr@UCacheData@CRecycleBinManager@@@0@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z
 * Callers:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<CRecycleBinManager::CacheData,unsigned short *,unsigned short const * &,enum tagRECYCLEBIN_TYPE &>(
        _QWORD *a1,
        _WORD **a2,
        _WORD **a3,
        int *a4)
{
  char **v8; // rax
  char **v9; // r14
  int v10; // edi
  _WORD *v11; // rbx

  v8 = (char **)operator new(0x58uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_OWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 3) = 1;
    *v8 = (char *)&std::_Ref_count_obj2<CRecycleBinManager::CacheData>::`vftable';
    v10 = *a4;
    v11 = *a3;
    std::wstring::wstring(v8 + 2, *a2);
    std::wstring::wstring(v9 + 6, v11);
    *((_DWORD *)v9 + 20) = v10;
  }
  else
  {
    v9 = 0LL;
  }
  *a1 = v9 + 2;
  a1[1] = v9;
  return a1;
}
