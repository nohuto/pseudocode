/*
 * XREFs of ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x1802F6394
 * Callers:
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18022BD74 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z @ 0x1801A17D0 (-GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z @ 0x1802E3F30 (-GetColumnCount@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAI@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x1802F5D10 (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::_GetPropertyKeysForTextFilter(
        struct IUnknown **this,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  CDefView *v3; // r15
  int ColumnCount; // ebx
  unsigned int v8; // r12d
  bool v9; // zf
  unsigned int v10; // eax
  struct _tagpropertykey *v11; // rdi
  void *v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  DWORD pid; // eax
  unsigned __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  void *v18; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v19[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _tagpropertykey v20; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0;
  v3 = (CDefView *)(this + 2);
  *a2 = 0LL;
  v19[0] = 0;
  ColumnCount = CDefView::GetColumnCount((CDefView *)(this + 2), 2u, v19);
  if ( ColumnCount >= 0 )
  {
    v8 = v19[0];
    memset(&v20, 0, sizeof(v20));
    CDefView::_GetFullTextKey(this, &v20);
    v9 = (unsigned int)operator==((__int64)&v20, (__int64)&PKEY_Null) == 0;
    v10 = v19[0];
    if ( v9 )
      v10 = ++v19[0];
    if ( v10 )
    {
      v11 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      ColumnCount = ULongLongMult(v10, 0x14uLL, &v17);
      if ( ColumnCount >= 0 )
      {
        v13 = CTLocalAllocPolicy::Alloc(v12, 64, v17, &v18);
        v11 = (struct _tagpropertykey *)v18;
        ColumnCount = v13;
      }
      if ( ColumnCount >= 0 )
      {
        ColumnCount = CDefView::GetColumns(v3, 2u, v11, v8);
        if ( ColumnCount >= 0 )
        {
          if ( !(unsigned int)operator==((__int64)&v20, (__int64)&PKEY_Null) )
          {
            v14 = v19[0] - 1;
            pid = v20.pid;
            v11[v14].fmtid = v20.fmtid;
            v11[v14].pid = pid;
          }
          *a3 = v19[0];
          *a2 = v11;
          v11 = 0LL;
        }
        LocalFree(v11);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ColumnCount;
}
