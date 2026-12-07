/*
 * XREFs of ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 * Callers:
 *     xxxMNCompute
 * Callees:
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     FindCharPosition
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     GetOemBitmapInfoForCurrentThread
 *     GreExtGetObjectW
 *     GreGetTextCharacterExtra
 *     GreSelectFont
 *     GreSetTextCharacterExtra
 *     MNIspItemValid
 *     xxxPSMGetTextExtent
 */

__int64 __fastcall xxxMNItemSize(
        __int64 **a1,
        struct tagWND *a2,
        unsigned __int16 a3,
        Gre::Base *a4,
        struct tagITEM *a5,
        int a6,
        unsigned int *a7)
{
  int v7; // ebx
  int DpiDependentMetric; // ebp
  unsigned int v9; // r14d
  struct tagITEM *v14; // rsi
  struct tagMENU *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rcx
  struct tagMENU *v18; // rcx
  unsigned int v19; // r13d
  int v20; // edx
  __int64 v21; // rcx
  unsigned int *v22; // rax
  unsigned int CharPosition; // eax
  __int64 v25; // r10
  struct tagMENU *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  __int64 DpiServerInfoForDpi; // rbx
  __int64 DpiMetricsForDpi; // rax
  unsigned int v35; // ecx
  bool v36; // zf
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  struct tagMENU *v40; // rcx
  int v41; // eax
  HFONT v42; // [rsp+30h] [rbp-68h]
  _OWORD v43[6]; // [rsp+38h] [rbp-60h] BYREF
  int TextCharacterExtra; // [rsp+A0h] [rbp+8h]
  unsigned int v45; // [rsp+B0h] [rbp+18h]

  v7 = a6;
  DpiDependentMetric = 0;
  TextCharacterExtra = 0;
  v9 = 0;
  memset(v43, 0, 32);
  if ( !a6 )
  {
    DpiDependentMetric = GetDpiDependentMetric(26, a3);
  }
  v14 = a5;
  v42 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a5 + 4LL) & 0x1000) != 0 )
  {
    v32 = *(_QWORD *)(GetDpiMetricsForDpi(a3) + 56);
    if ( v32 )
    {
      v42 = GreSelectFont(a4, v32);
    }
    else
    {
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a4);
      DpiServerInfoForDpi = GetDpiServerInfoForDpi(a3);
      DpiMetricsForDpi = GetDpiMetricsForDpi(a3);
      GreSetTextCharacterExtra(
        (__int64)a4,
        *(_DWORD *)(DpiMetricsForDpi + 16) / *(_DWORD *)(DpiServerInfoForDpi + 32) + TextCharacterExtra + 1);
      v7 = a6;
    }
  }
  v15 = (struct tagMENU *)a1[2];
  if ( !v15 )
  {
    v15 = (struct tagMENU *)**a1;
  }
  v16 = MNIsOwnerDrawItem(v15, v14);
  v45 = v16;
  if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) )
  {
    v26 = (struct tagMENU *)a1[2];
    if ( !v26 )
    {
      v26 = (struct tagMENU *)**a1;
    }
    if ( !(unsigned int)MNIsUAHMenu(v26) )
    {
LABEL_42:
      v27 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) == -1LL )
      {
        goto LABEL_43;
      }
      if ( *(_DWORD *)(v27 + 104) == -1 )
      {
        if ( (*(_DWORD *)(v27 + 4) & 0x20000000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)v14 + 104LL) = GetDpiDependentMetric(25, a3);
          *(_DWORD *)(*(_QWORD *)v14 + 108LL) = GetDpiDependentMetric(26, a3);
          if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) == 1LL )
          {
            *(_DWORD *)(*(_QWORD *)v14 + 104LL) += 2;
          }
        }
        else
        {
          v40 = (struct tagMENU *)a1[2];
          if ( !v40 )
          {
            v40 = (struct tagMENU *)**a1;
          }
          if ( (unsigned int)MNIsUAHMenu(v40) )
          {
LABEL_43:
            xxxMNGetBitmapSize(a1, (__int64)v14, a2, a3, (__int64)a4);
            v28 = (__int64)a1[2];
            if ( !v28 )
            {
              v28 = **a1;
            }
            if ( !MNIspItemValid(v28, (__int64)v14) )
            {
              goto LABEL_17;
            }
            goto LABEL_46;
          }
          if ( (unsigned int)GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v14 + 96LL), 32LL, (__int64)v43) )
          {
            *(_DWORD *)(*(_QWORD *)v14 + 104LL) = DWORD1(v43[0]);
            v41 = DWORD2(v43[0]);
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)v14 + 104LL) = GetDpiDependentMetric(25, a3);
            v41 = GetDpiDependentMetric(26, a3);
          }
          *(_DWORD *)(*(_QWORD *)v14 + 108LL) = v41;
        }
      }
