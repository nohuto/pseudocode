/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z
 *     __security_check_cookie
 */

struct tagSIZE __fastcall CPreviewThumbnailInner::_SelfLayoutUpdateDesiredSize(
        CPreviewThumbnailInner *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v5; // ebx
  int v6; // edi
  int v9; // eax
  __int64 *updated; // rax
  __int64 v11; // rcx
  int v12; // eax
  WCHAR pszPath[4]; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h] BYREF
  int v16; // [rsp+3Ch] [rbp-1Ch]
  int v17; // [rsp+40h] [rbp-18h]
  int v18; // [rsp+44h] [rbp-14h]

  v5 = a3;
  *a2 = a3;
  v6 = (int)a4;
  a2[1] = (int)a4;
  if ( a3 > 0 && (int)a4 > 0 )
  {
    if ( *((_DWORD *)this + 73) == -1 )
    {
      v9 = *((_DWORD *)this + 72);
      if ( v9 != -1 )
      {
        if ( *((_DWORD *)this + 69) )
        {
          if ( (int)a4 >= v9 )
          {
            v6 = *((_DWORD *)this + 72);
          }
        }
        else if ( a3 >= v9 )
        {
          v5 = *((_DWORD *)this + 72);
        }
      }
    }
    else
    {
      v6 = *((_DWORD *)this + 73);
      v5 = v6;
    }
    *(_QWORD *)pszPath = 0LL;
    if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, (struct CThumbnailControlHost **)pszPath) >= 0 )
    {
      updated = (__int64 *)DirectUI::Element::_UpdateDesiredSize(
                             *(__int64 *)pszPath,
                             (__int64)&v15,
                             0x7FFFFFFFLL,
                             0x7FFFFFFFLL,
                             a5);
      v11 = *updated;
      *(_QWORD *)a2 = *updated;
      if ( (int)v11 > 0 )
      {
        v12 = a2[1];
        if ( v12 > 0 )
        {
          if ( *((_DWORD *)this + 73) == -1 )
          {
            v15 = 0;
            v16 = 0;
            v17 = v11;
            v18 = v12;
            *(_DWORD *)pszPath = v5;
            *(_DWORD *)&pszPath[2] = v6;
            CalculateAspectRatio(pszPath);
            *a2 = v17 - v15;
            a2[1] = v18 - v16;
          }
          else
          {
            if ( (int)v11 >= v5 )
            {
              LODWORD(v11) = v5;
            }
            *a2 = v11;
            if ( v12 >= v6 )
            {
              v12 = v6;
            }
            a2[1] = v12;
          }
        }
      }
    }
    *((_DWORD *)this + 74) = v5;
    *((_DWORD *)this + 75) = v6;
  }
  return (struct tagSIZE)a2;
}
