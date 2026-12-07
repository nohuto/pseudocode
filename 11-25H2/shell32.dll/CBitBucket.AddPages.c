/*
 * XREFs of ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DestroyPropertySheetPage
 */

__int64 __fastcall CBitBucket::AddPages(
        CBitBucket *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct IRecycleBinManager *v3; // rbx
  int v6; // ebx
  HPROPSHEETPAGE v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct IRecycleBinManager *)*((_QWORD *)this + 15);
  if ( SHRestricted(REST_BITBUCKNOPROP) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v8 = 0LL;
    v6 = CreateBBGlobalPage(v3, &v8);
    if ( v6 >= 0 && !a2(v8, a3) )
    {
      DestroyPropertySheetPage(v8);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
