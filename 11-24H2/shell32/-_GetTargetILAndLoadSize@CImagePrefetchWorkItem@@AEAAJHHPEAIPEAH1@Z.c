/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803A119C
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801D7700 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1803A0E50 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x1805C4B28 (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x1805C4B54 (-GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int *v7; // rsi
  int *v9; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  int v13; // r8d
  struct IGangImageList *v14; // r8
  unsigned int v15; // edx
  int TargetImageList; // ebp
  __int64 v17; // rdx
  __int64 v18; // rcx
  signed int Data1; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int NextSnapUpSize; // eax
  __int64 i; // r14
  __int64 v24; // rdx
  __int64 v25; // rcx
  _DWORD *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct _GUID v31; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0;
  v7 = a5;
  *a5 = -1;
  v9 = (int *)*((_QWORD *)this + 9);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = v10 - 1;
  v12 = a2 - v11 * (int)(float)((float)((float)a2 * 0.00390625) * (float)*((int *)this + 33));
  v13 = a3 - v11 * (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625));
  if ( v12 <= v13 )
    v12 = v13;
  if ( a6 )
    *a6 = v12;
  v14 = (struct IGangImageList *)*((_QWORD *)this + 11);
  v15 = *((_DWORD *)this + 24);
  v31.Data1 = 0;
  TargetImageList = GetTargetImageList(v12, v15, v14, (bool)a4, a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize(this, *a4, &v31);
    if ( TargetImageList >= 0 )
    {
      Data1 = v31.Data1;
      *v7 = v31.Data1;
      if ( *((_DWORD *)this + 24) == 1 && v12 != Data1 || Data1 < v12 )
      {
        if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v18, v17) + 80) )
        {
          for ( i = 48LL; i < 96; i += 8LL )
          {
            LODWORD(v21) = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v21, v20));
            if ( (int)v21 >= v12 )
              break;
          }
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize(v12);
          LODWORD(v21) = *((_DWORD *)this + 36);
          if ( (int)v21 <= NextSnapUpSize )
            LODWORD(v21) = NextSnapUpSize;
        }
        *v7 = v21;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        if ( (*((_BYTE *)this + 84) & 0x20) != 0 )
        {
          v26 = (_DWORD *)*((_QWORD *)this + 9);
          if ( v26 )
          {
            if ( *v26 == 1 )
            {
              v27 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
              v29 = (unsigned int)*v7;
              if ( (int)v29 <= *(_DWORD *)(v27 + 80) )
                LODWORD(v29) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v29, v28) + 80);
              *v7 = v29;
            }
          }
        }
      }
    }
  }
  return (unsigned int)TargetImageList;
}