LABEL_46:
      v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      if ( *(_DWORD *)(**a1 + 72) > v9 )
      {
        v20 = *(_DWORD *)(**a1 + 72);
      }
      else
      {
        v20 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      }
      v7 = a6;
      *(_DWORD *)(**a1 + 72) = v20;
      if ( v7 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      else if ( *(_DWORD *)(*(_QWORD *)v14 + 108LL) > DpiDependentMetric )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      v19 = v45;
      if ( v45 )
      {
        goto LABEL_23;
      }
      goto LABEL_29;
    }
    v29 = *(_DWORD *)(*(_QWORD *)v14 + 96LL);
    if ( v29 > 7 )
    {
      v38 = v29 - 8;
      if ( !v38 )
      {
        goto LABEL_52;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        goto LABEL_52;
      }
      v37 = v39 - 1;
      v36 = v37 == 0;
    }
    else
    {
      if ( v29 == 7 )
      {
        goto LABEL_52;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        goto LABEL_52;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        goto LABEL_52;
      }
      v35 = v31 - 1;
      if ( !v35 )
      {
        goto LABEL_52;
      }
      v37 = v35 - 2;
      v36 = v37 == 0;
    }
    if ( !v36 && v37 != 1 )
    {
      goto LABEL_42;
    }
LABEL_52:
    v16 = v45;
  }
  if ( !v16 )
  {
    v19 = v45;
LABEL_29:
    if ( *((_QWORD *)v14 + 3) )
    {
      a5 = 0LL;
      if ( v7 && DpiDependentMetric <= *(_DWORD *)(GetDpiMetricsForDpi(a3) + 36) )
      {
        DpiDependentMetric = *(_DWORD *)(GetDpiMetricsForDpi(a3) + 36);
      }
      CharPosition = FindCharPosition(*((_WORD **)v14 + 3), 9);
      xxxPSMGetTextExtent(a4, v25, CharPosition, (__int64)&a5);
      if ( v9 )
      {
        v9 += (_DWORD)a5 + 2;
      }
      else
      {
        v9 = (unsigned int)a5;
      }
    }
    if ( v7 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x4000000) != 0 || *(int *)(*(_QWORD *)(**a1 + 40) + 40LL) >= 0 )
      {
        v9 += *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
      }
      v9 += 6;
      DpiDependentMetric += 2;
    }
    goto LABEL_23;
  }
  xxxMNGetBitmapSize(a1, (__int64)v14, a2, a3, (__int64)a4);
  v17 = (__int64)a1[2];
  if ( !v17 )
  {
    v17 = **a1;
  }
  if ( !MNIspItemValid(v17, (__int64)v14) )
  {
LABEL_17:
    v19 = v45;
    goto LABEL_27;
  }
  v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
  if ( v7 )
  {
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
    v9 += 2 * *(_DWORD *)(GetDpiMetricsForDpi(a3) + 16);
  }
  else
  {
    v18 = (struct tagMENU *)a1[2];
    if ( !v18 )
    {
      v18 = (struct tagMENU *)**a1;
    }
    if ( (unsigned int)MNIsUAHMenu(v18) )
    {
      DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
    }
  }
  v19 = v45;
LABEL_23:
  v21 = (__int64)a1[2];
  if ( !v21 )
  {
    v21 = **a1;
  }
  if ( MNIspItemValid(v21, (__int64)v14) && (*(_DWORD *)(*(_QWORD *)v14 + 4LL) & 0x1000) != 0 )
  {
    if ( v42 )
    {
      GreSelectFont(a4, (__int64)v42);
    }
    else
    {
      GreSetTextCharacterExtra((__int64)a4, TextCharacterExtra);
    }
  }
LABEL_27:
  v22 = a7;
  *a7 = v9;
  v22[1] = DpiDependentMetric;
  return v19;
}
