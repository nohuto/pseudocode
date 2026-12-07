/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z
 *     ?GetNextSnapUpSize@@YAHH@Z
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z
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
  __int64 v17; // rcx
  signed int Data1; // eax
  __int64 v19; // rcx
  int NextSnapUpSize; // eax
  __int64 i; // r14
  __int64 v22; // rcx
  _DWORD *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  struct _GUID v27; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0;
  v7 = a5;
  *a5 = -1;
  v9 = (int *)*((_QWORD *)this + 9);
  if ( v9 )
  {
    v10 = *v9;
  }
  else
  {
    v10 = 0;
  }
  v11 = v10 - 1;
  v12 = a2 - v11 * (int)(float)((float)((float)a2 * 0.00390625) * (float)*((int *)this + 33));
  v13 = a3 - v11 * (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625));
  if ( v12 <= v13 )
  {
    v12 = v13;
  }
  if ( a6 )
  {
    *a6 = v12;
  }
  v14 = (struct IGangImageList *)*((_QWORD *)this + 11);
  v15 = *((_DWORD *)this + 24);
  v27.Data1 = 0;
  TargetImageList = GetTargetImageList((unsigned int)v12, v15, v14, (__int64)a4, a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize((struct IGangImageList **)this, *a4, &v27);
    if ( TargetImageList >= 0 )
    {
      Data1 = v27.Data1;
      *v7 = v27.Data1;
      if ( *((_DWORD *)this + 24) == 1 && v12 != Data1 || Data1 < v12 )
      {
        if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v17) + 80) )
        {
          for ( i = 48LL; i < 96; i += 8LL )
          {
            LODWORD(v19) = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v19));
            if ( (int)v19 >= v12 )
            {
              break;
            }
          }
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize((unsigned int)v12);
          LODWORD(v19) = *((_DWORD *)this + 36);
          if ( (int)v19 <= NextSnapUpSize )
          {
            LODWORD(v19) = NextSnapUpSize;
          }
        }
        *v7 = v19;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        if ( (*((_BYTE *)this + 84) & 0x20) != 0 )
        {
          v23 = (_DWORD *)*((_QWORD *)this + 9);
          if ( v23 )
          {
            if ( *v23 == 1 )
            {
              v24 = Global_WindowsStorage_Untyped_rgshil(v22);
              v25 = (unsigned int)*v7;
              if ( (int)v25 <= *(_DWORD *)(v24 + 80) )
              {
                LODWORD(v25) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v25) + 80);
              }
              *v7 = v25;
            }
          }
        }
      }
    }
  }
  return (unsigned int)TargetImageList;
}
