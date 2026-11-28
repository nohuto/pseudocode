/*
 * XREFs of ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180553690
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x180551EF4 (-InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180553C90 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x1805542E0 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItems::InvokeVerbEx(CFolder **this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  int Count; // ebx
  unsigned __int64 v7; // rdi
  const struct _ITEMID_CHILD **v8; // rsi
  void *v9; // rcx
  int v10; // eax
  signed int v11; // ebx
  struct _ITEMID_CHILD **v12; // r14
  CFolder *v13; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v15; // xmm0
  IRecordInfo *v16; // xmm1_8
  void *v18; // [rsp+30h] [rbp-50h] BYREF
  struct tagVARIANT v19; // [rsp+40h] [rbp-40h] BYREF
  struct tagVARIANT v20; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v21; // [rsp+C8h] [rbp+48h] BYREF

  LODWORD(v21) = 0;
  Count = CFolderItems::get_Count((CFolderItems *)this, (int *)&v21);
  if ( Count >= 0 )
  {
    v7 = (int)v21;
    if ( (_DWORD)v21 )
    {
      v8 = 0LL;
      v21 = 0LL;
      v18 = 0LL;
      Count = ULongLongMult(v7, 8uLL, &v21);
      if ( Count >= 0 )
      {
        v10 = CTLocalAllocPolicy::Alloc(v9, 64, v21, &v18);
        v8 = (const struct _ITEMID_CHILD **)v18;
        Count = v10;
      }
      if ( Count >= 0 )
      {
        v11 = 0;
        if ( (int)v7 > 0 )
        {
          v12 = v8;
          do
            CFolderItems::_EnsureItem((CFolderItems *)this, v11++, v12++);
          while ( v11 < (int)v7 );
        }
        v13 = this[10];
        if ( v13 )
        {
          pRecInfo = a3->pRecInfo;
          *(_OWORD *)&v19.vt = *(_OWORD *)&a3->vt;
          v15 = *(_OWORD *)&a2->vt;
          v19.pRecInfo = pRecInfo;
          v16 = a2->pRecInfo;
          *(_OWORD *)&v20.vt = v15;
          v20.pRecInfo = v16;
          Count = CFolder::InvokeVerbHelper(v13, &v20, &v19, v8, v7, 0);
        }
        else
        {
          Count = -2147418113;
        }
        LocalFree(v8);
      }
    }
  }
  return (unsigned int)Count;
}
