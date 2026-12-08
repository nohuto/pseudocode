/*
 * XREFs of ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4EDGEUI_TRAYSTUCKPLACE@@AEAU2@@Z
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CJumpViewExperienceManager::CalcWindowPosition(
        int *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        struct tagRECT *a6)
{
  LONG v8; // ebx
  LONG v10; // ecx
  LONG v11; // eax
  int v12; // r8d
  struct tagRECT *v13; // r9
  LONG v14; // ecx
  int v15; // edx
  int v16; // eax
  LONG v17; // ecx
  struct tagRECT *v18; // r8
  LONG v19; // ecx
  LONG v20; // ecx
  LONG v21; // eax
  LONG v22; // edx
  LONG v23; // ecx
  LONG v24; // ebx
  int v25; // eax
  LONG v26; // ecx
  LONG v27; // eax
  int v28; // ecx
  int v29; // edx
  int v30; // eax
  int v31; // ecx
  LONG v32; // ecx
  LONG v33; // eax
  LONG v34; // r8d
  LONG v35; // ecx
  int v36; // ecx
  int v37; // ebx
  int v38; // eax
  LONG v40; // [rsp+3Ch] [rbp+14h]

  v40 = HIDWORD(a2);
  v8 = a2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    v32 = a1[3];
    v33 = v32;
    v34 = a1[1];
    if ( v40 < v32 )
    {
      v33 = v40;
    }
    if ( v33 <= v34 )
    {
      v32 = a1[1];
    }
    else if ( v40 < v32 )
    {
      v32 = v40;
    }
    v13 = a6;
    a6->bottom = v32;
    v35 = v32 - a4;
    if ( v35 > v34 )
    {
      v34 = v35;
    }
    a6->top = v34;
LABEL_69:
    v36 = a1[2];
    v37 = v8 - a3 / 2;
    v38 = v37;
    if ( v37 <= *a1 )
    {
      v38 = *a1;
    }
    if ( v38 >= v36 )
    {
      v37 = a1[2];
    }
    else if ( v37 <= *a1 )
    {
      v37 = *a1;
    }
    v13->left = v37;
    if ( v37 + a3 < v36 )
    {
      v36 = v37 + a3;
    }
    v13->right = v36;
    return 0LL;
  }
  if ( !a5 )
  {
    v26 = a1[2];
    v27 = v26;
    v15 = *a1;
    if ( v8 < v26 )
    {
      v27 = v8;
    }
    if ( v27 > v15 )
    {
      v15 = a1[2];
      if ( v8 < v26 )
      {
        v15 = v8;
      }
    }
    v18 = a6;
    if ( v15 + a3 < v26 )
    {
      v26 = v15 + a3;
    }
    a6->right = v26;
LABEL_49:
    v28 = a4 + v40;
    v18->left = v15;
    v29 = a1[1];
    v30 = a4 + v40;
    if ( a4 + v40 <= v29 )
    {
      v30 = a1[1];
    }
    if ( v30 >= a1[3] )
    {
      v28 = a1[3];
    }
    else if ( v28 <= v29 )
    {
      v28 = a1[1];
    }
    v18->bottom = v28;
    v31 = v28 - a4;
    if ( v31 > v29 )
    {
      v29 = v31;
    }
    v18->top = v29;
    return 0LL;
  }
  if ( a5 != 1 )
  {
    if ( a5 != 2 )
    {
      if ( a5 != 3 )
      {
        return 0LL;
      }
      v10 = a1[3];
      v11 = v10;
      v12 = a1[1];
      if ( v40 < v10 )
      {
        v11 = v40;
      }
      if ( v11 <= v12 )
      {
        v10 = a1[1];
      }
      else if ( v40 < v10 )
      {
        v10 = v40;
      }
      v13 = a6;
      a6->bottom = v10;
      v14 = v10 - a4;
      if ( v14 <= v12 )
      {
        v14 = v12;
      }
      a6->top = v14;
      goto LABEL_69;
    }
    v15 = *a1;
    v16 = *a1;
    v17 = a1[2];
    if ( v8 > *a1 )
    {
      v16 = v8;
    }
    if ( v16 < v17 )
    {
      v17 = *a1;
      if ( v8 > v15 )
      {
        v17 = v8;
      }
    }
    v18 = a6;
    a6->right = v17;
    v19 = v17 - a3;
    if ( v19 > v15 )
    {
      v15 = v19;
    }
    goto LABEL_49;
  }
  v20 = a1[3];
  v21 = v20;
  v22 = a1[1];
  if ( v40 < v20 )
  {
    v21 = v40;
  }
  if ( v21 > v22 )
  {
    v22 = a1[3];
    if ( v40 < v20 )
    {
      v22 = v40;
    }
  }
  if ( v22 + a4 < v20 )
  {
    v20 = v22 + a4;
  }
  a6->bottom = v20;
  a6->top = v22;
  v23 = a1[2];
  v24 = v8 - a3 / 2;
  v25 = v24;
  if ( v24 <= *a1 )
  {
    v25 = *a1;
  }
  if ( v25 >= v23 )
  {
    v24 = a1[2];
  }
  else if ( v24 <= *a1 )
  {
    v24 = *a1;
  }
  a6->left = v24;
  if ( v24 + a3 < v23 )
  {
    v23 = v24 + a3;
  }
  a6->right = v23;
  return 0LL;
}
