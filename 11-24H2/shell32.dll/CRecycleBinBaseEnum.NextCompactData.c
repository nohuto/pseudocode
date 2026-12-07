/*
 * XREFs of ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 * Callees:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z
 *     __security_check_cookie
 *     memset_0
 */

int __fastcall CRecycleBinBaseEnum::NextCompactData(
        CRecycleBinBaseEnum *this,
        _FILETIME *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  struct _WIN32_FIND_DATAW *v6; // rdi
  int result; // eax
  CRecycleBinBase *v8; // rcx
  _BYTE v9[592]; // [rsp+20h] [rbp-278h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v6 = (struct _WIN32_FIND_DATAW *)v9;
  if ( a3 )
  {
    v6 = a3;
  }
  do
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, v6);
    if ( result < 0 )
    {
      break;
    }
    result = CRecycleBinBase::_ReadCompactData(v8, v6, a2);
  }
  while ( result < 0 );
  return result;
}
