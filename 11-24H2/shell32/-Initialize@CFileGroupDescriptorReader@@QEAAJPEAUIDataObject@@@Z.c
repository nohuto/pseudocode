/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804B6BFC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1804B7914 (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1037538619@@@details@wil@@QEAA_NXZ @ 0x1804B7CAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1037538619@@@details@wil@@QEAA_NX.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  HGLOBAL *v5; // rsi
  LPVOID v6; // rax
  unsigned __int16 v7; // ax
  signed int DataWithAspectFallback; // edi
  unsigned int v9; // r8d
  unsigned int *v10; // rdx
  unsigned int *v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned int v15; // r14d
  char IsEnabled; // al
  __int64 v17; // rbp
  char *v18; // rcx
  _WORD *v19; // rsi
  char *v20; // rsi
  unsigned int i; // ebp
  char v22; // al
  __int64 v23; // rsi
  _BYTE *v24; // rcx
  const CHAR *v25; // rcx
  LPSTR v26; // rax
  char *v27; // rcx
  LPSTR v28; // rdx
  const CHAR *v29; // rcx
  LPSTR v30; // rax
  char *v31; // rcx
  LPSTR v32; // rdx
  HGLOBAL v33; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v7 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v7);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_46;
    v5 = this + 1;
    v6 = GlobalLock(this[1]);
    this[4] = v6;
  }
  else
  {
    v5 = this + 1;
    v6 = GlobalLock(this[1]);
    this[3] = v6;
  }
  if ( !v6 )
  {
    DataWithAspectFallback = ResultFromKnownLastError();
    if ( DataWithAspectFallback < 0 )
      goto LABEL_46;
  }
  v9 = GlobalSize(*v5);
  if ( v9 >= 4 )
  {
    v10 = (unsigned int *)this[3];
    v11 = v10;
    if ( !v10 )
      v11 = (unsigned int *)this[4];
    v12 = *v11;
    if ( (_DWORD)v12 )
    {
      v13 = v12 * (v10 != 0LL ? 592LL : 332LL);
      if ( v13 > 0xFFFFFFFF || (v14 = v13 + 4, v14 < 4) )
      {
        DataWithAspectFallback = -2147024362;
        goto LABEL_46;
      }
      if ( v14 <= v9 )
      {
        DataWithAspectFallback = 0;
        if ( v10 )
        {
          v15 = 0;
          if ( *v10 )
          {
            do
            {
              IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1037538619>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1037538619>::GetImpl'::`2'::impl);
              v17 = 592LL * v15;
              v18 = (char *)this[3];
              if ( IsEnabled )
              {
                *(_WORD *)&v18[v17 + 594] = 0;
                v19 = (char *)this[3] + v17 + 76;
                if ( *v19 == 47 )
                  memmove_0((char *)this[3] + v17 + 76, v19 + 1, 0x206uLL);
                while ( *v19 )
                {
                  if ( *v19 == 47 )
                    *v19 = 92;
                  ++v19;
                }
              }
              else
              {
                v20 = &v18[v17 + 76];
                if ( *(_WORD *)v20 == 47 )
                  memmove_0(&v18[v17 + 76], v20 + 2, 0x206uLL);
                while ( *(_WORD *)v20 )
                {
                  if ( *(_WORD *)v20 == 47 )
                    *(_WORD *)v20 = 92;
                  v20 += 2;
                }
                *(_WORD *)((char *)this[3] + v17 + 594) = 0;
              }
              ++v15;
            }
            while ( v15 < *(_DWORD *)this[3] );
          }
        }
        else
        {
          for ( i = 0; i < *(_DWORD *)this[4]; ++i )
          {
            v22 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1037538619>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1037538619>::GetImpl'::`2'::impl);
            v23 = 332LL * i;
            v24 = this[4];
            if ( v22 )
            {
              v24[v23 + 335] = 0;
              v25 = (char *)this[4] + v23 + 76;
              if ( *v25 == 47 )
              {
                v26 = CharNextA(v25);
                v27 = (char *)this[4];
                v28 = &v27[v23 + 77];
                if ( v26 == v28 )
                  memmove_0(&v27[v23 + 76], v28, 0x103uLL);
              }
            }
            else
            {
              v29 = &v24[v23 + 76];
              if ( *v29 == 47 )
              {
                v30 = CharNextA(v29);
                v31 = (char *)this[4];
                v32 = &v31[v23 + 77];
                if ( v30 == v32 )
                  memmove_0(&v31[v23 + 76], v32, 0x103uLL);
              }
              *((_BYTE *)this[4] + v23 + 335) = 0;
            }
          }
        }
        return (unsigned int)DataWithAspectFallback;
      }
    }
  }
  DataWithAspectFallback = -2147221398;
LABEL_46:
  if ( *(_DWORD *)this == 1 )
  {
    v33 = this[1];
    if ( v33 )
      GlobalUnlock(v33);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *(_OWORD *)this = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
