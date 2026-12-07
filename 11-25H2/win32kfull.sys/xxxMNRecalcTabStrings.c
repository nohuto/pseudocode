/*
 * XREFs of ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 * Callers:
 *     xxxMNCompute
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindCharPosition
 *     GetDpiMetricsForCurrentThread
 *     GetOemBitmapInfoForCurrentThread
 *     GreGetTextExtentW
 *     MNGetpItemFromIndex
 *     xxxClientGetTextExtentPointW
 */

__int64 __fastcall xxxMNRecalcTabStrings(Gre::Base *a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  unsigned int v6; // edi
  int v7; // r15d
  unsigned int v8; // ebp
  __int64 v11; // rcx
  int v12; // r13d
  __int64 v13; // rbx
  struct tagMENU *v14; // rcx
  int v15; // ecx
  int v16; // r11d
  _WORD *v17; // r12
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // r8d
  int CharPosition; // eax
  __int64 v27; // r15
  int v28; // r10d
  struct tagTHREADINFO *v29; // rax
  int v30; // eax
  __m128i *v31; // rdx
  unsigned int v32; // r8d
  int v33; // ebx
  unsigned int v34; // [rsp+30h] [rbp-48h]
  struct tagSIZE v35[8]; // [rsp+38h] [rbp-40h] BYREF
  int v39; // [rsp+A0h] [rbp+28h]

  v6 = a3;
  v7 = a5;
  v8 = 0;
  v39 = a6 + a5;
  if ( a3 < *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 44LL) && a3 <= a4 )
  {
    v11 = *(_QWORD *)(a2 + 16);
    v12 = 0;
    v34 = a3;
    if ( !v11 )
    {
      v11 = **(_QWORD **)a2;
    }
    v13 = MNGetpItemFromIndex(v11, a3);
    if ( v6 < a4 )
    {
      while ( 1 )
      {
        if ( !v13 )
        {
LABEL_17:
          v6 = a3;
          goto LABEL_18;
        }
        v14 = *(struct tagMENU **)(a2 + 16);
        if ( !v14 )
        {
          v14 = **(struct tagMENU ***)a2;
        }
        v15 = MNIsOwnerDrawItem(v14, (struct tagITEM *)v13);
        v16 = 0;
        *(_DWORD *)(*(_QWORD *)v13 + 80LL) = v7;
        v17 = *(_WORD **)(v13 + 24);
        if ( v17 )
        {
          if ( *(_DWORD *)(*(_QWORD *)v13 + 48LL) )
          {
            break;
          }
        }
        if ( v15 )
        {
          goto LABEL_11;
        }
LABEL_12:
        v18 = v16 + v39;
        v19 = *(_QWORD *)(a2 + 16);
        if ( v16 + v39 <= (int)v8 )
        {
          v18 = v8;
        }
        v20 = ++v34;
        v8 = v18;
        if ( !v19 )
        {
          v19 = **(_QWORD **)a2;
        }
        v13 = MNGetpItemFromIndex(v19, v20);
        if ( v21 >= a4 )
        {
          goto LABEL_17;
        }
      }
      if ( !v15 )
      {
        v35[0] = 0LL;
        CharPosition = FindCharPosition(v17, 9);
        v27 = CharPosition;
        if ( CharPosition < v28 )
        {
          v29 = PtiCurrent();
          v30 = CALL_LPK(v29);
          v31 = (__m128i *)&v17[v27 + 1];
          v32 = *(_DWORD *)(*(_QWORD *)v13 + 48LL) - v27 - 1;
          if ( v30 )
          {
            xxxClientGetTextExtentPointW(a1, (PCWSTR)v31, v32, v35);
          }
          else
          {
            GreGetTextExtentW((__int64)a1, v31, v32, v35);
          }
          v16 = *(_DWORD *)(GetDpiMetricsForCurrentThread() + 16) + v35[0].cx;
        }
        v7 = a5;
        goto LABEL_12;
      }
LABEL_11:
      ++v12;
      goto LABEL_12;
    }
LABEL_18:
    if ( v12 != a4 - v6 )
    {
      v33 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
      v8 += v33 + *(_DWORD *)(GetDpiMetricsForCurrentThread() + 16);
    }
    v22 = *(_QWORD *)(a2 + 16);
    if ( !v22 )
    {
      v22 = **(_QWORD **)a2;
    }
    while ( 1 )
    {
      v23 = MNGetpItemFromIndex(v22, v6);
      if ( v6 >= a4 || !v23 )
      {
        break;
      }
      ++v6;
      *(_DWORD *)(*(_QWORD *)v23 + 72LL) = v24;
      v22 = *(_QWORD *)(a2 + 16);
      if ( !v22 )
      {
        v22 = **(_QWORD **)a2;
      }
    }
  }
  return v8;
}
