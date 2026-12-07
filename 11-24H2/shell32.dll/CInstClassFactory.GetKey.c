/*
 * XREFs of ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z
 *     SHRegDuplicateKey
 */

LSTATUS __fastcall CInstClassFactory::GetKey(CInstClassFactory *this, REGSAM a2, HKEY *a3)
{
  HKEY v4; // rcx

  *a3 = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
  {
    return -2147024809;
  }
  if ( a2 == 16 )
  {
    return CInstClassFactory::GetKeyForNotifications((CInstClassFactory *)((char *)this - 16), a3);
  }
  v4 = (HKEY)*((_QWORD *)this + 2);
  if ( v4 )
  {
    return SHRegDuplicateKey(v4, a2, a3);
  }
  else
  {
    return -2147418113;
  }
}
