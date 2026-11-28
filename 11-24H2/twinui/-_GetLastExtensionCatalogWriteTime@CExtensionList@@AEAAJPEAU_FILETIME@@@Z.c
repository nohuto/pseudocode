/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x18010FEDC
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18001B698 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180382E60 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1800C9288 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, struct _FILETIME *a2)
{
  __int64 result; // rax
  _FILETIME v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  result = _GetRegKeyLastWriteTime(HKEY_CLASSES_ROOT, (__int64)L"Extensions\\ContractId", *((_QWORD *)this + 9), 0, &v4);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
