/*
 * XREFs of ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     _DrawIconEx
 *     FillRect
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetOemBitmapInfoForCurrentThread
 *     GreBitBltInternal
 *     PrepareHDCBITSBitmap
 */

void __fastcall DrawCaptionIcon(Gre::Base *a1, struct tagRECT *a2, struct tagCURSOR *a3, HBRUSH a4, char a5)
{
  int v6; // ebp
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  struct tagCURSOR **v13; // r14
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  _QWORD *v17; // r9
  struct tagCURSOR **v18; // rax
  __int64 i; // rax
  HDC v20; // rdi
  UINT v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  struct tagCURSOR **v24; // rcx
  __int128 v25; // xmm0
  int v26; // edi
  __int64 v27; // rbx
  int v28; // ecx
  __int16 *OemBitmapInfoForCurrentThread; // rax
  LONG left; // edi
  LONG top; // esi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v34; // eax
  int v35; // eax
  RECT v36; // [rsp+60h] [rbp-38h] BYREF

  v6 = a2->bottom - a2->top;
  if ( v6 != *(__int16 *)(GetOemBitmapInfoForCurrentThread(29) + 6)
    || (v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056), a4 == *(HBRUSH *)(v11 + 4944))
    || *((_QWORD *)a3 + 16) )
  {
    left = a2->left;
    top = a2->top;
    v36.left = left;
    v36.top = top;
    v36.right = left + v6;
    v36.bottom = top + v6;
    FillRect((HDC)a1, &v36, a4);
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(20, DpiForSystem);
    v34 = GetDpiForSystem();
    v35 = GetDpiDependentMetric(21, v34);
    DrawIconEx(
      a1,
      (v6 - DpiDependentMetric) / 2 + left + 1,
      top + (v6 - v35) / 2,
      (__int64)a3,
      DpiDependentMetric,
      v35,
      0,
      0LL,
      3);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v11);
    v13 = (struct tagCURSOR **)(UserSessionState + 44352);
    v14 = (_QWORD *)(UserSessionState + 44368);
    if ( (a5 & 0x10) != 0 )
    {
      v15 = a3 - *v13;
      v16 = a3 != *v13 ? 5 : 0;
    }
    else
    {
      v16 = 1;
      v15 = 1LL;
      v17 = (_QWORD *)(UserSessionState + 44368);
      v18 = (struct tagCURSOR **)(UserSessionState + 44368);
      do
      {
        v14 = v17;
        if ( *v18 == a3 )
        {
          break;
        }
        ++v16;
        ++v15;
        v18 += 2;
      }
      while ( v15 < 5 );
    }
    if ( v16 >= 5 )
    {
      if ( (a5 & 0x10) != 0 )
      {
        v16 = 0;
      }
      else
      {
        v16 = 1;
        for ( i = 1LL; i < 4; ++i )
        {
          if ( !*v14 )
          {
            break;
          }
          ++v16;
          v14 += 2;
        }
      }
      v20 = *(HDC *)(W32GetUserSessionState(v15) + 44440);
      v21 = GetDpiForSystem();
      v22 = GetDpiDependentMetric(20, v21);
      BltMe4Times((int)v13[2 * v16 + 1], v6, v22, v20, a3, a5);
      *(_QWORD *)&v36.left = &v13[2 * v16];
      *(_QWORD *)&v36.right = a3;
      HMAssignmentLock((__int64)&v36, 0LL);
    }
    if ( v16 > 1LL )
    {
      v23 = v16 - 1LL;
      v24 = &v13[2 * v16];
      v16 = 1;
      do
      {
        v25 = *((_OWORD *)v24 - 1);
        *((_OWORD *)v24 - 1) = *(_OWORD *)v24;
        *(_OWORD *)v24 = v25;
        v24 -= 2;
        --v23;
      }
      while ( v23 );
    }
    v26 = (int)v13[2 * v16 + 1];
    v27 = PrepareHDCBITSBitmap(0LL);
    if ( v27 )
    {
      v28 = v26 + 1;
      if ( (a5 & 1) != 0 )
      {
        v28 = v26;
      }
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(v28);
      GreBitBltInternal(
        (__int64)a1,
        a2->left,
        a2->top,
        v6,
        v6,
        v27,
        *OemBitmapInfoForCurrentThread,
        OemBitmapInfoForCurrentThread[1],
        0xCC0020u,
        0,
        0);
    }
  }
  a2->left += v6;
}
