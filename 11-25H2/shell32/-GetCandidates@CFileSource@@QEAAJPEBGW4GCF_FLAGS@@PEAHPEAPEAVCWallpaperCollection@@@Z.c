/*
 * XREFs of ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x180117D64
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180100E98 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x180117F4C (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801180DC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18011811C (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18022430C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z @ 0x18059A504 (-s_CreateInstance@CWallpaperCollection@@SAJPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_A.c)
 */

__int64 __fastcall CFileSource::GetCandidates(
        CFileSource *a1,
        const unsigned __int16 *a2,
        char a3,
        _DWORD *a4,
        void *a5)
{
  void *v5; // r13
  int AllCandidates; // ebx
  unsigned int **v11; // r14
  int CandidateFilePosition; // eax
  unsigned int v13; // edi
  unsigned int v14; // ebp
  bool v15; // zf
  unsigned int v16; // esi
  int *v17; // rcx
  const ITEMIDLIST *v18; // rcx
  LPITEMIDLIST v19; // rax
  ITEMIDLIST *v20; // rdi

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  a5 = 0LL;
  AllCandidates = CFileSource::_GetAllCandidates(a1);
  if ( AllCandidates >= 0 )
  {
    v11 = (unsigned int **)a5;
    if ( !a2 )
      goto LABEL_35;
    LODWORD(a5) = 0;
    CandidateFilePosition = CFileSource::_GetCandidateFilePosition(a1, a2, (unsigned int *)&a5);
    AllCandidates = CandidateFilePosition;
    if ( !CandidateFilePosition )
    {
      if ( *v11 )
        v13 = **v11;
      else
        v13 = 0;
      v14 = (unsigned int)a5;
      AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v13 - (unsigned int)a5);
      if ( AllCandidates >= 0 )
      {
        if ( (a3 & 1) != 0 )
        {
          v15 = (a3 & 2) == 0;
          v16 = 0;
          if ( !v15 )
            v14 = v13;
        }
        else
        {
          v15 = (a3 & 2) == 0;
          v16 = v14 + 1;
          if ( v15 )
            v16 = v13;
          v14 = v13;
        }
        while ( v16 < v14 )
        {
          if ( v16 != (_DWORD)a5 )
          {
            v17 = (int *)**((_QWORD **)a1 + 3);
            if ( !v17 || v16 >= (__int64)*v17 || (v18 = *(const ITEMIDLIST **)(*((_QWORD *)v17 + 1) + 8LL * v16)) == 0LL )
            {
              AllCandidates = -2147467259;
              goto LABEL_23;
            }
            v19 = ILClone(v18);
            v20 = v19;
            if ( v19 )
            {
              if ( DPA_InsertPtr(MEMORY[0], 0x7FFFFFFF, v19) == -1 )
              {
                AllCandidates = -2147024882;
                ILFree(v20);
              }
              else
              {
                AllCandidates = 0;
              }
            }
          }
          ++v16;
          if ( AllCandidates < 0 )
            goto LABEL_23;
        }
        AllCandidates = CWallpaperCollection::s_CreateInstance(0LL, v5);
        if ( AllCandidates >= 0 && a4 )
          *a4 = 1;
LABEL_23:
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(0LL);
      }
      goto LABEL_24;
    }
    if ( CandidateFilePosition >= 0 )
LABEL_35:
      AllCandidates = CWallpaperCollection::s_CreateInstance(v11, v5);
LABEL_24:
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v11);
  }
  return (unsigned int)AllCandidates;
}
