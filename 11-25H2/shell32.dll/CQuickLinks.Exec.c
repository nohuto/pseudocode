/*
 * XREFs of ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     IsEqualGUID
 */

__int64 __fastcall CQuickLinks::Exec(
        CQuickLinks *this,
        struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v10; // r10d
  __int64 v12; // r9
  unsigned int v13; // ebp
  __int64 v14; // rdx
  const char *v15; // r8

  if ( !a2 )
  {
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, a5, a6);
  }
  if ( !IsEqualGUID(a2, &CLSID_QuickLinks) )
  {
    if ( IsEqualGUID(a2, &CLSID_ISFBand) && a3 == 5 )
    {
      v13 = CISFBand::Exec(this, a2, 5LL, v12, a5, a6);
      CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 64), v14, v15);
      if ( v13 != 1 )
      {
        return v13;
      }
    }
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, a5, a6);
  }
  if ( a3 != 1 )
  {
    return 2147746048LL;
  }
  if ( a4 == 1 )
  {
    v10 = 2;
  }
  *((_DWORD *)this + 128) = *((_DWORD *)this + 128) & 0xFFFFFFFD | v10;
  return 0LL;
}
