/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180356620
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1801A93C0 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

struct tagSIZE __fastcall CPreviewThumbnailInner::_SelfLayoutUpdateDesiredSize(
        CPreviewThumbnailInner *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  int v4; // ebx
  int v5; // edi
  int v8; // eax
  __int64 *updated; // rax
  __int64 v10; // rcx
  int v11; // eax
  WCHAR pszPath[4]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+3Ch] [rbp-1Ch]
  int v16; // [rsp+40h] [rbp-18h]
  int v17; // [rsp+44h] [rbp-14h]

  v4 = a3;
  *a2 = a3;
  v5 = (int)a4;
  a2[1] = (int)a4;
  if ( a3 > 0 && (int)a4 > 0 )
  {
    if ( *((_DWORD *)this + 73) == -1 )
    {
      v8 = *((_DWORD *)this + 72);
      if ( v8 != -1 )
      {
        if ( *((_DWORD *)this + 69) )
        {
          if ( (int)a4 >= v8 )
            v5 = *((_DWORD *)this + 72);
        }
        else if ( a3 >= v8 )
        {
          v4 = *((_DWORD *)this + 72);
        }
      }
    }
    else
    {
      v5 = *((_DWORD *)this + 73);
      v4 = v5;
    }
    *(_QWORD *)pszPath = 0LL;
    if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, (struct CThumbnailControlHost **)pszPath) >= 0 )
    {
      updated = (__int64 *)DirectUI::Element::_UpdateDesiredSize(
                             *(DirectUI::Element **)pszPath,
                             (unsigned int)&v14,
                             0x7FFFFFFF,
                             (struct DirectUI::Surface *)0x7FFFFFFF);
      v10 = *updated;
      *(_QWORD *)a2 = *updated;
      if ( (int)v10 > 0 )
      {
        v11 = a2[1];
        if ( v11 > 0 )
        {
          if ( *((_DWORD *)this + 73) == -1 )
          {
            v14 = 0;
            v15 = 0;
            v16 = v10;
            v17 = v11;
            *(_DWORD *)pszPath = v4;
            *(_DWORD *)&pszPath[2] = v5;
            CalculateAspectRatio(pszPath);
            *a2 = v16 - v14;
            a2[1] = v17 - v15;
          }
          else
          {
            if ( (int)v10 >= v4 )
              LODWORD(v10) = v4;
            *a2 = v10;
            if ( v11 >= v5 )
              v11 = v5;
            a2[1] = v11;
          }
        }
      }
    }
    *((_DWORD *)this + 74) = v4;
    *((_DWORD *)this + 75) = v5;
  }
  return (struct tagSIZE)a2;
}
