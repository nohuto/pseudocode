/*
 * XREFs of ?HrgnFromRects@@YAJPEBUtagRECT@@IPEAPEAUHRGN__@@@Z
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 */

__int64 __fastcall HrgnFromRects(const struct tagRECT *Src, unsigned int a2, HRGN *a3)
{
  unsigned __int64 v3; // rdi
  DWORD v7; // ebx
  RGNDATA *v9; // rsi
  unsigned __int128 v10; // xmm0
  HRGN Region; // rax
  LONG v12; // eax
  LONG *p_right; // rcx
  LONG v14; // edx
  __int64 v15; // r10
  LONG v16; // r8d
  LONG v17; // r9d
  signed __int32 LastError; // eax
  unsigned int v19; // [rsp+20h] [rbp-38h]
  unsigned __int128 v20; // [rsp+30h] [rbp-28h]

  v3 = 16LL * a2;
  if ( v3 > 0xFFFFFFFF )
  {
    v19 = 191;
LABEL_3:
    v7 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, v19, 0LL);
    return v7;
  }
  if ( (int)v3 + 36 < (unsigned int)v3 )
  {
    v19 = 192;
    goto LABEL_3;
  }
  v9 = (RGNDATA *)DefaultHeap::Alloc((unsigned int)(v3 + 36));
  if ( v9 )
  {
    v10 = (unsigned __int128)*Src;
    v7 = 0;
    if ( a2 > 1 )
    {
      v12 = HIDWORD(*(unsigned __int128 *)Src);
      p_right = &Src[1].right;
      v14 = *(_QWORD *)&Src->right;
      v15 = a2 - 1;
      v16 = HIDWORD(*(_QWORD *)&Src->left);
      v17 = (LONG)*Src;
      do
      {
        if ( *(p_right - 2) < v17 )
        {
          v17 = *(p_right - 2);
        }
        if ( *(p_right - 1) < v16 )
        {
          v16 = *(p_right - 1);
        }
        if ( *p_right > v14 )
        {
          v14 = *p_right;
        }
        if ( p_right[1] > v12 )
        {
          v12 = p_right[1];
        }
        p_right += 4;
        --v15;
      }
      while ( v15 );
      *((_QWORD *)&v20 + 1) = __PAIR64__(v12, v14);
      *(_QWORD *)&v20 = __PAIR64__(v16, v17);
      v10 = v20;
    }
    v9->rdh.dwSize = 32;
    v9->rdh.iType = 1;
    v9->rdh.nCount = a2;
    v9->rdh.nRgnSize = v3;
    v9->rdh.rcBound = (RECT)v10;
    memcpy_0(v9->Buffer, Src, (unsigned int)v3);
    SetLastError(0);
    Region = ExtCreateRegion(0LL, (int)v3 + 36, v9);
    if ( Region )
    {
      *a3 = Region;
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( (v7 & 0x80000000) == 0 )
      {
        v7 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xE2u, 0LL);
    }
    DefaultHeap::Free(v9);
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xC7u, 0LL);
  }
  return v7;
}
