/*
 * XREFs of ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z
 *     __security_check_cookie
 */

void __fastcall CPreviewThumbnailInner::_SelfLayoutDoLayout(CPreviewThumbnailInner *this, int a2, int a3)
{
  int *DesiredSize; // rax
  int v7; // ecx
  int v8; // eax
  struct CThumbnailControlHost *v9; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-28h]
  unsigned int v11; // [rsp+2Ch] [rbp-24h]
  int v12; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+34h] [rbp-1Ch]
  WCHAR pszPath[2]; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+3Ch] [rbp-14h]

  if ( a2 > 0 && a3 > 0 )
  {
    v9 = 0LL;
    if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v9) >= 0 )
    {
      DesiredSize = (int *)DirectUI::Element::GetDesiredSize((__int64)v9);
      v7 = *DesiredSize;
      if ( *DesiredSize > 0 )
      {
        v8 = DesiredSize[1];
        if ( v8 > 0 )
        {
          if ( *((_DWORD *)this + 73) == -1 )
          {
            v10 = 0;
            v11 = 0;
            v12 = v7;
            v13 = v8;
            *(_DWORD *)pszPath = a2;
            v15 = a3;
            CalculateAspectRatio(pszPath);
            DirectUI::Element::_UpdateLayoutPosition((__int64)v9, v10, v11);
          }
          DirectUI::Element::_UpdateLayoutSize((__int64)v9);
        }
      }
    }
  }
}
