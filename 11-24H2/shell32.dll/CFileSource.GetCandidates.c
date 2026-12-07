/*
 * XREFs of ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 * Callees:
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z
 *     ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z
 *     DPA_InsertPtr
 */

__int64 __fastcall CFileSource::GetCandidates(
        CFileSource *a1,
        const unsigned __int16 *a2,
        char a3,
        _DWORD *a4,
        void *a5)
{
  _QWORD *v5; // r13
  int AllCandidates; // ebx
  volatile signed __int32 *v11; // r14
  int CandidateFilePosition; // eax
  unsigned int v13; // edi
  unsigned int v14; // ebp
  bool v15; // zf
  unsigned int v16; // esi
  HDPA *v17; // r12
  int *v18; // rcx
  const ITEMIDLIST *v19; // rcx
  LPITEMIDLIST v20; // rax
  ITEMIDLIST *v21; // rdi
  void *lpMem; // [rsp+78h] [rbp+20h] BYREF

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  a5 = 0LL;
  AllCandidates = CFileSource::_GetAllCandidates(a1, (volatile signed __int32 **)&a5);
  if ( AllCandidates >= 0 )
  {
    v11 = (volatile signed __int32 *)a5;
    if ( !a2 )
    {
      goto LABEL_36;
    }
    LODWORD(a5) = 0;
    CandidateFilePosition = CFileSource::_GetCandidateFilePosition(a1, a2, (unsigned int *)&a5);
    AllCandidates = CandidateFilePosition;
    if ( !CandidateFilePosition )
    {
      if ( *(_QWORD *)v11 )
      {
        v13 = **(_DWORD **)v11;
      }
      else
      {
        v13 = 0;
      }
      v14 = (unsigned int)a5;
      lpMem = 0LL;
      AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
                        v13 - (unsigned int)a5,
                        (volatile signed __int32 **)&lpMem);
      if ( AllCandidates >= 0 )
      {
        if ( (a3 & 1) != 0 )
        {
          v15 = (a3 & 2) == 0;
          v16 = 0;
          if ( !v15 )
          {
            v14 = v13;
          }
        }
        else
        {
          v15 = (a3 & 2) == 0;
          v16 = v14 + 1;
          if ( v15 )
          {
            v16 = v13;
          }
          v14 = v13;
        }
        v17 = (HDPA *)lpMem;
        while ( v16 < v14 )
        {
          if ( v16 != (_DWORD)a5 )
          {
            v18 = (int *)**((_QWORD **)a1 + 3);
            if ( !v18 || v16 >= (__int64)*v18 || (v19 = *(const ITEMIDLIST **)(*((_QWORD *)v18 + 1) + 8LL * v16)) == 0LL )
            {
              AllCandidates = -2147467259;
              goto LABEL_24;
            }
            v20 = ILClone(v19);
            v21 = v20;
            if ( v20 )
            {
              if ( DPA_InsertPtr(*v17, 0x7FFFFFFF, v20) == -1 )
              {
                AllCandidates = -2147024882;
                ILFree(v21);
              }
              else
              {
                AllCandidates = 0;
              }
            }
          }
          ++v16;
          if ( AllCandidates < 0 )
          {
            goto LABEL_24;
          }
        }
        AllCandidates = CWallpaperCollection::s_CreateInstance((__int64)v17, v5);
        if ( AllCandidates >= 0 && a4 )
        {
          *a4 = 1;
        }
LABEL_24:
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v17);
      }
      goto LABEL_25;
    }
    if ( CandidateFilePosition >= 0 )
    {
LABEL_36:
      AllCandidates = CWallpaperCollection::s_CreateInstance((__int64)v11, v5);
    }
LABEL_25:
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v11);
  }
  return (unsigned int)AllCandidates;
}
