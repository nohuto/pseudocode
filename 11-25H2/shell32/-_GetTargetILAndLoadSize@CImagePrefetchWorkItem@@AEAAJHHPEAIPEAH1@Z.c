/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803A8FEC
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801D1920 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x180057F5C (-s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1803A8CE0 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x1805DB3A8 (-GetNextSnapUpSize@@YAHH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        __int64 a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int *v7; // r14
  int *v9; // rax
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // esi
  int v13; // r8d
  struct IGangImageList *v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rax
  int TargetImageList; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  signed int Data1; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int NextSnapUpSize; // eax
  __int64 i; // rbx
  bool v26; // [rsp+20h] [rbp-28h]
  struct _GUID v27; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0;
  v7 = a5;
  *a5 = -1;
  v9 = (int *)*((_QWORD *)this + 9);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = (unsigned int)(v10 - 1);
  v12 = a2 - v11 * (int)(float)((float)((float)(int)a2 * 0.00390625) * (float)*((int *)this + 33));
  v13 = a3 - v11 * (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625));
  if ( v12 <= v13 )
    v12 = v13;
  if ( a6 )
    *a6 = v12;
  v27.Data1 = 0;
  v14 = (struct IGangImageList *)*((_QWORD *)this + 11);
  v15 = *((_DWORD *)this + 24);
  v16 = Global_WindowsStorage_Untyped_rgshil(v11, a2);
  TargetImageList = CThumbnailLookupTable::s_GetTargetImageList(v12, v15, v14, *(_DWORD *)(v16 + 80), v26, a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize(this, *a4, &v27);
    if ( TargetImageList >= 0 )
    {
      if ( (Data1 = v27.Data1, *v7 = v27.Data1, *((_DWORD *)this + 24) == 1) && v12 != Data1 || Data1 < v12 )
      {
        if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v19, v18) + 80) )
        {
          for ( i = 48LL; i < 96; i += 8LL )
          {
            LODWORD(v22) = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v22, v21));
            if ( (int)v22 >= v12 )
              break;
          }
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize(v12);
          LODWORD(v22) = *((_DWORD *)this + 36);
          if ( (int)v22 <= NextSnapUpSize )
            LODWORD(v22) = NextSnapUpSize;
        }
        *v7 = v22;
      }
    }
  }
  return (unsigned int)TargetImageList;
}
