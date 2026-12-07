/*
 * XREFs of ??0CWindowData@@QEAA@XZ
 * Callers:
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?CreateWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 * Callees:
 *     ??0?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@PEAXV?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@PEAX@std@@@3@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@1@AEBV?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@PEAX@std@@@1@@Z
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     IsOpenThemeDataPresent
 */

// Hidden C++ exception states: #wind=4
CWindowData *__fastcall CWindowData::CWindowData(CWindowData *this)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+3Ch] [rbp+14h]

  *((_QWORD *)this + 2) = (char *)this + 876;
  *((_OWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 40) = 0x3FF0000000000000LL;
  *((_DWORD *)this + 82) = 96;
  *((_DWORD *)this + 114) = 0;
  *((_DWORD *)this + 115) = 0;
  CBitmapSourceArray::CBitmapSourceArray((CWindowData *)((char *)this + 496));
  CBitmapSourceArray::CBitmapSourceArray((CWindowData *)((char *)this + 536));
  CBitmapSourceArray::CBitmapSourceArray((CWindowData *)((char *)this + 568));
  CBitmapSourceArray::CBitmapSourceArray((CWindowData *)((char *)this + 608));
  v4 = ((unsigned __int64)this + 672) >> 32;
  v3 = 0;
  std::_Hash<std::_Umap_traits<_LARGE_INTEGER,void *,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,void *>>,0>>::_Hash<std::_Umap_traits<_LARGE_INTEGER,void *,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,void *>>,0>>(
    (__int64)this + 672,
    (const struct std::nothrow_t *)&v3);
  *((_QWORD *)this + 1) = this;
  *(_QWORD *)this = this;
  *((_BYTE *)this + 736) = *((_BYTE *)this + 736) & 0xF7 | (IsOpenThemeDataPresent() != 0 ? 8 : 0);
  *((_DWORD *)this + 83) = 1065353216;
  *((_DWORD *)this + 53) = 1065353216;
  *((_DWORD *)this + 54) = 1065353216;
  *((_BYTE *)this + 408) = -1;
  *((_BYTE *)this + 737) |= 0x40u;
  *((_DWORD *)this + 186) = 4095;
  *((_BYTE *)this + 740) |= 0x10u;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  return this;
}
