/*
 * XREFs of ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180563FE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x18055F1F0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180564250 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CEnumFolderItems::Next(CEnumFolderItems *this, int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v8; // esi
  CFolderItems *v11; // rcx
  int v12; // edx
  struct CFolder *v13; // rcx
  int v14; // eax
  struct _ITEMID_CHILD *v15; // [rsp+20h] [rbp-58h] BYREF
  struct FolderItem *v16; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = a2;
  if ( !a4 )
  {
    if ( a2 == 1 )
      goto LABEL_5;
    return 2147500035LL;
  }
  if ( a2 )
  {
LABEL_5:
    while ( 1 )
    {
      v11 = (CFolderItems *)*((_QWORD *)this + 2);
      v12 = *((_DWORD *)this + 6) - 1;
      v15 = 0LL;
      if ( (unsigned int)CFolderItems::_EnsureItem(v11, v8 + v12, &v15) )
        break;
      v13 = *(struct CFolder **)(*((_QWORD *)this + 2) + 80LL);
      if ( v13 )
      {
        v16 = 0LL;
        v14 = CFolderItem_Create(v13, v15, &v16);
        ++*((_DWORD *)this + 6);
        v5 = v14;
        if ( v14 < 0 )
          return (unsigned int)v5;
        ++v4;
        a3->llVal = (LONGLONG)v16;
        a3->vt = 9;
        ++a3;
        if ( --v8 )
          continue;
      }
      if ( v5 < 0 )
        return (unsigned int)v5;
      break;
    }
    if ( !a4 )
      return v4 == 0;
  }
  *a4 = v4;
  return v4 == 0;
}
