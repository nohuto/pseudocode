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
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct tagMENU *v20; // rcx
  unsigned int v21; // r13d
  __int64 v22; // rcx
  unsigned int *v23; // rax
  unsigned int CharPosition; // eax
  __m128i *v26; // r10
  struct tagMENU *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 DpiServerInfoForDpi; // rbx
  __int64 v36; // rdx
  __int64 DpiMetricsForDpi; // rax
  unsigned int v38; // ecx
  bool v39; // zf
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  struct tagMENU *v43; // rcx
  int v44; // eax
  __int64 v45; // rdx
  HFONT v46; // [rsp+30h] [rbp-68h]
  _OWORD v47[6]; // [rsp+38h] [rbp-60h] BYREF
  int TextCharacterExtra; // [rsp+A0h] [rbp+8h]
  unsigned int v49; // [rsp+B0h] [rbp+18h]

  v7 = a6;
  DpiDependentMetric = 0;
  TextCharacterExtra = 0;
  v9 = 0;
  memset(v47, 0, 32);
  if ( !a6 )
  {
    DpiDependentMetric = GetDpiDependentMetric(26, a3);
  }
  v14 = a5;
  v46 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a5 + 4LL) & 0x1000) != 0 )
  {
    v33 = *(_QWORD *)(GetDpiMetricsForDpi(a3, (__int64)a2) + 56);
    if ( v33 )
    {
      v46 = GreSelectFont(a4, v33);
    }
    else
    {
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a4);
      DpiServerInfoForDpi = GetDpiServerInfoForDpi(a3, v34);
      DpiMetricsForDpi = GetDpiMetricsForDpi(a3, v36);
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
  v49 = v16;
  if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) )
  {
    v27 = (struct tagMENU *)a1[2];
    if ( !v27 )
    {
      v27 = (struct tagMENU *)**a1;
    }
    if ( !(unsigned int)MNIsUAHMenu(v27, v17) )
    {
LABEL_42:
      v28 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) == -1LL )
      {
        goto LABEL_43;
      }
      if ( *(_DWORD *)(v28 + 104) == -1 )
      {
        if ( (*(_DWORD *)(v28 + 4) & 0x20000000) != 0 )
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
          v43 = (struct tagMENU *)a1[2];
          if ( !v43 )
          {
            v43 = (struct tagMENU *)**a1;
          }
          if ( (unsigned int)MNIsUAHMenu(v43, v17) )
          {
LABEL_43:
            xxxMNGetBitmapSize(a1, (__int64)v14, a2, a3, (__int64)a4);
            v29 = (__int64)a1[2];
            if ( !v29 )
            {
              v29 = **a1;
            }
            if ( !MNIspItemValid(v29, (__int64)v14) )
            {
              goto LABEL_17;
            }
            goto LABEL_46;
          }
          if ( (unsigned int)GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v14 + 96LL), 32LL, (__int64)v47) )
          {
            *(_DWORD *)(*(_QWORD *)v14 + 104LL) = DWORD1(v47[0]);
            v44 = DWORD2(v47[0]);
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)v14 + 104LL) = GetDpiDependentMetric(25, a3);
            v44 = GetDpiDependentMetric(26, a3);
          }
          *(_DWORD *)(*(_QWORD *)v14 + 108LL) = v44;
        }
      }
LABEL_46:
      v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
      if ( *(_DWORD *)(**a1 + 72) > v9 )
      {
        v17 = *(unsigned int *)(**a1 + 72);
      }
      else
      {
        v17 = v9;
      }
      v7 = a6;
      *(_DWORD *)(**a1 + 72) = v17;
      if ( v7 )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      else if ( *(_DWORD *)(*(_QWORD *)v14 + 108LL) > DpiDependentMetric )
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      v21 = v49;
      if ( v49 )
      {
        goto LABEL_23;
      }
      goto LABEL_29;
    }
    v30 = *(_DWORD *)(*(_QWORD *)v14 + 96LL);
    if ( v30 > 7 )
    {
      v41 = v30 - 8;
      if ( !v41 )
      {
        goto LABEL_52;
      }
      v42 = v41 - 1;
      if ( !v42 )
      {
        goto LABEL_52;
      }
      v40 = v42 - 1;
      v39 = v40 == 0;
    }
    else
    {
      if ( v30 == 7 )
      {
        goto LABEL_52;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        goto LABEL_52;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        goto LABEL_52;
      }
      v38 = v32 - 1;
      if ( !v38 )
      {
        goto LABEL_52;
      }
      v40 = v38 - 2;
      v39 = v40 == 0;
    }
    if ( !v39 && v40 != 1 )
    {
      goto LABEL_42;
    }
LABEL_52:
    v16 = v49;
  }
  if ( !v16 )
  {
    v21 = v49;
LABEL_29:
    if ( *((_QWORD *)v14 + 3) )
    {
      a5 = 0LL;
      if ( v7 && DpiDependentMetric <= *(_DWORD *)(GetDpiMetricsForDpi(a3, v17) + 36) )
      {
        DpiDependentMetric = *(_DWORD *)(GetDpiMetricsForDpi(a3, v45) + 36);
      }
      CharPosition = FindCharPosition(*((_WORD **)v14 + 3), 9);
      xxxPSMGetTextExtent(a4, v26, CharPosition, (__int64)&a5);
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
  v18 = (__int64)a1[2];
  if ( !v18 )
  {
    v18 = **a1;
  }
  if ( !MNIspItemValid(v18, (__int64)v14) )
  {
LABEL_17:
    v21 = v49;
    goto LABEL_27;
  }
  v9 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
  if ( v7 )
  {
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
    v9 += 2 * *(_DWORD *)(GetDpiMetricsForDpi(a3, v19) + 16);
  }
  else
  {
    v20 = (struct tagMENU *)a1[2];
    if ( !v20 )
    {
      v20 = (struct tagMENU *)**a1;
    }
    if ( (unsigned int)MNIsUAHMenu(v20, v19) )
    {
      DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
    }
  }
  v21 = v49;
LABEL_23:
  v22 = (__int64)a1[2];
  if ( !v22 )
  {
    v22 = **a1;
  }
  if ( MNIspItemValid(v22, (__int64)v14) && (*(_DWORD *)(*(_QWORD *)v14 + 4LL) & 0x1000) != 0 )
  {
    if ( v46 )
    {
      GreSelectFont(a4, (__int64)v46);
    }
    else
    {
      GreSetTextCharacterExtra((__int64)a4, TextCharacterExtra);
    }
  }
LABEL_27:
  v23 = a7;
  *a7 = v9;
  v23[1] = DpiDependentMetric;
  return v21;
}
