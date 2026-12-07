/*
 * XREFs of ??_G?$basic_ostringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$basic_ostringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??_D?$basic_ostringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ
 */

__int64 __fastcall std::wostringstream::`scalar deleting destructor'(__int64 a1, char a2)
{
  __int64 v2; // rdi

  v2 = a1 - 136;
  std::wostringstream::`vbase destructor'(a1 - 136);
  if ( (a2 & 1) != 0 )
  {
    operator delete(v2);
  }
  return v2;
}
